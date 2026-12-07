#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145117e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

void sub_145117e30(struct s_145117e30_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v7, v8, v9, v10;
    struct s_145117e30_32 *v6;
    void *v11, *v12;
    struct s_145117f50_0 *v13;
    struct s_144e332b0_0 *v14;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (a1->f0x40_16 == v1) {
            v4 = *(uint32_u *)(a1->f0x38_64 + (v2 << 2));
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    v8 = (v7 >> 17) & 0x3ff;
                    if (v8 == v4 >> 22) {
                        v9 = v6->f0x30_32;
                        v10 = v7 & v9;
                        if (v10 == v9) {
                            v11 = (void *)v6->f0x0_64;
                            if (v11 != NULL) {
                                v12 = v11 + (uint32_t)v5 * v6->f0x8_32;
                                if (VCALL(v12, 21)(v12, v9, v10, v8)   != 0) {
                                    v13 = (struct s_145117f50_0 *)(a1->f0x8_64 + v3);
                                    v14 = (struct s_144e332b0_0 *)VCALL(v12, 21)(v12);
                                    goto continue_b7;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v2 >= a1->f0x20_16) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
        }
        v13 = (struct s_145117f50_0 *)(a1->f0x8_64 + v3);
    continue_b7:
        sub_145117f50(v13, v14, a2);
        v2 = v2 + 1;
        v3 = v3 + 40;
    } while (v1 != v2);
    return;
}

void sub_145117f50(struct s_145117f50_0 *a1, struct s_144e332b0_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    *(v256_u *)a1 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    if (a2 == NULL) {
        a1->f0x20_32 = 0;
    } else {
        sub_144e332b0(a2, a1, 1, 0, 0, 0, 0);
        v3 = a1->f0x20_32;
        if (v3 != (uint32_t)sub_144ee1290() - 1 || v2 == 0) {
            a1->f0x20_32 = a3;
        } else {
            v4 = a1->f0x8_32;
            a1->f0x20_32 = a3;
            if ((uint32_t)v1 == v4) {
                a1->f0x10_64 = v2;
                a1->f0x18_64 = v1;
                return;
            }
        }
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)a1;
    }
    return;
}
