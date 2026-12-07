#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ea0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"

int32_t sub_1408fcb20(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1408fcb20_32 *v1;
    uint32_t v2, v4, v7, v9, v11, v13, v15, v17, v20, v22;
    struct s_1408fcb20_33 *v3;
    struct s_14026cae0_0 *v5;
    void *v6, *v19;
    struct s_1408fcb20_34 *v8;
    uint64_t v10, v16, v21, v24;
    struct s_1408fcb20_35 *v12;
    struct s_1408fcdf0_0 *v14;
    struct s_1408fcb20_36 *v18;
    struct s_1408fcb20_37 *v23;
    uint128_t v25, v26, v27;
    uint16_t local_8a;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1408fcb20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408fcb20_33 *)sub_144fa1860(v2);
    if (v3 == NULL || (v3->f0xe4f_8 & 0x20) == 0) {
        if (sub_1416d20b0(a1, a2, a3, a4) != 0) {
            return 0;
        }
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    local_8a = 0;
    v5 = (struct s_14026cae0_0 *)sub_144e23bb0(v4);
    if (v5 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x470_8;
    }
    v6 = (void *)sub_14026cae0(v5, &local_8a);
    if (a1->f0x470_8 == 0) {
        return 0;
    }
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        return v7;
    }
    sub_144f92f10(local_78, v1);
    v8 = (struct s_1408fcb20_34 *)sub_145042180(local_78);
    if (v8 == NULL) {
        v9 = *(uint32_u *)(v6 + 72);
        if (v9 == 0) {
            sub_1450422a0(local_78);
            return v7;
        }
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v6 + (v10 << 2) + 40);
            if ((v11 & 0x3f8000) == 0x50000) break;
            v10 = v10 + 1;
            if (v9 == v10) {
                sub_1450422a0(local_78);
                return v7;
            }
        }
        v12 = *(ptr_u *)&g_14ab7f6e0;
        if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) & v12->f0x30_32) != 0) {
            sub_1450422a0(local_78);
            return v7;
        }
        if (v12->f0x0_64 == 0) {
            sub_1450422a0(local_78);
            return v7;
        }
    } else {
        v13 = v8->f0xc_32;
        v14 = (struct s_1408fcdf0_0 *)sub_144f92f40(v13, v8->f0x10_64, v8->f0x1c_32);
        if (v14 == NULL) {
            sub_1450422a0(local_78);
            return v7;
        }
        if (v13 == 1) {
            v15 = *(uint32_u *)(v6 + 72);
            if (v15 != 0) {
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)(v6 + (v16 << 2) + 40);
                    if ((v17 & 0x3f8000) == 0x50000) break;
                    v16 = v16 + 1;
                    if (v15 == v16) goto L_b26;
                }
                v18 = *(ptr_u *)&g_14ab7f6e0;
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x7fff) << 2)) & v18->f0x30_32) == 0 && v18->f0x0_64 != 0) {
                    sub_1450422a0(local_78);
                    return 0;
                }
            }
        }
    L_b26:
        if ((void *)v1 == v14) {
            sub_1450422a0(local_78);
            return v7;
        }
        local_88 = 0;
        local_7c = 0;
        if ((uint8_t)sub_1408fcdf0(v14, local_38, &local_7c, &local_88, 0) == 0) {
            sub_1450422a0(local_78);
            return 0;
        }
        v19 = (void *)local_88;
        if (v19 == NULL) {
            sub_1450422a0(local_78);
            return v7;
        }
        v20 = *(uint32_u *)(v19 + 72);
        if (v20 != 0) {
            v21 = 0;
            for (;;) {
                v22 = *(uint32_u *)(v19 + (v21 << 2) + 40);
                if ((v22 & 0x3f8000) == 0x50000) break;
                v21 = v21 + 1;
                if (v20 == v21) goto L_b37;
            }
            v23 = *(ptr_u *)&g_14ab7f6e0;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x7fff) << 2)) & v23->f0x30_32) == 0 && v23->f0x0_64 != 0) {
                sub_1454166a0(v19, &local_60);
                v24 = local_60;
                sub_1454166a0(v6, &local_68);
                if (v24 != local_68) {
                    sub_1450422a0(local_78);
                    return 0;
                }
            }
        }
    L_b37:
        sub_144f92060(v6, &local_48);
        sub_144f92060(local_88, &local_58);
        v25 = v_fsub32x4(local_58, local_48);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x4280000042800000, 0x4280000042800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1450422a0(local_78);
            return v7;
        }
    }
    sub_1450422a0(local_78);
    return 0;
}
