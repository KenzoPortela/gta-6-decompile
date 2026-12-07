#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d34d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14004c010.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/renderer/renderer_144da91d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_14557b0c0.h"
#include "americas/src/sub_story/game/peds/peds_14557b220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1435d34d0(void)
{
    struct s_1435d34d0_33 *v1;
    uint32_t v2, v17, v19, v24, v29, v33;
    void *v3, *v7, *v13, *v15;
    uint64_t v4, v5, v8, v11, v12, v18, v22, v25, v30, v31, v32;
    struct s_1435d34d0_34 *v6;
    v256_t v9, v10;
    uint8_t v14, v16, v23, v26, v28;
    struct s_1435d34d0_39 *v20;
    float v21;
    int32_t v27;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_146b52700;
    v1->f0x4_32 = 0;
    v2 = *(uint32_u *)&g_148d3b7e4 + 1;
    if (v1->f0x0_32 < v2) {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6));
        if (v1->f0x4_32 != 0) {
            v4 = v1->f0x4_32;
            memcpy(v3, v1->f0x8_64, (v4 << 3) + (v4 << 6));
        }
        v5 = v1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v1->f0x8_64 = (uint64_t)v3;
        v1->f0x0_32 = v2;
    }
    *(uint32_u *)&g_148d3bbec = 0;
    *(uint32_u *)&g_148d3bbf0 = (uint32_t)sub_1421be650();
    v6 = (struct s_1435d34d0_34 *)sub_144e333d0(260, 2, 1, 1);
    *(ptr_u *)&g_148d3bbf8 = v6;
    v7 = (void *)&g_148d3ba37;
    v8 = 0;
    do {
        v9 = v_shl32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(v7 - 21), *(uint8_t *)(v7 - 18), 8, 8), *(uint8_t *)(v7 - 15), 16, 8), *(uint8_t *)(v7 - 12), 24, 8), *(uint8_t *)(v7 - 9), 32, 8), *(uint8_t *)(v7 - 6), 40, 8), *(uint8_t *)(v7 - 3), 48, 8), *(uint8_t *)v7, 56, 8)), 16);
        v10 = or256(v_shuffle16x16(v_zext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v7 - 23), *(uint16_u *)(v7 - 20), 16, 16), *(uint16_u *)(v7 - 17), 32, 16), *(uint16_u *)(v7 - 14), 48, 16), *(uint16_u *)(v7 - 11), 64, 16), *(uint16_u *)(v7 - 8), 80, 16), *(uint16_u *)(v7 - 5), 96, 16), *(uint16_u *)(v7 - 2), 112, 16)), v9, 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0xff000000ff000000, 0xff000000ff000000, 0xff000000ff000000, 0xff000000ff000000));
        *(v256_u *)((void *)v6 + (v8 << 2)) = v10;
        v7 = v7 + 24;
        v8 = v8 + 8;
    } while (v8 != 64);
    v6->f0x100_32 = 0xffffffff;
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v12 = 0;
    do {
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v14 == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v16 = v14;
        }
        v17 = *(uint32_u *)v11;
        if (((uint8_t)v17 & 6) != 0) {
            v18 = 300;
            v19 = v17;
        } else {
            if (v16 == 0) {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = *(uint32_u *)v11;
                v16 = v20->f0x8_8;
            } else {
                v19 = v17;
            }
            v18 = (uint64_t)((v19 & 0x20) >> 5 << 7) + 172;
        }
        v21 = *(float_u *)(g_14a15e080 + (v18 + v12));
        if (v16 == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)v11;
        }
        if (((uint8_t)v19 & 6) != 0) {
            v22 = 356;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint32_u *)v11;
            }
            v22 = (uint64_t)((v19 & 0x20) >> 5 << 7) + 228;
        }
        *(float_u *)(g_148d3bc00 + v12) = v21 * *(float_u *)(g_14a15e080 + (v22 + v12));
        v12 = v12 + 4;
    } while (v12 != 28);
    v23 = *(uint8_t *)&g_1498d7814;
    *(uint8_t *)&g_148d3bc1c = v23;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)&g_146b526f8;
    }
    *(uint32_u *)&g_148d3bc20 = v24;
    sub_144da3570(local_48);
    v25 = sub_144da3550(*(uint64_u *)&local_48[8]);
    v26 = (uint8_t)v25 | *(uint8_t *)&g_148d3bc1c;
    v27 = *(uint32_u *)&g_146b52708;
    *(uint32_u *)&g_148d3b9fc = 0;
    v28 = ~v26 & (v27 != -1);
    v29 = *(uint32_u *)&g_148d3b9dc;
    *(uint8_t *)&g_148d3bc24 = v28;
    if (v29 == 0) {
        v30 = (v25 & 0xffffffffffffff00) | v28;
    } else {
        if (v28 == 0) {
            v30 = 0;
            do {
                v31 = v30 << 2;
                *(uint32_u *)(g_148d3ba00 + v31) = *(uint32_u *)(g_148d3b9e0 + v31);
                v30 = v30 + 1;
            } while (v29 != v30);
        } else {
            v32 = v29 - v27;
            v30 = 0;
            do {
                if (v30 >= v32) {
                    v33 = 0x3f800000;
                } else {
                    v33 = *(uint32_u *)(g_148d3b9e0 + ((uint64_t)(uint32_t)((uint32_t)v27 + v30) << 2));
                }
                *(uint32_u *)(g_148d3ba00 + (v30 << 2)) = v33;
                v30 = v30 + 1;
            } while (v29 != v30);
        }
        *(uint32_u *)&g_148d3b9fc = v30;
    }
    if (v27 >= 0) {
        *(uint32_u *)&g_146b52708 = v27 - 1;
    }
    return v30;
}

