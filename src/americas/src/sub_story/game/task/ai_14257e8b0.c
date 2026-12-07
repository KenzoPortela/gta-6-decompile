#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e8b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_140983f60.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/scene/scene_144f7c980.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

void sub_14257e8b0(struct s_14257e8b0_0 *a1, struct s_144e76d70_0 *a2)
{
    struct s_14257e8b0_32 *v1;
    uint32_t v2, v8;
    struct s_14257e8b0_33 *v3, *v4;
    struct s_14257e8b0_34 *v5;
    struct s_14257e8b0_35 *v6;
    uint8_t v7;
    uint64_t v9;
    struct s_14257e8b0_36 *v10;
    struct s_14257e8b0_37 *v11;
    struct s_14257e8b0_38 *v12;
    struct s_14257e8b0_41 *v13;
    struct s_14257e8b0_42 *v14;
    struct s_14257e8b0_43 *v15;
    struct s_14257e8b0_44 *v16;
    struct s_14257e8b0_45 *v17;
    struct s_14257e8b0_46 *v18;
    struct s_14257e8b0_47 *v19;
    struct s_14257e8b0_48 *v20;
    struct s_14257e8b0_49 *v21;
    struct s_14257e8b0_50 *v22;
    struct s_14257e8b0_51 *v23;
    uint8_t local_50[16];

    if ((uint32_t)sub_14257eaf0(local_50, a2) == 0) {
        return;
    }
    v1 = (struct s_14257e8b0_32 *)a1->f0x50_64;
    v2 = 0;
    while ((void *)v1 != &a1->f0x50_64) {
        if (v1->f0x25_8 == 0) goto continue_b12;
        v3 = (struct s_14257e8b0_33 *)v1->f0x10_64;
        v4 = v3;
        do {
            v5 = (struct s_14257e8b0_34 *)v3->f0x8_64;
            v6 = (struct s_14257e8b0_35 *)v5->f0x28_64;
            if (v6 == NULL) {
                v3->f0x3c_32 = 0;
            } else {
                v7 = v6->f0x25_8;
                v3->f0x3c_32 = v7 != 0;
                if (v7 != 0 && v5->f0x3c_32 == 0) {
                    sub_14257eb40(local_50, v3);
                    v4 = (struct s_14257e8b0_33 *)v1->f0x10_64;
                }
            }
            v3 = (struct s_14257e8b0_33 *)v3->f0x18_64;
        } while (v3 != v4);
        v2 = v2 + 1;
    continue_b12:
        v1 = (struct s_14257e8b0_32 *)v1->f0x0_64;
    }
    if (((v2 != 0) & ((uint32_t)sub_140983fd0(*(uint64_u *)local_50) == 0)) != 1) {
        sub_14257ecd0(*(uint64_u *)&local_50[8]); return;
    }
    v8 = v2 * v2;
    v9 = 1;
    for (;;) {
        v10 = (struct s_14257e8b0_36 *)sub_14257eb70(local_50);
        *(uint32_u *)(v10->f0x8_64 + 60) = 0;
        v10->f0x3c_32 = 0;
        if ((uint32_t)sub_14257eba0(v10) == 0) {
            sub_14257ec20(v10);
            v11 = (struct s_14257e8b0_37 *)v10->f0x8_64;
            v12 = (struct s_14257e8b0_38 *)v10->f0x18_64;
            v13 = *(ptr_u *)(v10->f0x10_64 + 8);
            v14 = (struct s_14257e8b0_42 *)v11->f0x18_64;
            v15 = *(ptr_u *)(v11->f0x10_64 + 8);
            if (v12->f0x3c_32 == 0) {
                v16 = (struct s_14257e8b0_44 *)v12->f0x8_64;
                v17 = (struct s_14257e8b0_45 *)v16->f0x28_64;
                if (v17 != NULL && v17->f0x25_8 != 0) {
                    v16->f0x3c_32 = 1;
                    v12->f0x3c_32 = 1;
                    sub_14257eb40(local_50, v12);
                }
            }
            if (v13->f0x3c_32 == 0) {
                v18 = (struct s_14257e8b0_46 *)v13->f0x8_64;
                v19 = (struct s_14257e8b0_47 *)v18->f0x28_64;
                if (v19 != NULL && v19->f0x25_8 != 0) {
                    v18->f0x3c_32 = 1;
                    v13->f0x3c_32 = 1;
                    sub_14257eb40(local_50, v13);
                }
            }
            if (v14->f0x3c_32 == 0) {
                v20 = (struct s_14257e8b0_48 *)v14->f0x8_64;
                v21 = (struct s_14257e8b0_49 *)v20->f0x28_64;
                if (v21 != NULL && v21->f0x25_8 != 0) {
                    v20->f0x3c_32 = 1;
                    v14->f0x3c_32 = 1;
                    sub_14257eb40(local_50, v14);
                }
            }
            if (v15->f0x3c_32 == 0) {
                v22 = (struct s_14257e8b0_50 *)v15->f0x8_64;
                v23 = (struct s_14257e8b0_51 *)v22->f0x28_64;
                if (v23 != NULL && v23->f0x25_8 != 0) {
                    v22->f0x3c_32 = 1;
                    v15->f0x3c_32 = 1;
                    sub_14257eb40(local_50, v15);
                }
            }
        }
        if ((uint32_t)sub_140983fd0(*(uint64_u *)local_50) != 0) {
            sub_14257ecd0(*(uint64_u *)&local_50[8]); return;
        }
        if ((uint32_t)v9 < v8) {
            v9 = (uint32_t)(v9 + 1);
        } else {
            break;
        }
    }
    sub_14257ecd0(*(uint64_u *)&local_50[8]); return;
}

