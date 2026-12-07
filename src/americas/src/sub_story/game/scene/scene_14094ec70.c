#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094ec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"

void sub_14094ec70(struct s_14094ec70_0 *a1)
{
    sub_14094eca0(a1);
    if (a1->f0x1bd_8 == 1) {
        sub_14094ee40(a1);
    }
    sub_14094ecb0(a1, 0); return;
}

void sub_14094eca0(void *a1)
{
    sub_1403ddef0(a1 + 288); return;
}

void sub_14094ecb0(struct s_14094ecb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v10, v14;
    uint8_t v2;
    uint64_t v3, v5, v9, v12, v16;
    struct s_14094ecb0_32 *v4;
    void *v6, *v13;
    struct s_14094ecb0_33 *v8;
    struct s_14094ecb0_34 *v11;
    struct s_14094ecb0_35 *v15;

    v1 = a1->f0x1b8_32;
    v2 = (uint8_t)a2 ^ 1;
    if (((v1 != 2) & ((v1 != 1) | v2)) != 0) {
        v3 = a2;
    } else {
        v4 = (struct s_14094ecb0_32 *)sub_144db7a60(a1->f0x10_64);
        if (v4 == NULL) {
            v3 = a2;
        } else if ((uint8_t)sub_1417862a0(v4, 0, 0) == 0) {
            v3 = __clobbered_rdx;
        } else {
            a1->f0x1b8_32 = 3;
            if ((uint8_t)a2 == 0) {
                v3 = __clobbered_rdx;
            } else {
                v5 = sub_1451cada0(v4->f0x9c_32);
                if (v5 == 0) {
                    v3 = __clobbered_rdx;
                } else {
                    v6 = (void *)(v5 + 1600);
                    sub_14255c480(v6);
                    v3 = __clobbered_rdx;
                }
            }
        }
    }
    v7 = a1->f0x1b0_32;
    if (((v7 != 2) & ((v7 != 1) | v2)) == 0) {
        v8 = (struct s_14094ecb0_33 *)sub_144db7a60(a1->f0x10_64);
        if (v8 != NULL) {
            v9 = sub_1451cada0(v8->f0x9c_32);
            if (v9 != 0) {
                sub_14255ba60(v9 + 1600, v3);
                a1->f0x1b0_32 = 3;
            }
        }
    }
    v10 = a1->f0x1b4_32;
    if (((v10 != 2) & ((v10 != 1) | v2)) == 0) {
        v11 = (struct s_14094ecb0_34 *)sub_144db7a60(a1->f0x10_64);
        if (v11 != NULL) {
            if ((uint8_t)sub_1417862a0(v11, 1, 0) != 0) {
                a1->f0x1b4_32 = 3;
                if ((uint8_t)a2 != 0) {
                    v12 = sub_1451cada0(v11->f0x9c_32);
                    if (v12 != 0) {
                        v13 = (void *)(v12 + 1600);
                        sub_14255c480(v13);
                    }
                }
            }
        }
    }
    v14 = a1->f0x1ac_32;
    if (((v14 != 2) & ((v14 != 1) | v2)) == 0) {
        v15 = (struct s_14094ecb0_35 *)sub_144db7a60(a1->f0x10_64);
        if (v15 != NULL) {
            v16 = sub_1451cada0(v15->f0x9c_32);
            if (v16 != 0) {
                sub_14255b960(v16 + 1600);
                a1->f0x1ac_32 = 3;
            }
        }
    }
    return;
}

void sub_14094ee40(struct s_14094ee40_0 *a1)
{
    struct s_14094ee40_32 *v1;
    uint8_t local_c[4];

    v1 = (struct s_14094ee40_32 *)sub_1453e5d50(a1->f0x10_64, a1->f0x1a4_32, local_c);
    if (v1 != NULL) {
        v1->f0x293_8 = 0;
        if (v1->f0x294_8 == 1) {
            v1->f0x0_64 = 0;
            *(uint128_u *)((void *)v1 + 264) = 0;
            *(uint128_u *)((void *)v1 + 276) = 0;
            *(uint128_u *)((void *)v1 + 672) = 0;
            v1->f0x2b0_64 = 0;
            *(uint64_u *)((void *)v1 + 292) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 300) = 0xbf800000bf800000;
            v1->f0x134_64 = 0xbf800000bf800000;
            v1->f0x8_64 = 4;
            v1->f0x140_64 = 0;
            v1->f0xf0_64 = 0;
            v1->f0xf8_64 = 0xffffffff;
            v1->f0x100_32 = 0xbf800000;
            v1->f0x104_16 = 0;
            *(uint128_u *)((void *)v1 + 584) = 0;
            *(uint128_u *)((void *)v1 + 596) = 0;
            *(uint64_u *)((void *)v1 + 612) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 620) = 0xbf800000bf800000;
            v1->f0x274_64 = 0xbf800000bf800000;
            v1->f0x14c_32 = 0;
            v1->f0x148_32 = 4;
            v1->f0x280_64 = 0;
            v1->f0x230_64 = 0;
            v1->f0x238_64 = 0xffffffff;
            v1->f0x240_32 = 0xbf800000;
            v1->f0x244_16 = 0;
            v1->f0x294_8 = 1;
            v1->f0x299_16 = 0;
            v1->f0x292_8 = 1;
        }
    }
    a1->f0x1bd_8 = 0;
    return;
}
