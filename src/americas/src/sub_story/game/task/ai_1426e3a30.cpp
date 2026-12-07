#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/network/network_1412e64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/control/control_1426c54e0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

int8_t class_14620b310__vf50(uint64_t a1, struct s_1426e3c30_0 *a2, struct s_1426e3a30_2 *a3)
{
    sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(sub_1426e3c30(a2))));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 374;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}

int32_t class_14620b310::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v12;
    struct s_144f01450_0 *v2;
    struct s_144f3add0_0 *v4;
    struct s_1426e3a70_32 *v5;
    int32_t v6;
    uint64_t v7, v9, v13;
    struct s_144f02e30_0 *v8;
    struct s_1426e3a70_33 *v10;
    struct s_1426e3a70_34 *v11;
    struct s_1426e3a70_35 *v14;
    struct s_1426e3a70_36 *v15;
    uint8_t local_22[2];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140133280(local_22, 1, 1);
        v4 = (struct s_144f3add0_0 *)sub_144f01450(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f3ad40(v4) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 13;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        return 9;
    }
    v5 = (struct s_1426e3a70_32 *)sub_144da10f0(v3);
    if (v5 != NULL && (int8_t)v5->f0x3c1_8 <= -1) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0xcf0000) {
                    return 28;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v8 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
    v10 = (struct s_1426e3a70_33 *)sub_144f02e30(v8, 1);
    if (v10 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
    v11 = (struct s_1426e3a70_34 *)sub_144f3a220(v10->f0xe80_32);
    if ((((void *)v11 == a2) | (v11 == NULL)) != 0) {
        v9 = sub_145245880(this);
        return v9;
    }
    v12 = v11->f0x9c_32;
    v13 = sub_144da10f0(v12);
    v14 = (struct s_1426e3a70_35 *)sub_144dd7540(v12);
    if (v14 != NULL) {
        v15 = (struct s_1426e3a70_36 *)v14->f0x898_64;
        if (((v14->f0x10_8 >> 5) & (v15 != NULL)) != 0) goto L_b20;
    }
    if (v13 == 0) {
        v9 = sub_145245880(this);
        return v9;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v13 + 848)), 157) == -1) {
        v9 = sub_145245880(this);
        return v9;
    }
    v15 = (struct s_1426e3a70_36 *)sub_140a88ac0(v12, 0);
    if (v15 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
L_b20:
    if (0.3f > v15->f0x68_f32) {
        if ((uint8_t)(v15->f0xfa_8 - 7) > 1) {
            return 14;
        }
    }
    v9 = sub_145245880(this);
    return v9;
}

void *sub_1426e3c30(struct s_1426e3c30_0 *a1)
{
    uint32_t v1, v7, v16, v18, v21, v24, v25, v28, v29, v33, v34, v37, v38, v39, v41, v45, v46, v49;
    struct s_144f02e30_0 *v2;
    struct s_1426e3c30_33 *v3;
    struct s_1426e3c30_34 *v4;
    struct s_1426e3c30_35 *v5;
    struct s_1426e3c30_36 *v6;
    struct s_1426e3c30_37 *v8;
    struct s_1426e3c30_38 *v9;
    uint64_t v10, v15, v23, v30, v32, v42, v44;
    struct s_1426e3c30_39 *v11;
    uint8_t v12, v35, v47;
    void *v13, *v20;
    int32_t v14;
    struct s_1454ba180_0 *v17;
    struct s_1426e3c30_40 *v19;
    bool v22;
    uint128_t v26, v50, v51, v52, v53;
    struct s_1426e3c30_43 *v27;
    struct s_1426e3c30_48 *v31;
    struct s_1426e3c30_46 *v36;
    struct s_1426e3c30_44 *v40;
    struct s_1426e3c30_47 *v43;
    struct s_1426e3c30_45 *v48;
    struct class_146663950 *v54;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[64];
    uint8_t local_278[24];
    uint8_t local_258[392];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1426e3c30_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1426e3c30_34 *)sub_144f3a220(v3->f0xe80_32);
    if ((((void *)v4 == a1) | (v4 == NULL)) != 0) {
        return NULL;
    }
    v5 = (struct s_1426e3c30_35 *)sub_144da10f0(v1);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_1426e3c30_36 *)v5->f0x650_64;
    if (v6->f0x38_64 != 0) {
        return NULL;
    }
    v7 = v4->f0x9c_32;
    v8 = (struct s_1426e3c30_37 *)sub_144dd7540(v7);
    if (v8 == NULL || (v8->f0x10_8 & 0x20) == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1426e3c30_38 *)v8->f0x898_64;
    }
    v10 = sub_144da10f0(v7);
    if (v9 == NULL && v10 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v10 + 848)), 157) == -1) {
            v9 = NULL;
        } else {
            v9 = (struct s_1426e3c30_38 *)sub_140a88ac0(v7, 0);
        }
    }
    v11 = (struct s_1426e3c30_39 *)sub_144dd7540(v1);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        if ((v11->f0x10_8 & 0x20) == 0) {
            v13 = NULL;
        } else {
            v13 = (void *)v11->f0x898_64;
        }
        v12 = v13 == v9;
    }
    if (v9 == NULL || v12 != 0) {
        return NULL;
    }
    if ((v5->f0x3c3_8 & 0x20) != 0) {
        v14 = v5->f0x3b8_32;
        if (v14 >= 1) {
            v15 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v15 << 2) + 850) << 16 == 0x9d0000) break;
                v15 = v15 + 1;
                if ((uint64_t)v14 == v15) goto L_b26;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v6)), 157) != 0) {
                return NULL;
            }
        }
    }
