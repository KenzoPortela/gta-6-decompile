#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/system/system_141f7c8f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_14093e180(void *a1, struct s_14093e180_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v10, v11, v14, v19, v24, v25, v27, v28;
    struct s_14093e180_32 *v4;
    struct s_1452feca0_0 *v5;
    struct s_14093e180_33 *v6;
    uint16_t v7, v12;
    uint64_t v8, v15, v17, v22;
    void *v9, *v18, *v20;
    struct s_14093e180_34 *v13, *v16;
    struct s_14093e180_35 *v21;
    int32_t v23, v26;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_dc[12];
    uint8_t local_d0[12];
    uint8_t local_c4[12];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[24];

    if (a3 == -1) {
        v1 = 0;
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            if (a3 > 31) {
                v3 = a3 != 10 ? a3 : 1;
            } else if (((uint32_t)0xc0000200 >> (a3 & 0x1f)) & 1) {
                v3 = 0;
            } else {
                v3 = a3 != 10 ? a3 : 1;
            }
        } else {
            v3 = a3;
        }
        v4 = (struct s_14093e180_32 *)sub_144f3e9a0(v2, 0, 0xffffffff);
        if (v4 == NULL) {
            if (v3 == 5) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
        } else {
            v5 = (struct s_1452feca0_0 *)v4->f0x1e0_64;
            v6 = (struct s_14093e180_33 *)sub_145440e00(v5, v4->f0x3f0_64);
            if (v3 == 5 && v6 != NULL) {
                v7 = v6->f0x80_16;
                if ((uint8_t)sub_145eb34d0(v7) != 0) {
                    if ((uint8_t)sub_1452fec40(v4->f0xd0_32, v5, 0) != 0) {
                        v8 = sub_141f7c8f0(a2, v6->f0x78_64, v7);
                        if (v8 != 0) {
                            v1 = *(uint32_u *)v8;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                    }
                }
            }
        }
        if (*(uint32_u *)&g_14ab72f8c == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (*(uint16_u *)&g_14ab72ec0 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v9 = *(ptr_u *)&g_14ab72f90;
        local_f4 = 0x7fffffff;
        local_f0 = 0x7fffffff;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint16_u *)&g_14ab72ec0;
            if (v12 == 0) goto continue_b33;
            v13 = *(ptr_u *)&g_14ab72eb8;
            v14 = *(uint32_u *)(v9 + 4);
            v15 = v12;
            v16 = v13;
            do {
                v17 = v15 >> 1;
                v18 = (void *)v16 + (v17 << 4);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v14 ? v17 : ~v17 + v15;
                v16 = (struct s_14093e180_34 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            v20 = (void *)v13 + ((uint32_t)v12 << 4);
            if (v16 == v20 || v16->f0x0_32 != v14) goto continue_b33;
            v21 = (struct s_14093e180_35 *)v16->f0x8_64;
            if (v21 == NULL) goto continue_b33;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21, 0xb0220d24, v20, v15)   == 0 || v21->f0x290_32 != v3) goto continue_b33;
            local_ec = v10;
            local_e8 = (uint64_t)a1;
            sub_145450140(local_dc);
            *(uint32_u *)&local_dc[8] = 0;
            sub_145450140(local_d0);
            *(uint32_u *)&local_d0[8] = 0;
            sub_145450140(local_c4);
            *(uint32_u *)&local_c4[8] = 0;
            sub_145450140(local_b8);
            *(uint32_u *)&local_b8[8] = 0;
            sub_145450140(local_ac);
            *(uint32_u *)&local_ac[8] = 0;
            sub_145450140(local_a0);
            *(uint32_u *)&local_a0[8] = 0;
            sub_145450140(local_94);
            *(uint32_u *)&local_94[8] = 0;
            sub_145450140(local_88);
            *(uint32_u *)&local_88[8] = 0;
            sub_145450140(local_7c);
            *(uint32_u *)&local_7c[8] = 0;
            sub_145450140(local_70);
            *(uint128_u *)&local_70[8] = 0;
            v22 = sub_1418fd8f0(a2, v21->f0x8_32, local_dc);
            v23 = *(uint32_u *)&local_70[20];
            if ((uint8_t)v22 == 0) {
                v10 = local_ec;
                v24 = local_f4;
                if (v23 >= (int32_t)local_f0) {
                    v25 = v24;
                } else {
                    v11 = v21->f0x8_32;
                    local_f0 = v23;
                    v25 = v24;
                }
            } else {
                v26 = local_f4;
                if (v23 >= v26) {
                    v27 = v26;
                    v10 = local_ec;
                    v28 = v27;
                    a1 = (void *)local_e8;
                    local_f4 = v28;
                    goto continue_b33;
                }
                v25 = v23;
                v10 = v21->f0x8_32;
            }
            a1 = (void *)local_e8;
            local_f4 = v25;
        continue_b33:
            v9 = v9 + 8;
        } while ((uint64_t)v9 != ((uint64_t)*(uint32_u *)&g_14ab72f8c << 3) + *(uint64_u *)&g_14ab72f90);
        v1 = v10 != 0 ? v10 : v11;
    }
    *(uint32_u *)a1 = v1;
    return;
}
