#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012b320.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793d40.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_14012afe0(struct s_14012afe0_0 *a1, struct s_14012afe0_1 *a2)
{
    struct s_14012afe0_32 *v1;
    uint32_t v2, v9, v11, v15, v16, v17, v21, v22, v24, v25, v29;
    struct s_14012afe0_33 *v3;
    struct s_14012afe0_34 *v4;
    struct s_14012afe0_35 *v5;
    uint64_t v6, v12, v14, v18, v20;
    uint8_t v7, v30;
    struct s_14012afe0_36 *v8;
    struct class_14669c1d0 *v10;
    struct s_14012afe0_42 *v13;
    struct s_14012afe0_41 *v19;
    struct s_14012afe0_38 *v23;
    void *v26;
    struct s_14012afe0_43 *v27;
    struct s_14012afe0_44 *v28;
    uint8_t local_34[4];

    v1 = (struct s_14012afe0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14012afe0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14012afe0_34 *)v3->f0x10c0_64;
    }
    v5 = (struct s_14012afe0_35 *)sub_14012b420(v4, local_34);
    if (v5 != NULL) {
        v6 = sub_14501bbd0(v5->f0x60_32, v5->f0xb0_8);
        if ((uint8_t)v6 == 0) {
            v7 = 0;
        } else {
            v7 = (v5->f0x10c_8 & 8) >> 3;
        }
    } else {
        v7 = 0;
    }
    if (v4->f0x1280_8 == 1) {
        if ((v7 | v4->f0x1281_8) != 1) {
            return;
        }
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v8 = (struct s_14012afe0_36 *)sub_144da6540(v2);
    if (v8 == NULL) {
        v9 = v2;
    } else {
        v10 = (struct class_14669c1d0 *)v8->f0x10e8_64;
        if (v10 == NULL) {
            v9 = v2;
        } else {
            v11 = v10->f0x10_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                }
            } else {
                v14 = 0;
            }
            v17 = a1->f0x14f0_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 != 0x1ffff) {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    v21 = v19->f0x30_32;
                    v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
                }
            } else {
                v20 = 0;
            }
            if (v14 != v20) {
                v9 = v2;
            } else {
                sub_14012b320(v10);
                v9 = v1->f0x9c_32;
            }
        }
    }
    v23 = *(ptr_u *)(sub_144da6540(v9) + 4304);
    v24 = v23->f0x14_32;
    v25 = v23->f0x18_32;
    if ((uint8_t)sub_1404f6220(v1) == 0) {
        if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) != 0) {
            if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0) {
                if (v25 == 0 || ((v25 & 0xfffffffd) == 5 && v24 == 0)) {
                    ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
                }
            }
        }
    }
    v26 = (void *)a1 + 5264;
    if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) != 0) {
        ((void (*)(FD_ANYARGS))sub_1422341a0)();
        a1->f0x15b4_32 = *(uint32_u *)&g_14abbef40;
        sub_143519f00(v26, 0);
    }
    if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0) {
        v27 = (struct s_14012afe0_43 *)sub_144da6540(v1->f0x9c_32);
        if (v27 != NULL) {
            v28 = (struct s_14012afe0_44 *)v27->f0x10b8_64;
            if (v28 != NULL) {
                v29 = v28->f0x14_32;
                if ((uint8_t)sub_144fa2360(v29) == 0) {
                    v30 = v29;
                } else {
                    a1->f0x106e_8 = a1->f0x106e_8 | 2;
                    a1->f0x106f_8 = a1->f0x106f_8 | 4;
                    v30 = v28->f0x14_32;
                }
                if ((uint8_t)sub_140793d90(v30) != 0) {
                    a1->f0x106f_8 = a1->f0x106f_8 | 0x10;
                    a1->f0x106e_8 = a1->f0x106e_8 | 2;
                }
            }
        }
    }
    sub_144fdb460(v26);
    if (a2 == NULL) {
        return;
    }
    if (*(int8_t *)(*(uint64_u *)(a2->f0x28_64 + 16) + 849) > -1) {
        a1->f0x18_32 = 0xbf800000;
    }
    return;
}
