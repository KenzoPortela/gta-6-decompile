#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2f90.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_144351990.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_1450655e0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"

uint64_t sub_1455a2f90(struct s_1455a2f90_0 *a1, struct s_1455a2f90_1 *a2, struct s_1455a2f90_2 *a3, struct s_1455a2f90_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v10, v11, v15, v16, v20, v21, v24, v25, v26, v29, v32, v33, v36, v41;
    void *v2, *v3, *v27, *v28, *v30, *v34, *v38;
    struct s_1455a2f90_32 *v4;
    uint32_t v5, v9, v14, v19, v23, v31;
    struct s_1455a2f90_33 *v8;
    struct s_1455a2f90_34 *v12;
    struct s_1455a2f90_35 *v13;
    struct s_1455a2f90_36 *v17;
    struct s_1455a2f90_37 *v18;
    struct s_1455a2f90_38 *v22;
    struct s_1455a2f90_40 *v35;
    struct s_1455a2f90_42 *v37;
    uint8_t v39, v40;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = (int32_t)a7;
    local_60 = v1;
    v2 = (void *)a1 + v1 * 368;
    v3 = v2 + 0x3800;
    sub_14505ef20(a3, local_50);
    v4 = *(ptr_u *)local_50;
    v5 = *(uint32_u *)&local_50[8];
    v6 = *(uint64_u *)(v4->f0x0_64 + 240);
    if (v6 != (uint64_t)sub_144e05fe0) {
        v7 = ((fn_t)v6)(v4, v5);
    } else {
        v7 = sub_144e05fe0(v4, v5);
    }
    *(uint32_u *)v3 = v7;
    v8 = (struct s_1455a2f90_33 *)a3->f0x0_64;
    v9 = a3->f0x8_32;
    v10 = *(uint64_u *)(v8->f0x0_64 + 240);
    if (v10 != (uint64_t)sub_144e05fe0) {
        v11 = ((fn_t)v10)(v8, v9);
    } else {
        v11 = sub_144e05fe0(v8, v9);
    }
    *(uint32_u *)(v2 + 0x3804) = v11;
    v12 = (struct s_1455a2f90_34 *)a5;
    local_58 = (uint64_t)a4;
    v13 = (struct s_1455a2f90_35 *)a4->f0x0_64;
    v14 = a4->f0x8_32;
    v15 = *(uint64_u *)(v13->f0x0_64 + 240);
    if (v15 != (uint64_t)sub_144e05fe0) {
        v16 = ((fn_t)v15)(v13, v14);
    } else {
        v16 = sub_144e05fe0(v13, v14);
    }
    *(uint32_u *)(v2 + 0x3808) = v16;
    v17 = (struct s_1455a2f90_36 *)a6;
    v18 = (struct s_1455a2f90_37 *)v12->f0x0_64;
    v19 = v12->f0x8_32;
    v20 = *(uint64_u *)(v18->f0x0_64 + 240);
    if (v20 != (uint64_t)sub_144e05fe0) {
        v21 = ((fn_t)v20)(v18, v19);
    } else {
        v21 = sub_144e05fe0(v18, v19);
    }
    *(uint32_u *)(v2 + 0x380c) = v21;
    v22 = (struct s_1455a2f90_38 *)v17->f0x0_64;
    v23 = v17->f0x8_32;
    v24 = *(uint64_u *)(v22->f0x0_64 + 240);
    if (v24 != (uint64_t)sub_144e05fe0) {
        v25 = ((fn_t)v24)(v22, v23);
    } else {
        v25 = sub_144e05fe0(v22, v23);
    }
    *(uint32_u *)(v2 + 0x3810) = v25;
    v26 = local_60;
    v27 = v2 + 0x3964;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
    *(uint32_u *)(v2 + 0x3948) = 0x38d1b717;
    v28 = (void *)a1 + 0x61c0;
    *(uint8_t *)((void *)a1 + v26 + 0x637c) = 0;
    v29 = sub_145065a00(a1, a2->f0x0_32, v28, a3, 0);
    v30 = v2 + 0x3820;
    *(uint64_u *)v30 = v29;
    *(uint64_u *)(v2 + 0x3828) = sub_145065a00(a1, a2->f0x0_32, v28, local_58, 0);
    v31 = a2->f0x8_32;
    if (v31 != 0) {
        v32 = v31;
    } else {
        v32 = a2->f0x0_32;
    }
    *(uint64_u *)(v2 + 0x3830) = sub_145065a00(a1, v32, v28, v12, 0);
    *(uint64_u *)(v2 + 0x3838) = sub_145065a00(a1, a2->f0x0_32, v28, v17, 0);
    if (v17->f0x0_64 != 0) {
        v33 = sub_145065a00(a1, a2->f0x0_32, v28, v17, 0);
        *(uint64_u *)((void *)a1 + (local_60 << 3) + 0x3ae0) = v33;
    }
    v34 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 0x3b30);
    if (*(uint8_t *)(v34 + 122) != 255 || *(uint8_t *)(v34 + 124) != 255) {
        *(uint64_u *)(v2 + 0x3910) = 0x8000000080000000;
        *(uint64_u *)(v2 + 0x3918) = 0x80000000bf800000;
    }
    v35 = (struct s_1455a2f90_40 *)sub_1451fece0(a1->f0x10_64, (uint8_t)((uint32_t)(a7 == 1) | 4));
    if (v35 != NULL) {
        v36 = *(uint64_u *)(v35->f0x0_64 + 8);
        if (v36 != (uint64_t)class_1465e5d90__vf1) {
            v37 = (struct s_1455a2f90_42 *)((fn_t)v36)(v35);
            v38 = *(ptr_u *)&g_146dbf2d8;
            v39 = v37 == NULL;
            v40 = v39;
            if (((v37 == v38) | v39) == 0) {
                for (;;) {
                    v37 = (struct s_1455a2f90_42 *)v37->f0x8_64;
                    v40 = v37 == NULL;
                    if (((v37 != NULL) & (v37 != v38)) == 0) break;
                }
            }
            if (v40 != 0) goto L_b20;
        } else if (*(uint64_u *)&g_146dbf2d8 == 0) goto L_b20;
        *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xef) | (v35->f0x14_8 << 4);
        if (v35->f0x15_8 != 0) {
            v41 = *(uint64_u *)v30;
            *(uint64_u *)(v2 + 0x3930) = v41;
            return v41;
        }
    }
L_b20:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 592) == 1) {
        v41 = *(uint64_u *)v30;
        *(uint64_u *)(v2 + 0x3930) = v41;
        return v41;
    }
    v41 = 0;
    *(uint64_u *)(v2 + 0x3930) = v41;
    return v41;
}
