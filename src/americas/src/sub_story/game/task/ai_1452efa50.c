#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452efa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_1405273b0.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t sub_1452efa50(struct s_1452efa50_0 *a1, struct s_1452efa50_1 *a2, uint8_t a3)
{
    uint32_t v1, v9, v17, v19, v22, v28;
    struct s_1452efa50_1 *v2;
    struct s_1452efa50_32 *v3, *v27;
    struct s_1452efa50_33 *v4;
    struct s_1452efa50_34 *v5;
    void *v6, *v20;
    struct s_1452efa50_35 *v7, *v8;
    uint128_t v10, v11, v12, v13, v14, v15;
    uint64_t v16, v18, v21, v24, v30;
    struct s_1452efa50_36 *v23;
    struct s_1452efa50_37 *v25;
    uint8_t v26;
    struct s_1452efa50_38 *v29;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v1) != 0) {
        v2 = (struct s_1452efa50_1 *)sub_144e72cf0(v1);
    } else {
        v2 = a2;
    }
    v3 = (struct s_1452efa50_32 *)a1->f0x10_64;
    v4 = (struct s_1452efa50_33 *)v3->f0x2998_64;
    v5 = (struct s_1452efa50_34 *)sub_1451aef30(v4->f0x130_32, v4->f0x1c8_64);
    if (v5 != NULL) {
        v6 = (void *)sub_144f8cb60(v5->f0x50_32);
        if (v6 == v2) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        if (v6 != NULL) {
            v7 = (struct s_1452efa50_35 *)a1->f0x8_64;
            VCALL(v7, 142)(v7, &local_88, 0);
            v8 = (struct s_1452efa50_35 *)a1->f0x8_64;
            VCALL(v8, 138)(v8, &local_58, 0);
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            VCALL(v6, 138)(v6, &local_68, 1);
            VCALL(a2, 138)(a2, &local_78, 1);
            v10 = local_58;
            v11 = local_88;
            v12 = v_fmul32x4(v_fsub32x4(local_68, v10), v11);
            v13 = v_fmul32x4(v_fsub32x4(local_78, v10), v11);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v9;
            }
            v3 = (struct s_1452efa50_32 *)a1->f0x10_64;
        }
    }
    if ((v3->f0x2a5d_8 & 0x10) != 0) {
        if ((uint8_t)sub_1405273b0(v3, a1->f0x64_32, a2, a3) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v16 = sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v16 == 0) {
        v17 = v2->f0x9c_32;
        v18 = sub_144eb3550(v17);
        v19 = v17;
    } else {
        v20 = (void *)(v16 + 128);
        if ((uint8_t)sub_144dd09e0(v20, 6) != 0) {
            return 0;
        }
        v21 = sub_144dd09e0(v20, 7);
        v22 = v2->f0x9c_32;
        v18 = ((void * (*)(FD_ANYARGS))sub_144eb3550)(v22, 7);
        if ((uint8_t)v21 != 0) {
            return 0;
        }
        v19 = v22;
    }
    if (v18 != 0) {
        v18 = v18 + 128;
        if ((uint8_t)sub_144dd09e0(v18, 6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dd09e0(v18, 7) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 0x2998) + 20) & 4) != 0) {
        v23 = (struct s_1452efa50_36 *)sub_144eb34d0(v19);
        if (v23 != NULL) {
            v24 = (v18 & 0xffffffffffffff00) | (uint8_t)((v23->f0x10_8 & 0x10) == 0);
        } else {
            v24 = (v18 & 0xffffffffffffff00) | 1;
        }
        v25 = (struct s_1452efa50_37 *)sub_144e24640(v19);
        if (v25 != NULL) {
            v26 = ~(uint8_t)v24;
            v3 = (struct s_1452efa50_32 *)((v24 & 0xffffffffffffff00) | v26);
            if ((v26 & ((v25->f0x78e_8 & 0x10) == 0)) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v3 = (struct s_1452efa50_32 *)sub_144e24640(v19);
    if (v3 == NULL || (v3->f0x790_8 & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc8b80(a2->f0x9c_32) != 0) {
        return 0;
    }
    v27 = (struct s_1452efa50_32 *)a1->f0x10_64;
    if (v27->f0x119_8 == 1) {
        if ((v3->f0x78e_8 & 8) == 0 || (*(uint8_t *)(v27->f0x2998_64 + 18) & 8) == 0) {
            return 0;
        }
    }
    v28 = v2->f0x9c_32;
    v29 = (struct s_1452efa50_38 *)sub_144eb34d0(v28);
    if (v29 != NULL && (v29->f0x10_8 & 2) != 0) {
        return 0;
    }
    v30 = sub_144eb3550(v28);
    if (v30 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_144dd09e0(v30 + 128, 3) != 0) {
        return 0;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
