#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f0c60.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f05d0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"
#include "americas/src/sub_story/game/task/ai_14257ed60.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

void sub_1400f0c60(struct s_1400f0c60_0 *a1, struct s_1400f0c60_1 *a2, struct s_1400f0c60_2 *a3)
{
    struct s_1400f0c60_32 *v1;
    double v2, v4, v5, v6, v10, v11, v12, v20, v21;
    struct s_1400f0c60_33 *v3;
    bool v7, v13, v22;
    struct s_1400f0c60_34 *v8;
    struct s_1400f0c60_35 *v9;
    struct s_1400f0c60_36 *v14;
    struct s_1400f0c60_38 *v15;
    struct s_1400f0c60_40 *v16;
    struct s_1400f0c60_41 *v17, *v23;
    struct s_1400f0c60_43 *v18;
    struct s_1400f0c60_44 *v19;

    v1 = (struct s_1400f0c60_32 *)a2->f0x0_64;
    v2 = a3->f0x30_f64;
    v3 = (struct s_1400f0c60_33 *)v1->f0x20_64;
    v4 = v3->f0x30_f64;
    if (v4 == v2) {
        v5 = v3->f0x38_f64;
        v6 = a3->f0x38_f64;
        v7 = f64_unordered(v5, v6);
        if (!f64_lessgreater(v5, v6) && !v7) {
            sub_1400f05d0(a1, v1, a3->f0x10_64); return;
        }
    }
    v8 = (struct s_1400f0c60_34 *)v1->f0x8_64;
    v9 = (struct s_1400f0c60_35 *)v8->f0x20_64;
    v10 = v9->f0x30_f64;
    if (v10 == v2) {
        v11 = v9->f0x38_f64;
        v12 = a3->f0x38_f64;
        v13 = f64_unordered(v11, v12);
        if (!f64_lessgreater(v11, v12) && !v13) {
            v14 = (struct s_1400f0c60_36 *)sub_14257ed60(a2);
            v15 = *(ptr_u *)*(uint64_u *)(v14->f0x8_64 + 16);
            v16 = *(ptr_u *)(v15->f0x0_64 + 8);
            v17 = (struct s_1400f0c60_41 *)v16->f0x10_64;
            if (v15->f0x20_32 != 0) {
                sub_144f7cf10(a1, v15);
                if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v16) == 0) {
                    a1->f0x8_32 = 1;
                    return;
                }
                v16 = *(ptr_u *)(v17->f0x8_64 + 24);
            }
            if ((uint32_t)sub_144f7d460(a1->f0x0_64, a3->f0x10_64, v16) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
            v18 = (struct s_1400f0c60_43 *)v17->f0x20_64;
            v19 = *(ptr_u *)(v17->f0x8_64 + 32);
            v20 = v18->f0x30_f64;
            v21 = v19->f0x30_f64;
            if (!(v20 > v21)) {
                v22 = f64_unordered(v21, v20);
                if (f64_lessgreater(v21, v20)) {
                    v23 = NULL;
                } else if (v22) {
                    v23 = NULL;
                } else if (v18->f0x38_f64 >= v19->f0x38_f64) {
                    v23 = v17;
                } else {
                    v23 = NULL;
                }
            } else {
                v23 = v17;
            }
            sub_144f7d000(a1, v14, v16->f0x10_64, v17, v23, 1);
            return;
        }
    }
    if (sub_144e76a70(a1->f0x0_64, v8) == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    if (a2->f0x20_32 != 0) {
        if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v1->f0x10_64) == 0) {
            a1->f0x8_32 = 1;
            return;
        }
        a2->f0x20_32 = 0;
    }
    if ((uint32_t)sub_144f7d460(a1->f0x0_64, a3->f0x10_64, v1) == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    sub_144f7cca0(a1, a3); return;
}
