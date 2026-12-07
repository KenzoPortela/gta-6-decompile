#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144395c60(uint64_t a1, struct s_144395c70_0 *a2)
{
    sub_144395c70(a2); return;
}

void sub_144395c70(struct s_144395c70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v14;
    void *v2;
    uint64_t v6, v7, v8, v9, v13, v16;
    struct s_144395c70_32 *v10;
    struct s_1407b3230_0 *v11;
    bool v15;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                v11 = (struct s_1407b3230_0 *)v10->f0x10_64;
                v12 = v10->f0xc_32;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 << 6;
                    do {
                        sub_1407b3230(v11);
                        v11 = (void *)v11 + 64;
                        v13 = v13 - 64;
                    } while (v13 != 0);
                    v11 = (struct s_1407b3230_0 *)v10->f0x10_64;
                }
                v10->f0xc_32 = 0;
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
            }
            if (v4 == v3) {
                v14 = v3;
                goto continue_b24;
            }
            v14 = v4 + 1;
            for (;;) {
                v15 = v14 == v3;
                if (v14 >= v3) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b24;
                v14 = v14 + 1;
            }
            v14 = v3;
        continue_b24:
            v9 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v4 = v14;
        } while (v9 != v8);
    }
    sub_140cb9ac0(a1);
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = 0;
    return;
}
