#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/script/script_1419cb9f0.h"
#include "americas/src/sub_story/game/camera/camera_143853f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1465ca5e0__vf5(uint64_t a1, uint64_t a2, struct s_1442f6890_2 *a3)
{
    struct s_1442f6890_32 *v1;
    struct s_1442f6890_33 *v2;
    struct s_1442f6890_34 *v3;
    struct s_1442f6890_37 *v4;
    struct s_1442f6890_38 *v5;
    uint32_t v6, v12, v16, v19, v20, v22;
    void *v7, *v13, *v21, *v23;
    uint64_t v8, v9, v14, v15, v17;
    struct s_1442f6890_36 *v10;
    struct s_1442f6890_35 *v11;
    struct s_1442f6890_39 *v18;
    struct s_1442f6890_40 *v24;
    uint8_t v25;
    uint128_t v26, v27;

    v1 = (struct s_1442f6890_32 *)sub_144ecff10(a3->f0x8_64);
    v2 = (struct s_1442f6890_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442f6890_34 *)a3->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f6890_37 *)a3->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1442f6890_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b19;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442f6890_38 *)v5->f0x28_64;
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                return 0;
            }
        }
    } else {
        v11 = (struct s_1442f6890_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442f6890_35 *)v11->f0x28_64;
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                return 0;
            }
        }
    }
break_b19:
    v16 = v10->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return 0;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return 0;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        return 0;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return 0;
    }
    v22 = v2->f0x5f0_32;
    v23 = v21 + (uint32_t)v17 * v18->f0x8_32;
    if ((uint8_t)sub_141556e50(v1, v23, v22) == 0) {
        return 0;
    }
    v24 = (struct s_1442f6890_40 *)sub_144dd1230(v1->f0x9c_32);
    if (__builtin_expect(!!(v24 == NULL), 0)) {
        v25 = 0;
    } else {
        v25 = v24->f0x10_8;
    }
    v26 = sub_1442f6a60(v1, v23, v22, v25 & 1);
    ((void (*)(FD_ANYARGS))sub_1442f6b00)(v1->f0x9c_32, v23,   &v27);
    return !(as_f32((uint32_t)v26) > as_f32((uint32_t)v27));
}

uint128_t sub_1442f6a60(struct s_14096d100_1 *a1, struct s_1442f6a60_1 *a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, &local_58);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_68);
    if (a2->f0x30_8 != 2) {
        v1 = v_fsub32x4(local_58, local_68);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    }
    return sub_1419cb9f0(a1, a2, a3, a4);
}

void sub_1442f6b00(uint32_t a1, struct s_1442f6b00_1 *a2)
{
    uint32_t v1;

    v1 = (*(uint32_u *)(sub_144dd7540(a1) + 1384) >> 28) & 1;
    sub_143853f50(a1, v1);
    return;
}