int32_t sub_1435d3870(void)
{
    uint32_t v1, v2, v5, v10, v14, v18, v20, v24;
    void *v3, *v4, *v7;
    uint64_t v6, v11, v12, v13, v16, v19, v22, v23;
    struct s_1435d3870_32 *v8;
    uint16_t v9;
    struct s_1435d3870_34 *v15;
    struct s_1435d3870_35 *v17;
    bool v21;

    v1 = atomic_add32((uint64_t)&g_148d3bbec, 1);
    if (v1 >= *(uint32_u *)&g_148d3b7e4) {
        return v1;
    }
    v2 = v1;
    do {
        v3 = (void *)(*(uint64_u *)&g_148d3b7e8 + (uint64_t)v2 * 24);
        v4 = v3 + 16;
        v5 = *(uint32_u *)v4;
        v6 = *(uint64_u *)&g_148d3b7d8 + (uint64_t)*(uint16_u *)(v3 + 20) * 56;
        v7 = (void *)(v6 + 16);
        v8 = *(ptr_u *)(v6 + 8);
        v9 = *(uint16_u *)(v6 + 20);
        v10 = v8->f0x8_32;
        v11 = ((uint64_t (*)(FD_ANYARGS))sub_144da91d0)(*(uint64_u *)v6, v6 + 32, (uint8_t)v10);
        v12 = sub_14557b0c0(v11, *(uint64_u *)v6, v3, v5);
        v13 = sub_14557b220(v7);
        v14 = ((*(uint32_u *)(*(uint64_u *)v6 + 4) << 16) & 0x7fff0000) | v9;
        v15 = (struct s_1435d3870_34 *)sub_144e333d0(40, 5, 1, 1);
        v15->f0x0_32 = *(uint32_u *)&g_148d3b980;
        *(uint128_u *)((void *)v15 + 4) = 0;
        v15->f0x14_32 = *(uint32_u *)&g_148d3b990;
        *(uint128_u *)((void *)v15 + 24) = 0;
        v16 = sub_144e333d0(*(uint32_u *)v4 << 2, 5, 1, 4);
        v17 = *(ptr_u *)&g_146b52700;
        v18 = v17->f0x0_32;
        v19 = v17->f0x4_32;
        for (;;) {
            if ((uint32_t)v19 == v18) break;
            v20 = atomic_cas32((uint64_t)&v17->f0x4_32, (uint32_t)v19, (uint32_t)(v19 + 1));
            v21 = (uint32_t)v19 == v20;
            v22 = v21 ? v19 : (uint64_t)v20;
            if ((uint32_t)v19 == v20) {
                v23 = v17->f0x8_64 + (uint64_t)(uint32_t)v22 * 72;
                *(ptr_u *)v23 = v8;
                *(uint64_u *)(v23 + 8) = v12;
                *(uint64_u *)(v23 + 16) = v11;
                *(uint64_u *)(v23 + 24) = v13;
                *(ptr_u *)(v23 + 32) = v15;
                *(ptr_u *)(v23 + 40) = (void *)v15 + 20;
                *(uint64_u *)(v23 + 48) = v16;
                *(uint32_u *)(v23 + 56) = v10;
                *(uint32_u *)(v23 + 60) = v5;
                *(uint32_u *)(v23 + 64) = v14;
                break;
            }
            v19 = v22;
        }
        v24 = atomic_add32((uint64_t)&g_148d3bbec, 1);
        v2 = v24;
    } while (v2 < *(uint32_u *)&g_148d3b7e4);
    return v24;
}