L_b26:
    v16 = v9->f0x9c_32;
    v17 = (struct s_1454ba180_0 *)sub_14515d910(v16);
    if ((uint8_t)(v9->f0xfa_8 - 5) > 1) {
        v18 = v16;
    } else {
        if (v17 == NULL) {
            return NULL;
        }
        if ((uint8_t)sub_1454ba180(v17) == 0) {
            return NULL;
        }
        v18 = v9->f0x9c_32;
    }
    v19 = (struct s_1426e3c30_40 *)sub_144eb3780(v18);
    local_2c0 = 0;
    local_2bc = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((char *)((void *)v3)) + 32;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2b8[16] = 0;
        *(uint128_t *)local_2b8 = 0;
    }
    if ((uint32_t)sub_1412e64d0(v20) == 2) {
        local_2c0 = 7;
        local_2bc = 1;
    }
    v21 = a1->f0x9c_32;
    sub_14385cfa0(v21, v9, &local_2c0, &local_2bc, ((uint64_t)(local_2b8)));
    v22 = v19 == NULL;
    if (v22) {
        v23 = 0;
    } else {
        v23 = sub_144db6280(v19->f0x8_64);
    }
    v24 = local_2bc;
    if (v24 != -1 || ((uint32_t)v23 >= 2 && local_2c0 == 0)) {
        if (v22) {
            return NULL;
        }
        if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(((char *)((void *)v19)) + 64)), 0, 1, a1, 1, 0, 0, 1) == 0) {
            return NULL;
        }
        v25 = local_2c0;
        v26 = *(uint128_t *)local_2b8 | u128(0x400000000004, 0x80800000001000);
        *(uint64_u *)&local_278[16] = *(uint64_u *)&local_2b8[16];
        *(uint128_t *)local_2b8 = v26;
        *(uint128_t *)local_278 = *(uint128_t *)local_2b8;
        if ((uint32_t)sub_141bab670(a1, v9, v25, v24, 0, ((uint64_t)(local_278)), 0) == -1) {
            return NULL;
        }
        v27 = (struct s_1426e3c30_43 *)sub_144ef6280(a1->f0x9c_32);
        if (v27 == NULL) {
            v28 = 0;
        } else if ((v27->f0x1a_8 & 2) != 0 || (v27->f0xa4_32 >> 17) & 1) {
            v28 = *(uint32_u *)&g_14a9517c8;
        } else {
            v28 = 0;
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v29 = *(uint32_u *)&local_258[64];
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v33 = v31->f0x30_32;
                v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                v32 = (((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0;
            }
        } else {
            v32 = 0;
        }
        if (v32 != (uint64_t)v9) {
            v35 = v9->f0x30_8;
            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
            v37 = (uint32_t)(((uint64_t)v9 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v35 & 0x1f) << 17) | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000) | v37;
        }
        v38 = local_2c0;
        if (v38 != *(uint32_u *)&local_258[112]) {
            *(uint32_u *)&local_258[112] = v38;
        }
        v39 = local_2bc;
    } else {
        if ((uint8_t)(v9->f0xfa_8 - 9) > 2) {
            return NULL;
        }
        *(uint64_u *)&local_2b8[4] = *(uint64_u *)&local_2b8[4] | 0x400800000;
        *(uint8_t *)&local_2b8[13] = *(uint8_t *)&local_2b8[13] | 0x40;
        v40 = (struct s_1426e3c30_44 *)sub_144ef6280(v21);
        if (v40 == NULL) {
            v28 = 0;
        } else if ((v40->f0x1a_8 & 2) != 0 || (v40->f0xa4_32 >> 17) & 1) {
            v28 = *(uint32_u *)&g_14a9517c8;
        } else {
            v28 = 0;
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v41 = *(uint32_u *)&local_258[64];
        v42 = (uint64_t)v41 & 0x1ffff;
        if (v42 != 0x1ffff) {
            v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v45 = v43->f0x30_32;
                v46 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                v44 = (((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v45) ^ v45)) == 0 ? v43->f0x8_32 * (uint32_t)v42 + v43->f0x0_64 : 0;
            }
        } else {
            v44 = 0;
        }
        if (v44 != (uint64_t)v9) {
            v47 = v9->f0x30_8;
            v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
            v49 = (uint32_t)(((uint64_t)v9 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v47 & 0x1f) << 17) | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000) | v49;
        }
        if (*(uint32_u *)&local_258[112] != 6) {
            *(uint32_u *)&local_258[112] = 6;
        }
        if (v22) {
            v39 = 0;
        } else {
            v39 = (int8_t)v19->f0x40_8;
        }
    }
    if (*(uint32_u *)&local_258[136] != v39) {
        *(uint32_u *)&local_258[136] = v39;
    }
    v50 = *(uint128_t *)local_2b8;
    v51 = *(uint64_u *)&local_2b8[16];
    v52 = *(uint64_u *)&local_258[200];
    *(uint64_u *)&local_2b8[56] = *(uint64_u *)&local_2b8[16];
    *(uint128_u *)&local_2b8[40] = v50;
    if (((v51 ^ v52) | (v50 ^ *(uint128_u *)&local_258[184])) != 0) {
        v53 = *(uint128_t *)local_2b8;
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)&local_258[184] = v53;
    }
    *(uint32_u *)&local_258[388] = v28;
    *(uint32_u *)&local_258[308] = 0x40000000;
    v54 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_258)));
    return (void *)v54;
}