int8_t sub_14257eaf0(struct s_14257eaf0_0 *a1, struct s_144e76d70_0 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    v1 = sub_144e76d70(a2, "CDT nodes", 16, 512);
    a1->f0x8_64 = v1;
    return v1 != 0;
}

void sub_14257eb40(struct s_14257eb40_0 *a1, void *a2)
{
    struct s_14257eb40_32 *v1;

    v1 = (struct s_14257eb40_32 *)sub_144e76c40(a1->f0x8_64);
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = a1->f0x0_64;
        a1->f0x0_64 = (uint64_t)v1;
    }
    return;
}

void *sub_14257eb70(struct s_14257eb70_0 *a1)
{
    struct s_14257eb70_32 *v1;
    void *v2;

    v1 = (struct s_14257eb70_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        a1->f0x0_64 = v1->f0x8_64;
        v2 = (void *)v1->f0x0_64;
        sub_144f7cf70(a1->f0x8_64, v1);
    }
    return v2;
}

int8_t sub_14257eba0(struct s_14257eba0_0 *a1)
{
    struct s_14257eba0_33 *v1;
    struct s_14257eba0_36 *v2;
    uint128_t v3, v6, v7;
    struct s_14257eba0_38 *v4;
    uint64_t v5, v8;
    bool v9;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14257eba0_33 *)a1->f0x18_64;
    v2 = (struct s_14257eba0_36 *)v1->f0x20_64;
    v3 = *(uint128_u *)(a1->f0x20_64 + 48);
    v4 = *(ptr_u *)(v1->f0x18_64 + 32);
    v5 = v2->f0x30_64;
    v6 = v2->f0x38_64;
    v7 = v4->f0x30_64;
    v8 = v4->f0x38_64;
    local_18 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + 24) + 32) + 48);
    local_28 = v3;
    v9 = 0.0 > as_f64((uint64_t)sub_14257ece0(&local_18, v5, v6, v7, v8, &local_28));
    return v9;
}

void sub_14257ec20(struct s_14257ec20_0 *a1)
{
    struct s_14257ec20_0 *v1, *v2, *v5, *v6, *v9;
    struct s_14257ec20_32 *v3, *v7;
    struct s_14257ec20_33 *v4, *v8;
    uint64_t v10;

    v1 = (struct s_14257ec20_0 *)a1->f0x8_64;
    v2 = (struct s_14257ec20_0 *)a1->f0x18_64;
    v3 = (struct s_14257ec20_32 *)a1->f0x20_64;
    v4 = (struct s_14257ec20_33 *)a1->f0x28_64;
    v5 = (struct s_14257ec20_0 *)v1->f0x18_64;
    v6 = (struct s_14257ec20_0 *)v2->f0x18_64;
    v7 = (struct s_14257ec20_32 *)v1->f0x20_64;
    v8 = (struct s_14257ec20_33 *)v1->f0x28_64;
    v9 = (struct s_14257ec20_0 *)v5->f0x18_64;
    v10 = v6->f0x20_64;
    a1->f0x20_64 = v9->f0x20_64;
    a1->f0x10_64 = v5->f0x8_64;
    v1->f0x20_64 = v10;
    v1->f0x10_64 = v2->f0x8_64;
    v6->f0x10_64 = (uint64_t)v1;
    v9->f0x10_64 = (uint64_t)a1;
    v5->f0x10_64 = v6->f0x8_64;
    v2->f0x10_64 = v9->f0x8_64;
    a1->f0x18_64 = (uint64_t)v6;
    v6->f0x18_64 = (uint64_t)v5;
    v5->f0x18_64 = (uint64_t)a1;
    v1->f0x18_64 = (uint64_t)v9;
    v9->f0x18_64 = (uint64_t)v2;
    v2->f0x18_64 = (uint64_t)v1;
    v2->f0x28_64 = (uint64_t)v8;
    v5->f0x28_64 = (uint64_t)v4;
    v4->f0x10_64 = (uint64_t)a1;
    v8->f0x10_64 = (uint64_t)v1;
    if (v3->f0x10_64 == (uint64_t)a1) {
        v3->f0x10_64 = (uint64_t)v5;
    }
    if (v7->f0x10_64 == (uint64_t)v1) {
        v7->f0x10_64 = (uint64_t)v2;
    }
    return;
}

void sub_14257ecd0(struct s_144f7c980_0 *a1)
{
    sub_144f7c980(a1); return;
}

double sub_14257ece0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub64x2(v_shuffle64x2(a4, a3, 0, 2), v1);
    v3 = v_fsub64x2(insert128(a2, a5, 64, 64), v1);
    v4 = v_shuffle64x2(v2, v3, 0, 2);
    v5 = v_shuffle64x2(v2, v2, 1, 2);
    v6 = v_shuffle64x2(v3, v2, 1, 3);
    v7 = v_fsub64x2(*(uint128_t *)a6, v1);
    v8 = v_fmul64x2(v7, v7);
    v9 = v_fmul64x2(v_fmuladd64x2(v_fneg64x2(v7), v5, v_fmul64x2(v_shuffle64x2(v7, v7, 1, 2), v3)), v_fmuladd64x2(v_fneg64x2(v6), v6, v_fneg64x2(v_fmul64x2(v4, v4))));
    return f64_fma(f64_fma(-as_f64((uint64_t)v2), as_f64((uint64_t)v5), as_f64((uint64_t)v_shuffle64x2(v3, v3, 1, 2)) * as_f64((uint64_t)v3)), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v8, v8, 0, 2), v_shuffle64x2(v8, v8, 1, 3))), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v9, v9, 0, 2), v_shuffle64x2(v9, v9, 1, 3))));
}
