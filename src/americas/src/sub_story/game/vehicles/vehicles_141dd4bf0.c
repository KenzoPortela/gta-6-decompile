#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_141dd4bf0(struct s_141dd4bf0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v13, v14, v15, v18, v19;
    void *v2, *v9, *v11, *v17;
    uint64_t v6, v12, v16, v21;
    struct s_141dd4bf0_32 *v7;
    struct s_141dd4bf0_33 *v10;
    bool v20;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 0xb190 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0xb190 + (v4 & 0xf) * 2840;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 0xb190) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x10_64;
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9;
            v12 = 0;
            do {
                v13 = *(uint32_u *)v11;
                if (v13 == 0x1ffff) goto continue_141dd4cf2;
                v14 = v13 & 0x1ffff;
                v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v10->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000) || v14 * v10->f0x8_32 + v10->f0x0_64 != (uint64_t)a2) goto continue_141dd4cf2;
                v16 = (uint64_t)v8 * 44;
                v17 = v11 + 44;
                if ((uint64_t)v17 == (uint64_t)v9 + v16) {
                    v18 = v8;
                } else {
                    memmove(v11, v17, (v16 + v12 * 0xffffffffffffffd4 - 88) / 44 * 44 + 44);
                    v18 = v7->f0xc_32;
                }
                v7->f0xc_32 = v18 - 1;
                break;
            continue_141dd4cf2:
                v12 = v12 + 1;
                v11 = v11 + 44;
            } while (v8 != v12);
        }
        if (v4 != v3) {
            v19 = v4 + 1;
            for (;;) {
                v20 = v19 == v3;
                if (v19 >= v3) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 0xb190 + (v19 & 0xf)))) goto L_b17;
                v19 = v19 + 1;
            }
            v19 = v3;
        } else {
            v19 = v3;
        }
    L_b17:
        v21 = (uint64_t)(v19 & 0xf) * 2840 + ((uint64_t)(v19 >> 4) * 0xb190 + (uint64_t)v2);
        v7 = (struct s_141dd4bf0_32 *)(v21 + 16);
        if (v21 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 0xb190 + a1->f0x8_64) break;
        v4 = v19;
    }
    return;
}
