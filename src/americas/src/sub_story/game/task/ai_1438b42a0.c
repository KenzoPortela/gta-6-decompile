#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/network_145f03e30.h"

int32_t sub_1438b42a0(struct s_1438b42a0_0 *a1)
{
    struct s_1454c5750_0 *v1;
    struct s_1438b42a0_33 *v2;
    struct s_1438b42a0_34 *v3;
    uint32_t v4, v6, v10, v12, v14, v16, v22, v27, v29;
    struct s_1438b42a0_38 *v5;
    struct s_145f03e30_0 *v7;
    uint64_t v8, v9, v11, v21, v28, v31, v34;
    struct s_1438b42a0_35 *v13;
    void *v15, *v23;
    struct s_1438b42a0_36 *v17;
    struct s_1438b42a0_37 *v18;
    struct s_144f01450_0 *v19;
    struct s_144f3add0_0 *v20;
    uint128_t v24, v25, v26;
    struct s_1438b42a0_39 *v30;
    struct s_1438b42a0_40 *v32;
    struct s_1438b42a0_41 *v33;
    struct s_1438b42a0_42 *v35;
    uint8_t local_88[16];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[18];

    *(uint128_t *)local_38 = 0;
    *(uint16_u *)&local_38[16] = 0;
    if ((uint8_t)sub_14145a090(a1, local_38, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1454c5750_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 114);
    if (v1 != NULL) {
        v2 = (struct s_1438b42a0_33 *)sub_1454c5750(v1);
        if (v2 != NULL && (v2->f0x3b_8 & 1) != 0) {
            return 0;
        }
    }
    v3 = *(ptr_u *)local_38;
    v4 = a1->f0x9c_32;
    if ((void *)v3 == a1) {
        v5 = (struct s_1438b42a0_38 *)sub_144e23bb0(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else if ((v5->f0x10_8 & 1) == 0) {
            v6 = v4;
        } else {
            sub_1406fccd0(local_88, a1);
            v7 = (struct s_145f03e30_0 *)sub_1406fccb0(local_88);
            if (v7 != NULL) {
                if ((uint8_t)sub_145f03e30(v7, 4) != 0) {
                    sub_1406fcd00(local_88);
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
            }
            sub_1406fcd00(local_88);
            v6 = a1->f0x9c_32;
        }
    } else {
        v6 = v4;
    }
    v8 = sub_144e23bb0(v6);
    if (v8 != 0) {
        v9 = sub_145130f80(v8 + 24, 1);
        if (v9 != 0) {
            v10 = *(uint32_u *)(v9 + 72);
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(v9 + (v11 << 2) + 40);
                    if ((v12 & 0x3f8000) != 0x130000) goto continue_1438b436b;
                    v13 = *(ptr_u *)&g_14ab7f7c0;
                    v14 = v12 & 0x7fff;
                    v15 = (void *)v13->f0x0_64;
                    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) != 0) break;
                    if (*(int32_u *)(v15 + v14 * v13->f0x8_32) > -1) {
                        return 0;
                    }
                    break;
                continue_1438b436b:
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    v16 = v3->f0x9c_32;
    v17 = (struct s_1438b42a0_36 *)sub_144fdf400(v16);
    if (v17 != NULL) {
        if (sub_1411029d0(v17->f0xbd0_64, v17->f0xbe5_8) != 0) {
            return 0;
        }
    }
    v18 = (struct s_1438b42a0_37 *)sub_144f01400(v16);
    if (v18 != NULL) {
        if ((v18->f0x5b1_8 & 1) != 0) {
            v19 = (void *)v18 + 16;
            sub_140133280(local_88, 1, 1);
            v20 = (struct s_144f3add0_0 *)sub_144f01450(v19);
            if (v20 != NULL) {
                if ((uint8_t)sub_144f3add0(v20, 27) == 0) {
                    sub_140133500(*(uint8_t *)local_88, *(uint8_t *)&local_88[1]);
                    return 0;
                }
            }
            sub_140133500(*(uint8_t *)local_88, *(uint8_t *)&local_88[1]);
        }
    }
    local_68 = 0;
    local_5c = 0;
    v21 = sub_1408fcdf0(v3, local_88, &local_5c, &local_68, 0);
    v22 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v21 == 0) {
        return v22;
    }
    local_70 = 0;
    local_60 = 0;
    if ((uint8_t)sub_1408fcdf0(a1, &local_58, &local_60, &local_70, 0) == 0) {
        return v22;
    }
    v23 = (void *)local_68;
    if (v23 == NULL) {
        v24 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    if (local_70 == 0) {
        return v22;
    }
    v27 = *(uint32_u *)(v23 + 72);
    if (v27 != 0) {
        v28 = 0;
        for (;;) {
            v29 = *(uint32_u *)(v23 + (v28 << 2) + 40);
            if ((v29 & 0x3f8000) == 0x50000) break;
            v28 = v28 + 1;
            if (v27 == v28) goto L_b38;
        }
        v30 = *(ptr_u *)&g_14ab7f6e0;
        if ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v29 & 0x7fff) << 2)) & v30->f0x30_32) == 0 && v30->f0x0_64 != 0) {
            sub_1454166a0(v23, &local_40);
            v31 = local_40;
            sub_1454166a0(local_70, &local_48);
            if (v31 != local_48) {
                return v22;
            }
        }
    }
L_b38:
    v32 = (struct s_1438b42a0_40 *)sub_144e591d0(a1->f0x9c_32);
    if (v32 != NULL && v32->f0xb8_32 == 1) {
        v33 = (struct s_1438b42a0_41 *)local_68;
        v34 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v33->f0x1c_8, v33->f0x20_64);
        v35 = (struct s_1438b42a0_42 *)local_70;
        if (v34 != sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v35->f0x1c_8, v35->f0x20_64)) {
            return v22;
        }
    }
    v24 = v_fsub32x4(*(uint128_t *)local_88, local_58);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
