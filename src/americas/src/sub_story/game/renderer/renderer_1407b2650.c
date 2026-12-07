#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_142568730.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf710.h"

void sub_1407b2650(struct s_1407b2650_0 *a1)
{
    struct s_1407b2650_32 *v1;
    struct s_1407b2650_33 *v2;
    struct s_1407b2650_34 *v3, *v15;
    struct s_1407b2650_35 *v4;
    struct s_1407b2650_36 *v5;
    uint32_t v6, v8, v9, v13, v16, v18, v19;
    struct s_1407b2650_37 *v7;
    void *v10, *v20, *v21, *v22;
    struct s_1407b2650_38 *v11;
    struct s_1407b2650_39 *v12;
    uint64_t v14;
    struct s_1407b2650_40 *v17;
    struct s_1407b2650_42 *v23;
    uint64_t local_78;

    v1 = (struct s_1407b2650_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407b2650_33 *)sub_1450718b0(a1, 1);
    v3 = (struct s_1407b2650_34 *)v1->f0x88_64;
    if (v3 != NULL) {
        v4 = (struct s_1407b2650_35 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_1407b2650_36 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = v3->f0x18_32;
                if (v6 != 0x1ffff) {
                    v7 = *(ptr_u *)&g_14abbe2e8;
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                v11 = (struct s_1407b2650_38 *)sub_14523f870(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                                if (v11 != NULL) {
                                    v12 = (struct s_1407b2650_39 *)sub_1450f21c0(a1->f0x9c_32);
                                    if (v2 != NULL) {
                                        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_78, v2->f0x2b1c_16, v2->f0x2b1e_8);
                                        v13 = *(uint32_u *)&g_14a9b3f50;
                                        v14 = sub_1452d2970(sub_14501bc50(local_78), 0, 0.5f, v13);
                                        if (v12 != NULL) {
                                            if ((uint8_t)v14 != 0) {
                                                if ((uint8_t)sub_144ead4e0(v12->f0x8_64, v12->f0x28_64) != 0) {
                                                    v15 = (struct s_1407b2650_34 *)v1->f0x88_64;
                                                    if (v15 != NULL) {
                                                        v16 = v15->f0x18_32;
                                                        if (v16 != 0x1ffff) {
                                                            v17 = *(ptr_u *)&g_14abbe2e8;
                                                            v18 = v16 & 0x1ffff;
                                                            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                                                            if ((~v19 & v17->f0x30_32) == 0) {
                                                                if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                                                                    v20 = (void *)v17->f0x0_64;
                                                                    if (v20 != NULL) {
                                                                        v21 = v20 + v18 * v17->f0x8_32;
                                                                        if ((uint8_t)sub_144f4e390(v21, 4) != 0) {
                                                                            v22 = v21 + 177;
                                                                            *(uint8_t *)v22 = *(uint8_t *)v22 | 0x40;
                                                                            if ((*(uint8_t *)(v5->f0x10_64 + 847) & 4) != 0 && v11->f0xc18_32 == 0) {
                                                                                if ((uint8_t)sub_144e3fa30(a1->f0x9c_32) != 0) {
                                                                                    sub_14254fc40(v11, *(uint32_u *)&g_14abbef40, a1);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1453cf710(a1) != 0) {
        sub_145224aa0(&local_78, a1);
        v23 = (struct s_1407b2650_42 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xa87d41c1, &local_78);
        if (v23 != NULL) {
            if (v23->f0x70_32 - 2 <= 4) {
                sub_142568730(a1);
            }
        }
    }
    return;
}
