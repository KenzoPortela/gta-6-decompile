#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450655e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_1443519b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"

uint64_t class_14669ab70::vf10(struct s_140005a50_0 *a2, struct s_14001cf40_32 *a3, struct s_14001cf40_32 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v10, v11, v15, v16, v20, v21, v24, v25, v30, v31, v34, v38, v43;
    void *v2, *v3, *v27, *v29, *v32, *v35, *v36, *v40;
    struct s_1450655e0_32 *v4;
    uint32_t v5, v9, v14, v19, v23, v26;
    struct s_1450655e0_33 *v8;
    struct s_1450655e0_34 *v12;
    struct s_1450655e0_35 *v13;
    struct s_1450655e0_36 *v17;
    struct s_1450655e0_37 *v18;
    struct s_1450655e0_38 *v22;
    uint8_t v28, v41, v42;
    struct s_1450655e0_41 *v33;
    struct s_1450655e0_43 *v37;
    struct s_1450655e0_45 *v39;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = (int32_t)a7;
    local_58 = v1;
    v2 = ((char *)((void *)this)) + v1 * 464;
    v3 = ((char *)(v2)) + 0x3460;
    sub_14505ef20(a3, ((struct s_14001cf40_32 *)(local_50)));
    v4 = ((struct class_146696f80 *)(*(ptr_u *)local_50));
    v5 = *(uint32_u *)&local_50[8];
    v6 = *(uint64_u *)(v4->f0x0_64 + 240);
    if (v6 != (uint64_t)sub_144e05fe0) {
        v7 = ((fn_t)v6)(v4, v5);
    } else {
        v7 = sub_144e05fe0(v4, v5);
    }
    *(uint32_u *)v3 = v7;
    v8 = (struct s_1450655e0_33 *)a3->f0x0_64;
    v9 = a3->f0x8_32;
    v10 = *(uint64_u *)(v8->f0x0_64 + 240);
    if (v10 != (uint64_t)sub_144e05fe0) {
        v11 = ((fn_t)v10)(v8, v9);
    } else {
        v11 = sub_144e05fe0(v8, v9);
    }
    *(uint32_u *)(((char *)(v2)) + 0x3464) = v11;
    v12 = (struct s_1450655e0_34 *)a5;
    v13 = (struct s_1450655e0_35 *)a4->f0x0_64;
    v14 = a4->f0x8_32;
    v15 = *(uint64_u *)(v13->f0x0_64 + 240);
    if (v15 != (uint64_t)sub_144e05fe0) {
        v16 = ((fn_t)v15)(v13, v14);
    } else {
        v16 = sub_144e05fe0(v13, v14);
    }
    *(uint32_u *)(((char *)(v2)) + 0x3468) = v16;
    v17 = (struct s_1450655e0_36 *)a6;
    v18 = (struct s_1450655e0_37 *)v12->f0x0_64;
    v19 = v12->f0x8_32;
    v20 = *(uint64_u *)(v18->f0x0_64 + 240);
    if (v20 != (uint64_t)sub_144e05fe0) {
        v21 = ((fn_t)v20)(v18, v19);
    } else {
        v21 = sub_144e05fe0(v18, v19);
    }
    *(uint32_u *)(((char *)(v2)) + 0x346c) = v21;
    v22 = (struct s_1450655e0_38 *)v17->f0x0_64;
    v23 = v17->f0x8_32;
    v24 = *(uint64_u *)(v22->f0x0_64 + 240);
    if (v24 != (uint64_t)sub_144e05fe0) {
        v25 = ((fn_t)v24)(v22, v23);
    } else {
        v25 = sub_144e05fe0(v22, v23);
    }
    v26 = a7;
    *(uint32_u *)(((char *)(v2)) + 0x3470) = v25;
    v27 = ((char *)(v2)) + 0x3621;
    v28 = *(uint8_t *)v27;
    *(uint32_u *)(((char *)(v2)) + 0x35e4) = 0x38d1b717;
    *(uint32_u *)(((char *)(v2)) + 0x35fc) = 0;
    *(uint8_t *)v27 = (v28 & 0xdd) | ((v26 == 1) << 1) | 0x20;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 603)) != 0) {
        *(uint64_u *)(((char *)(v2)) + 0x35c0) = sub_145065a00(this, a2->f0x4_32, ((struct s_145065ec0_1 *)(((char *)((void *)this)) + 0x61c0)), a4, 0);
    }
    v29 = ((char *)((void *)this)) + 0x61c0;
    *(uint64_u *)(((char *)(v2)) + 0x3490) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v29)), a3, 0);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 606) == 0) {
        v30 = 0;
    } else {
        v30 = *(uint64_u *)(((char *)(v2)) + 0x35c0);
    }
    v31 = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v29)), a4, v30);
    v32 = ((char *)(v2)) + 0x3498;
    *(uint64_u *)v32 = v31;
    *(uint64_u *)(((char *)(v2)) + 0x34a0) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v29)), ((struct s_14001cf40_32 *)(a5)), 0);
    *(uint64_u *)(((char *)(v2)) + 0x34a8) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v29)), v17, 0);
    v33 = ((struct s_1450655e0_41 *)(*(ptr_u *)&g_14ab7ef10));
    *(uint8_t *)(((char *)(v2)) + 0x3620) = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v33->f0x25b_8) << 1;
    *(uint8_t *)v27 = (*(uint8_t *)v27 & 0x7f) | (v33->f0x25d_8 << 7);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v33->f0x25b_8) == 0) {
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v33->f0x230_8) != 0) {
            sub_140b22f60();
            *(ptr_u *)(((char *)(v2)) + 0x35c0) = (void *)&g_149e457d0;
        }
    } else if (v33->f0x25c_8 != 1) {
        *(uint32_u *)(((char *)(v2)) + 0x3604) = 0;
    } else {
        *(uint32_u *)(((char *)(v2)) + 0x3604) = v33->f0x6f8_32;
    }
    v34 = local_58;
    *(uint8_t *)(((char *)((void *)this)) + v34 + 0x637a) = 1;
    v35 = ((char *)(v2)) + 0x35ec;
    *(uint64_u *)v35 = 0x3f4000003f000000;
    v36 = *(ptr_u *)*(uint64_u *)(this->f0x20_64 + 0x3b30);
    if (*(uint8_t *)(((char *)(v36)) + 122) != 255 || *(uint8_t *)(((char *)(v36)) + 124) != 255) {
        *(uint64_u *)(((char *)(v2)) + 0x35a0) = 0;
        *(uint64_u *)(((char *)(v2)) + 0x35a8) = 0x3f800000;
    }
    v37 = (struct s_1450655e0_43 *)sub_1451fece0(((struct s_1451fece0_0 *)(this->f0x10_64)), (uint8_t)(3 - (uint32_t)((*(uint8_t *)v27 & 2) == 0)));
    if (v37 != NULL) {
        v38 = *(uint64_u *)(v37->f0x0_64 + 8);
        if (v38 != (uint64_t)class_1465e5d80__vf1) {
            v39 = (struct s_1450655e0_45 *)((fn_t)v38)(v37);
            v40 = *(ptr_u *)&g_146dbf2a8;
            v41 = v39 == NULL;
            v42 = v41;
            if (((v39 == v40) | v41) == 0) {
                for (;;) {
                    v39 = (struct s_1450655e0_45 *)v39->f0x8_64;
                    v42 = v39 == NULL;
                    if (((v39 != NULL) & (v39 != v40)) == 0) break;
                }
            }
            if (v42 != 0) goto L_b23;
            v34 = local_58;
        } else if (*(uint64_u *)&g_146dbf2a8 == 0) goto L_b23;
        *(uint8_t *)(((char *)((void *)this)) + v34 + 0x637a) = v37->f0x10_8;
        *(uint64_u *)v35 = v37->f0x14_64;
        *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xdf) | (v37->f0x20_8 << 5);
        *(uint32_u *)(((char *)(v2)) + 0x35f4) = v37->f0x1c_32;
        if (v37->f0x21_8 != 0) {
            v43 = *(uint64_u *)v32;
            *(uint64_u *)(((char *)(v2)) + 0x35c8) = v43;
            return v43;
        }
    }
L_b23:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 592) == 1) {
        v43 = *(uint64_u *)v32;
        *(uint64_u *)(((char *)(v2)) + 0x35c8) = v43;
        return v43;
    }
    v43 = 0;
    *(uint64_u *)(((char *)(v2)) + 0x35c8) = v43;
    return v43;
}
