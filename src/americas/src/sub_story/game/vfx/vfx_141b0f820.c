#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f820.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1413e08e0.h"
#include "americas/src/sub_story/game/audio/audio_141426500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"

void sub_141b0f820(struct class_1463e2890 *a1)
{
    uint32_t v1, v4, v10, v15, v18, v19;
    int32_t v2;
    struct s_141b0f820_32 *v3;
    uint64_t v5, v6, v7, v8, v11, v16, v20;
    bool v9;
    void *v12, *v13, *v17;
    struct s_141b0f820_33 *v14;

    v1 = (uint32_t)sub_14583c460(*(uint16_u *)(a1->f0x10_64 + 24));
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(ptr_u *)&g_14999e500;
        v4 = v2 - 1;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 != 0xfffffe) goto continue_141b0f873;
            __trap("bp");
        continue_141b0f873:
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 != v8) {
                v5 = v9 ? v5 : v8;
            } else {
                break;
            }
        }
        v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v11 = v3->f0x28_64 + v6;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
        v12 = (void *)v3->f0x0_64;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = v12 + v3->f0x8_32 * (uint32_t)v5;
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v13);
        }
        *(uint32_u *)(v13 + 60) = 0;
        *(uint32_u *)(v13 + 72) = 0;
        if ((uint8_t)sub_141426670(v13, sub_141b0f9c0(*(uint64_u *)(a1->f0x10_64 + 16), v4)) == 0) {
            v14 = *(ptr_u *)&g_14999e500;
            sub_14551cc70(v14, v13);
            if (v14->f0x18_64 != 0) {
                sub_140189080(v14, v13);
            }
        } else {
            v15 = a1->f0x2c_32;
            if (v15 != a1->f0x28_32) {
                v16 = v15;
                v17 = (void *)a1->f0x30_64;
            } else {
                v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v19 = a1->f0x2c_32;
                if (v19 != 0) {
                    memcpy(v17, a1->f0x30_64, (uint64_t)v19 << 3);
                }
                v20 = a1->f0x30_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x30_64 = (uint64_t)v17;
                a1->f0x28_32 = v18;
                v16 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v16 + 1;
            *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v13;
        }
        if (v2 < 2) break;
        v2 = v4;
    }
    return;
}

void *sub_141b0f9c0(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 112;
}
