#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420beee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_1420beee0(struct s_1420beee0_0 *a1)
{
    uint32_t v1, v3, v9, v11, v13, v16, v17, v18, v19, v21, v24, v26, v27;
    void *v2, *v10, *v12, *v28;
    struct s_1420beee0_32 *v4;
    struct s_1420beee0_33 *v5;
    uint64_t v6, v14, v15, v20;
    bool v7;
    struct s_1420beee0_40 *v8;
    struct s_1420beee0_34 *v22;
    struct s_1420beee0_35 *v23;
    struct s_1420beee0_36 *v25;
    struct s_1420beee0_37 *v29;
    struct s_1420beee0_38 *v30;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = NULL;
    } else {
        v4 = (struct s_1420beee0_32 *)sub_144f3a0a0(v2);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1420beee0_33 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x1eb0_64;
    }
    v7 = v4 == NULL;
    if (!v7) {
        if ((uint8_t)sub_1450aae20(v4->f0xc4_32) != 0) {
            v8 = (struct s_1420beee0_40 *)v4->f0x10_64;
            if (v8 == NULL) {
                return 0;
            }
            v9 = v8->f0x4_32;
            if (((v9 != 1) & (v9 != 4)) != 0) {
                return 0;
            }
            if (v4->f0x158_8 != 0) {
                v6 = 0;
                goto L_b9;
            }
            return 0;
        }
    }
    if (v6 != 0 && *(uint32_u *)(v6 + 256) != 0x407ce5ef) {
        return 0;
    }
    if (!v7) {
    L_b9:
        v10 = (void *)v4->f0x28_64;
        if (v10 != NULL) {
            v11 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x651df323;
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_149fefb00;
                v13 = v11 - 1;
                v14 = v13 & 0x651df323;
                for (;;) {
                    v15 = v14 << 3;
                    v16 = *(uint32_u *)(v12 + v15);
                    if (v16 == 0) break;
                    if (v16 != 0x651df323) goto continue_1420befa7;
                    sub_14013dc10(&g_149fefaf8, local_30, &local_34);
                    v17 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                    if ((int32_t)v17 < 0 || !((*(uint32_u *)(v10 + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1)) {
                        v6 = (uint64_t)local_30;
                        break;
                    }
                    return 0;
                continue_1420befa7:
                    v14 = (uint32_t)((v15 + 8) >> 3) & v13;
                }
            }
            v18 = *(uint32_u *)(v10 + 4);
            if (v18 != 9 && v18 != 4) {
                return 0;
            }
        }
    }
    v19 = a1->f0x9c_32;
    v20 = sub_144e238f0(v19);
    v21 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v20 != 0) {
        return v21;
    }
    v22 = (struct s_1420beee0_34 *)sub_1450e1520(v19);
    if (v22 == NULL) {
        return v21;
    }
    v23 = (struct s_1420beee0_35 *)v22->f0x88_64;
    if (v23 == NULL) {
        return v21;
    }
    v24 = v23->f0x18_32;
    if (v24 == 0x1ffff) {
        return v21;
    }
    v25 = *(ptr_u *)&g_14abbe2e8;
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((~v27 & v25->f0x30_32) != 0) {
        return v21;
    }
    if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
        return v21;
    }
    v28 = (void *)v25->f0x0_64;
    if (v28 == NULL) {
        return v21;
    }
    v29 = (struct s_1420beee0_37 *)sub_144eaa5a0(*(uint32_u *)(v28 + v26 * v25->f0x8_32 + 156));
    if (v29 == NULL) {
        return v21;
    }
    v30 = (struct s_1420beee0_38 *)v29->f0x780_64;
    if (v30 == NULL) {
        return v21;
    }
    if ((uint8_t)sub_1450aae20(v30->f0xc4_32) != 0 || *(uint32_u *)(v30->f0x28_64 + 4) != 1) {
        v21 = 0;
    }
    return v21;
}
