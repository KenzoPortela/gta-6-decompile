#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fb810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1453fb810(struct s_1453fb810_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v14;
    void *v2, *v13;
    uint64_t v6, v9, v15;
    struct s_1453fb810_32 *v7;
    struct s_1453fb810_33 *v10;
    uint8_t local_58[12];

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf) * 192;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 3088) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        if (v7->f0xb0_64 != 0) {
            v8 = v7->f0x98_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL && ((uint32_t)28 >> (*(uint32_u *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48) & 0x1f)) & 1) {
                                sub_144fa06a0((void *)v7 + 112, local_58);
                                sub_1401dfc40(a1->f0x30_64, v7->f0xb0_64, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[8], 0);
                            }
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b13;
        }
        v14 = v4 + 1;
        for (;;) {
            if (v14 >= v3) {
                if (v14 == v3) {
                    v14 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 3088 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b13:
        v15 = (v14 & 0xf) * 192 + ((uint64_t)(v14 >> 4) * 3088 + (uint64_t)v2);
        v7 = (struct s_1453fb810_32 *)(v15 + 16);
        v4 = v14;
    } while (v15 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 3088 + a1->f0x28_64);
    return;
}
