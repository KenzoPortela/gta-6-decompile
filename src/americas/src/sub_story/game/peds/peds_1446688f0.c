#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446688f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/audio/audio_1414a7bc0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/physics/physics_144668cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

void sub_1446688f0(struct class_14665cbc0 *a1)
{
    struct s_1446688f0_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v15, v17, v18, v21, v23, v25, v26, v28, v30;
    struct s_1446688f0_33 *v3;
    uint128_t v5, v6;
    struct s_1446688f0_34 *v7;
    struct s_1446688f0_35 *v9;
    struct s_1446688f0_36 *v10;
    struct s_1446688f0_37 *v13;
    struct s_1446688f0_38 *v14;
    uint8_t v16;
    struct s_14112c960_0 *v19;
    struct s_1446688f0_39 *v20;
    void *v22;
    uint64_t v24;
    struct s_1446688f0_40 *v27;
    struct s_1446688f0_41 *v29;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_1446688f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446688f0_33 *)sub_144dd1230(v2);
    if (v3 == NULL || (v3->f0x10_8 & 1) == 0 || *(uint64_u *)&g_14ab56e38 != (uint64_t)v1) {
        v4 = v2;
    } else {
        v5 = sub_140de03c0(v1);
        v6 = sub_140f0b590(v1, 0, 0);
        a1->f0x1dc_8 = (a1->f0x1dc_8 & 0xf7) | ((as_f32((uint32_t)v5) > as_f32((uint32_t)v6)) << 3);
        v4 = v1->f0x9c_32;
    }
    v7 = (struct s_1446688f0_34 *)sub_145049640(v4);
    if (v7 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v8 = v1->f0x9c_32;
        v7 = (struct s_1446688f0_34 *)sub_145049640(v8);
        v4 = v8;
    }
    v9 = (struct s_1446688f0_35 *)sub_1450f21c0(v4);
    if (v9 != NULL && v7 != NULL) {
        if ((v9->f0x14_32 & 0x800000) != 0 && ((uint32_t)v7->f0x14_16 & 0x140) != 0) {
            a1->f0x1c1_8 = a1->f0x1c1_8 | 1;
            v4 = v1->f0x9c_32;
        }
    }
    v10 = (struct s_1446688f0_36 *)sub_144dd7510(v4);
    if (v10 != NULL) {
        v11 = v10->f0x9c_32;
        if ((uint8_t)sub_14525ef70(v11) != 0) {
            if ((uint8_t)(v10->f0xfa_8 - 12) >= 3) {
                if ((uint32_t)sub_1411f9eb0(sub_144eb3780(v11) + 64, 1, 0, 0, 0) == 0) {
                    VCALL(v10, 133)(v10, v1);
                }
            }
            if ((uint8_t)(v10->f0xfa_8 - 12) <= 2) {
                if (sub_144eb37f0(sub_144eb3780(v10->f0x9c_32) + 64) == (uint64_t)v1) {
                    VCALL(v10, 134)(v10);
                }
            }
        }
    }
    v12 = v1->f0x9c_32;
    v13 = (struct s_1446688f0_37 *)sub_144dd7540(v12);
    if (v13 != NULL && v13->f0x898_64 != 0) {
        v14 = (struct s_1446688f0_38 *)sub_1450ed6c0(v12);
        v15 = v13->f0x10_32;
        v16 = (v14 == NULL) | (((uint8_t)v15 & 0x20) == 0);
        if (v16 != 0 || v14->f0x14c_8 == 0) {
            v17 = v15;
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v14 + 80))) & 7) != 0) {
                if ((v15 >> 14) & 1) {
                    v17 = v15;
                    goto L_b29;
                }
            } else {
                if ((v15 >> 14) & 1) {
                    v17 = v15;
                    goto L_b29;
                }
                if ((uint8_t)movemask32x4(v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)((void *)v14 + 96))) == 0) {
                    v17 = v15;
                    goto L_b29;
                }
            }
            v18 = v15 | 0x4000;
            v13->f0x10_32 = v18;
            if ((v13->f0x28_64 | v13->f0x18_64) == 0) {
                v17 = v18;
            } else {
                ((fn_t)v13->f0x30_64)((void *)v13 + 24, 14, v16);
                v17 = v13->f0x10_32;
            }
        }
    L_b29:
        if (!((v17 >> 13) & 1)) {
            v13->f0x10_32 = v17 | 0x2000;
            if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
                ((fn_t)v13->f0x30_64)((void *)v13 + 24, 13);
            }
        }
    }
    v19 = (struct s_14112c960_0 *)sub_144f3aef0(v1->f0x9c_32);
    if (v19 != NULL) {
        v20 = (struct s_1446688f0_39 *)sub_14112c960(v19, 0);
        if (v20 != NULL) {
            sub_1414a7bc0(v20->f0xfc_32, v20->f0x100_8);
        }
    }
    v21 = v1->f0x9c_32;
    v22 = (void *)sub_144d9f7c0(v21);
    if (v22 == NULL) {
        v23 = v21;
    } else {
        sub_140735d90(v22);
        v23 = v1->f0x9c_32;
    }
    v24 = sub_144ef6280(v23);
    if (v24 != 0) {
        if ((*(uint8_t *)(v24 + 60) & 0x40) != 0 || (*(uint8_t *)(v24 + 200) & 0x40) != 0) {
            a1->f0x25c_8 = a1->f0x25c_8 | 1;
        }
    }
    sub_14191d9b0(v1, 0.0, 1);
    v25 = v1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v25) != 0) {
        v26 = v25;
    } else {
        sub_141fc7af0(v1, 5);
        v26 = v1->f0x9c_32;
    }
    v27 = (struct s_1446688f0_40 *)sub_144eda820(v26);
    if (v27 != NULL) {
        if ((v27->f0x14_8 & 2) != 0) {
            v28 = a1->f0x218_32;
            if (v28 != 0x1ffff) {
                v29 = *(ptr_u *)&g_14abb6918;
                v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)(v28 & 0x1ffff) << 2));
                if ((~v30 & v29->f0x30_32) == 0) {
                    if ((v30 & 0x7fe0000) == (v28 & 0xfffe0000) && v29->f0x0_64 != 0) {
                        a1->f0x218_32 = 0x1ffff;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144fc3e60(v1->f0x9c_32) != 0) {
        *(ptr_u *)local_58 = &local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_144668cf0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        local_60 = (uint64_t)v1;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_58);
    }
    return;
}
