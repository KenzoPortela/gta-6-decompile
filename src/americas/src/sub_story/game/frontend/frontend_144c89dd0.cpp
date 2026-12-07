#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c89dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141431630.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd35e0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0af0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142137b90.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/physics/physics_144891da0.h"
#include "americas/src/sub_story/game/physics/physics_144c89d60.h"
#include "americas/src/sub_story/game/network/network_144d992b0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d470.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5f0.h"

void class_1466ffd70::vf41(struct s_1404a9040_32 *a2, uint32_t a3)
{
    uint8_t v1, v15, v16, v17, v22, v28;
    void *v2, *v33;
    struct s_144c89dd0_32 *v3;
    struct s_144c89dd0_33 *v4;
    struct s_14530f020_1 *v5;
    struct s_144c89dd0_34 *v6, *v13;
    uint32_t v7, v12, v24, v30;
    struct s_141220200_2 *v8;
    bool v9;
    uint64_t v10, v18, v21;
    struct s_144c89dd0_35 *v11;
    uint16_t v14;
    uint128_t v19;
    struct s_144c89dd0_37 *v20;
    struct s_144c89dd0_39 *v23;
    struct s_1417fbc60_1 *v25;
    struct s_142137b90_0 *v26;
    struct s_144c89dd0_40 *v27;
    struct s_144c89dd0_41 *v29;
    struct s_141315da0_2 *v31;
    struct s_144c89dd0_42 *v32;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = this->f0xe8_8;
    if (((a3 != 1) | ((v1 & 4) >> 2)) != 0) {
        return;
    }
    if (a2->f0x51_8 != 1) {
        v2 = ((char *)((void *)this)) + 152;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
            v3 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), local_78);
            v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_78));
            if (((v3 == NULL) | this->f0xe9_8) == 0) {
                this->sub_144c8ada0(((struct s_144c8ada0_1 *)(v3)));
            }
        }
        v4 = (struct s_144c89dd0_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v2)));
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14530f020_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_144c89dd0_34 *)this->f0x8_64;
        local_88 = (uint64_t)v5;
        if (v6->f0x58_64 != 0) {
            sub_14530f020(local_78, v5);
            sub_141ff0af0(((struct s_1400016d0_33 *)(local_88)), *(uint64_u *)local_78 | *(uint64_u *)(this->f0x8_64 + 88));
            v6 = (struct s_144c89dd0_34 *)this->f0x8_64;
        }
        if (v6->f0x60_64 != 0) {
            sub_14530f020(local_78, v4);
            sub_141ff0af0(v4, *(uint64_u *)local_78 | *(uint64_u *)(this->f0x8_64 + 96));
            v6 = (struct s_144c89dd0_34 *)this->f0x8_64;
        }
        v7 = v6->f0x4c_32;
        local_48 = 0;
        local_50 = 0;
        v8 = (struct s_141220200_2 *)this->sub_145b7d5f0();
        v9 = v7 != 0;
        v10 = sub_14149f280(&local_48, &local_50, v4, ((struct s_1400016d0_33 *)(local_88)), ((uint64_t)(v8)), v7, (uint8_t)((v9 & *(uint8_t *)(this->f0x8_64 + 104)) << 2));
        v11 = (struct s_144c89dd0_35 *)local_50;
        if (((v11 != NULL) & ((uint32_t)v10 == 1)) != 1) {
            return;
        }
        if (v9) {
            v12 = v7;
        } else {
            v12 = v11->f0x0_32;
        }
        if (v4->f0x30_8 != 3) {
            return;
        }
        sub_142b4cb80(v4, v11, ((struct s_1403c5e10_32 *)(sub_1412201c0(v11, v8, ((struct s_1400016d0_33 *)(local_88))))));
        v13 = (struct s_144c89dd0_34 *)this->f0x8_64;
        v14 = v13->f0x68_32;
        v15 = !((v14 >> 8) & 1) << 4;
        v16 = v15 | 6;
        v17 = v16;
        if (((uint8_t)v14 & 0x20) == 0) {
            v17 = v15 | 0xe;
        } else if (!f32_lessgreater(0.0f, v13->f0x54_f32)) {
            v17 = v15 | 0xe;
        } else {
            v18 = ((uint64_t)(sub_1450da490(*(uint32_u *)(local_88 + 156))));
            if (v18 != 0) {
                v19 = (uint32_t)-(int32_t)(0.0f < v13->f0x50_f32);
                v20 = (struct s_144c89dd0_37 *)local_88;
                local_80 = v18;
                sub_143044790(v20, ~v19 & 0x3e000000);
                v21 = local_80 + 89;
                *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
                *(uint8_t *)local_78 = v16;
                v22 = v20->f0x30_8;
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                v24 = (uint32_t)(((uint64_t)v20 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_78[4] = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_78[8] = 0x1ffff;
                *(ptr_u *)&local_78[16] = v8;
                *(uint32_u *)&local_78[24] = v12;
                *(uint64_u *)&local_78[28] = 0;
                *(uint32_u *)&local_78[36] = 0xffffffff;
                sub_1440b73e0(((struct s_140e432b0_32 *)(local_78)), 2);
                sub_141bd35e0(v4, ((struct s_140a36cc0_32 *)(local_78)));
                sub_1414b6bb0(v4);
                sub_1414b6bb0(v20);
                if ((((*(uint8_t *)(this->f0x8_64 + 104) & 0x10) == 0) & (v3 != NULL)) == 0) goto L_b28;
                v25 = (struct s_1417fbc60_1 *)sub_1417fbb90(0x54eff150);
                if (v25 == NULL) goto L_b29;
                sub_1417fbc60(v4, v25, 0);
                v26 = (struct s_142137b90_0 *)VCALL(v3, 76)(v3, 1);
                if (v26 == NULL) goto L_b29;
                sub_144d992b0(v26);
                goto L_b29;
            }
        }
        v27 = (struct s_144c89dd0_40 *)local_88;
        *(uint8_t *)local_78 = v17;
        v28 = v27->f0x30_8;
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v30 = (uint32_t)(((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_78[4] = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_78[8] = 0x1ffff;
        *(ptr_u *)&local_78[16] = v8;
        *(uint32_u *)&local_78[24] = v12;
        *(uint64_u *)&local_78[28] = 0;
        *(uint32_u *)&local_78[36] = 0xffffffff;
        sub_1440b73e0(((struct s_140e432b0_32 *)(local_78)), 2);
        sub_141bd35e0(v4, ((struct s_140a36cc0_32 *)(local_78)));
        sub_1414b6bb0(v4);
        sub_1414b6bb0(v27);
    L_b28:
        v31 = (struct s_141315da0_2 *)sub_1412201c0(v11, v8, ((struct s_1400016d0_33 *)(local_88)));
        sub_141315da0(v4, v11, v31, (uint8_t)((*(uint32_u *)(this->f0x8_64 + 104) >> 8) & 1));
    L_b29:
        v32 = (struct s_144c89dd0_42 *)local_88;
        if ((this->f0xe8_8 & 1) == 0 && v32->f0x30_8 == 3) {
            v33 = ((char *)((void *)this)) + 216;
            sub_141677b70(v32, v4, ((struct s_1400016d0_33 *)(this->f0xe0_64)));
            sub_140019720(((struct s_140019720_0 *)(v33)), v4);
            this->f0xe8_8 = this->f0xe8_8 | 2;
        }
    } else {
        this->f0xe8_8 = v1 | 4;
    }
    return;
}

void class_1466ffd70::vf42(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    uint8_t v1, v2, v25, v29, v36;
    void *v3, *v23, *v39;
    struct s_144c8a240_34 *v4;
    struct s_144c8a240_33 *v5, *v7, *v9, *v13, *v24, *v33, *v38, *v40, *v41;
    uint64_t v6, v8, v11, v12, v17, v32, v43, v44, v45, v48;
    int32_t v10, v16, v19, v20, v21, v22, v27, v28, v31, v35;
    bool v14;
    struct s_144c8a240_36 *v15;
    struct s_144c8a240_35 *v18;
    struct s_144c8a240_38 *v26;
    struct s_144c8a240_39 *v30;
    float v34, v37;
    struct s_144c8a240_41 *v42;
    uint128_t v46, v47;
    struct s_144c8ad00_1 *v49;
    uint8_t local_bc[52];
    uint8_t local_88[8];
    uint8_t local_80[40];

    v1 = this->f0xe8_8;
    if (((v1 & 4) == 0 ? (uint32_t)1 : 8) == (uint32_t)a3) {
        v2 = a2 != NULL;
        if ((v2 & ((uint32_t)a3 == 1)) == 1 && a2->f0x51_8 == 1) {
            this->f0xe8_8 = v1 | 4;
            return;
        }
        v3 = ((char *)((void *)this)) + 152;
        a3 = (uint32_t)a3;
        v4 = (struct s_144c8a240_34 *)sub_145228e00(((struct s_1403805c0_0 *)(v3)));
        if (__builtin_expect(!!(v4 == NULL && *(uint32_u *)(this->f0x8_64 + 64) != 0), 0)) {
            return;
        }
        v5 = (struct s_144c8a240_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = ((uint64_t)(this->sub_145b7d5f0()));
            v7 = (struct s_144c8a240_33 *)this->f0x8_64;
            *(uint64_u *)&local_bc[36] = v6;
            if (__builtin_expect(!!((uint8_t)sub_145b7d580((uint8_t)v7->f0x68_32, ((struct class_1462e6510 *)(v5)), v4, ((void *)(v6))) != 0), 1)) {
                v8 = sub_141564050(((struct s_1400016d0_33 *)(v5)));
                if (__builtin_expect(!!(v8 != 0), 1)) {
                    *(uint64_u *)&local_bc[20] = v8;
                    *(uint64_u *)&local_bc[28] = (v8 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_bc[4] = 0;
                    v9 = NULL;
                    goto L_b16;
                }
            }
            v9 = (struct s_144c8a240_33 *)sub_144c8a9c0(this, ((struct s_140007de0_32 *)(a2)));
            if (v9 == NULL) goto L_b7;
            v7 = (struct s_144c8a240_33 *)this->f0x8_64;
            *(uint64_u *)&local_bc[4] = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            *(uint64_u *)&local_bc[20] = 0;
            *(uint64_u *)&local_bc[28] = 0;
        L_b16:
            if (v7->f0x58_64 != 0) {
                sub_14530f020(local_80, ((struct s_1400016d0_33 *)(v5)));
                sub_141ff0af0(((struct s_1400016d0_33 *)(v5)), *(uint64_u *)local_80 | *(uint64_u *)(this->f0x8_64 + 88));
                v7 = (struct s_144c8a240_33 *)this->f0x8_64;
            }
            v10 = v7->f0x4c_32;
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = v10;
            } else {
                *(uint64_u *)local_80 = 0;
                *(uint64_u *)local_88 = 0;
                v12 = sub_14149f280(local_80, local_88, v4, ((struct s_1400016d0_33 *)(v5)), *(uint64_u *)&local_bc[36], 0, 0);
                v13 = ((struct s_144c8a240_33 *)(*(ptr_u *)local_88));
                if (__builtin_expect(!!(((v13 != NULL) & ((uint32_t)v12 == 1)) != 1), 0)) {
                    v11 = 0;
                } else {
                    v11 = v13->f0x0_32;
                }
            }
            v14 = v4 == NULL;
            if (v14) {
                if (*(uint8_t *)&local_bc[4] == 0) goto L_b7;
            } else {
                if ((uint32_t)v11 != 0) {
                    v15 = (struct s_144c8a240_36 *)sub_144f3f020(v4->f0x9c_32);
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v15->f0x30_64)), ((void *)(v15->f0x40_64)), (uint32_t)v11))) + 8);
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                            if (v18 != NULL) {
                                v19 = v18->f0x30_32;
                                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                v21 = (v20 >> 17) & 0x3ff;
                                v22 = (v20 & v19) ^ v19;
                                v23 = (void *)((((v16 >> 22) ^ v21) | v22) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
                                if (__builtin_expect(!!(((v23 == v5) | (v23 == NULL)) == 0), 1)) {
                                    if ((*(uint8_t *)(this->f0x8_64 + 104) & 1) == 0) {
                                        if (*(uint8_t *)&local_bc[4] == 0) {
                                            return;
                                        }
                                        VCALL(v9, 0)(v9, 1, v22, v21); return;
                                    }
                                    sub_142f87020(((struct s_1400016d0_33 *)(v23)), 0);
                                }
                            }
                        }
                    }
                }
                v24 = (struct s_144c8a240_33 *)this->f0x8_64;
                *(uint64_u *)&local_bc[12] = v11;
                if (v24->f0x60_64 != 0) {
                    sub_14530f020(local_80, v4);
                    sub_141ff0af0(v4, *(uint64_u *)local_80 | *(uint64_u *)(this->f0x8_64 + 96));
                }
                *(ptr_u *)&local_bc[44] = v9;
                v25 = v4->f0x30_8;
                if (v25 == 3) {
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = (uint32_t)(((uint64_t)v4 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000;
                    *(uint32_u *)local_88 = v28 | v27;
                    *(ptr_u *)local_80 = local_88;
                    *(ptr_u *)&local_80[8] = (void *)sub_144c8aba0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
                    *(uint8_t *)local_80 = 6;
                    v29 = v5->f0x30_8;
                    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                    v31 = (uint32_t)(((uint64_t)v5 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                    v32 = *(uint64_u *)&local_bc[36];
                    *(uint32_u *)&local_80[4] = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_80[8] = 0x1ffff;
                    *(uint64_u *)&local_80[16] = v32;
                    *(uint32_u *)&local_80[24] = *(uint64_u *)&local_bc[12];
                    *(uint64_u *)&local_80[28] = 0;
                    *(uint32_u *)&local_80[36] = 0xffffffff;
                    sub_1440b73e0(((struct s_140e432b0_32 *)(local_80)), 2);
                    sub_141bd35e0(v4, ((struct s_140a36cc0_32 *)(local_80)));
                }
                v33 = (struct s_144c8a240_33 *)this->f0x8_64;
                v34 = v33->f0x54_f32;
                if (v34 >= 0.0f) {
                    sub_141ff0bb0(((struct s_1400016d0_33 *)(v5)), v34, (uint8_t)((v33->f0x68_32 & 4) >> 2));
                    v33 = (struct s_144c8a240_33 *)this->f0x8_64;
                }
                v35 = v33->f0x68_32;
                if (__builtin_expect(!!(((uint8_t)v35 & 0x40) == 0), 0)) {
                    v36 = v35;
                } else {
                    v37 = v33->f0x54_f32;
                    if (__builtin_expect(!!(!f32_lessgreater(0.0f, v37)), 0)) {
                        v36 = v35;
                    } else {
                        v38 = (struct s_144c8a240_33 *)sub_1450da490(v5->f0x9c_32);
                        if (v38 == NULL) {
                            v36 = v35;
                        } else {
                            sub_143044790(((struct s_1400016d0_33 *)(v5)), ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v33->f0x50_f32) & v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v37), u128(0x3e0000003e000000, 0x3e0000003e000000), insert128(0x3e000000, as_u32(f32_min_x86(0.125f, v37)), 0, 32)));
                            v38->f0x59_8 = v38->f0x59_8 | 4;
                            v36 = *(uint32_u *)(this->f0x8_64 + 104);
                        }
                    }
                }
                if (__builtin_expect(!!((v36 & 0x10) == 0 && v4->f0x30_8 == 3), 1)) {
                    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) != 0) {
                        sub_145100600(((struct s_1403805c0_0 *)(v3)), local_80);
                        v39 = *(ptr_u *)local_80;
                        if (v39 != NULL) {
                            v40 = (struct s_144c8a240_33 *)sub_1417fbb90(0x54eff150);
                            if (v40 != NULL) {
                                sub_1417fbc60(v4, ((struct s_1417fbc60_1 *)(v40)), 0);
                                v41 = (struct s_144c8a240_33 *)VCALL(v39, 76)(v39, 1);
                                if (v41 != NULL) {
                                    sub_144d992b0(((struct class_1466cb1e0 *)(v41)));
                                }
                            }
                        }
                    }
                }
                v9 = ((struct s_144c8a240_33 *)(*(ptr_u *)&local_bc[44]));
                if (*(uint8_t *)&local_bc[28] != 0) {
                    *(uint32_u *)local_bc = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v42 = ((struct s_1408fe640_0 *)(*(ptr_u *)&local_bc[20]));
                    v43 = *(uint64_u *)&local_bc[12];
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)local_bc = 0;
                    }
                    sub_141675010(v42, v4, v43, 0, 0, 0, 0, ((uint64_t)(local_bc)), 1, 0);
                    sub_1457eecc0(v42, 0, 0);
                    v44 = v42->f0x7f0_64;
                    if (!((v44 >> 48) & 1)) {
                        v42->f0x7f0_64 = v44 | 0x1000000000000;
                    }
                    if ((*(uint8_t *)(this->f0x8_64 + 105) & 2) == 0) goto L_b7;
                    v45 = v42->f0x9a8_64;
                    if (!((v45 >> 27) & 1)) {
                        v42->f0x9a8_64 = v45 | 0x8000000;
                    }
                    sub_1416753d0(((struct s_1400016d0_33 *)(v5)), 1);
                    goto L_b7;
                }
                if (*(uint8_t *)&local_bc[4] == 0) goto L_b7;
            }
            v46 = *(uint64_u *)(this->f0x8_64 + 80);
            v47 = v_shuffle32x4(v46, v46, 1, 0, 5, 5);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v47, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3) != 0) {
                this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
            } else if (((this->f0xe8_8 >> 2) & v2) != 1) {
                this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
            } else if ((((uint8_t)sub_14023ddb0(a2) ^ 1) | v14) != 0) {
                this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
            } else if (v4->f0x30_8 != 3) {
                this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
            } else {
                v48 = v9->f0x9a8_64;
                if ((v48 >> 32) & 1) {
                    this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
                } else {
                    v9->f0x9a8_64 = v48 | 0x100000000;
                    this->sub_144c8ac00(((struct s_1400016d0_33 *)(v5)), ((struct s_1400016d0_33 *)(v9)));
                }
            }
        }
    }
L_b7:
    if ((uint32_t)a3 != 8) {
        return;
    }
    if ((this->f0xe8_8 & 8) != 0) {
        return;
    }
    v49 = (struct s_144c8ad00_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    this->sub_144c8ad00(v49);
    return;
}

void *sub_144c8a9c0(struct class_1466ffd70 *a1, struct s_144c8a9c0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v14, v18;
    struct s_141675010_1 *v2;
    struct s_144c8a9c0_33 *v3;
    bool v8;
    uint32_t v9, v15;
    void *v11, *v12, *v13;
    struct s_144c8a9c0_34 *v16;
    float v17;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = ((uint64_t)(((struct class_1466ffd70 *)(a1))->sub_145b7d5f0()));
    v2 = (struct s_141675010_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 152)));
    if (v1 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v12))->ctor(((void *)(v1)));
                v13 = ((char *)(v12)) + 2472;
                v14 = *(uint64_u *)v13;
                if (!((v14 >> 9) & 1)) {
                    *(uint64_u *)v13 = v14 | 0x200;
                }
                sub_1454f86a0(((struct s_140005030_32 *)(&local_38)), a2->f0x60_32, 0);
                *(uint64_u *)(((char *)(v12)) + 1280) = local_38;
                v15 = *(uint32_u *)(a1->f0x8_64 + 76);
                local_3c = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_3c = 0;
                }
                sub_141675010(((struct s_1408fe640_0 *)(v12)), v2, v15, 0, 0, 0, 0, ((uint64_t)(&local_3c)), 1, 0);
                v16 = (struct s_144c8a9c0_34 *)a1->f0x8_64;
                v17 = v16->f0x50_f32;
                if (v17 > 0.0f) {
                    sub_143039800(((struct s_1408fe640_0 *)(v12)), 1, v17);
                    v16 = (struct s_144c8a9c0_34 *)a1->f0x8_64;
                }
                if ((v16->f0x69_8 & 2) == 0) {
                    return v12;
                }
                v18 = *(uint64_u *)v13;
                if (!((v18 >> 27) & 1)) {
                    *(uint64_u *)v13 = v18 | 0x8000000;
                }
                sub_1416753d0(((struct s_1400016d0_33 *)(sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80))))), 1);
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_144c8aba0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c8aba0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_141fefd00(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 1); return;
            }
        }
    }
    return;
}

void class_1466ffd70::sub_144c8ac00(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144c8ac00_32 *v1;
    uint64_t local_20;

    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141a88f90(a2, a3) == 0) {
        return;
    }
    sub_1414b6bb0(a2);
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v1 = (struct s_144c8ac00_32 *)local_20;
    if (v1 == NULL) {
        this->f0xe8_8 = this->f0xe8_8 | 8;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        this->f0xe8_8 = this->f0xe8_8 | 8;
        return;
    }
    if (v1->f0x310_8 == 1) {
        if ((*(uint8_t *)(this->f0x8_64 + 104) & 8) == 0) {
            VCALL(v1, 74)(v1, 4);
            sub_143153c20(v1, 4, 0);
            v1->f0x175_8 = v1->f0x175_8 | 2;
            ((void (*)(FD_ANYARGS))sub_140ce9b50)(v1, 1, 0);
            this->f0xe8_8 = this->f0xe8_8 | 8;
            if ((*(uint8_t *)(this->f0x8_64 + 105) & 4) != 0) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_1416753d0)(a2, 1, 0); return;
        }
    }
    sub_143153c20(v1, 4, 0);
    v1->f0x175_8 = v1->f0x175_8 | 2;
    ((void (*)(FD_ANYARGS))sub_140ce9b50)(v1, 1, 0);
    this->f0xe8_8 = this->f0xe8_8 | 8;
    return;
}

void class_1466ffd70::sub_144c8ad00(struct class_1462e6510 *a2)
{
    uint8_t v1;
    struct s_144c8ad00_32 *v2;

    v1 = this->f0xe8_8;
    if ((((a2 == NULL) | v1) & 1) != 0 || (v1 & 2) == 0 || a2->f0x30_8 != 3) {
        return;
    }
    if ((a2->f0xed_8 & 1) != 0) {
        v2 = (struct s_144c8ad00_32 *)sub_140b07760(a2);
        if (v2 != NULL) {
            if ((uint8_t)sub_141431630(v2->f0xd0_32) != 0) {
                if (v2->f0x4c8_64 == this->f0xe0_64) goto L_b8;
            }
        }
    }
    sub_141677b70(((struct s_1400016d0_33 *)(a2)), 0, ((struct s_1400016d0_33 *)(this->f0xe0_64)));
L_b8:
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)this)) + 216)), 0);
    this->f0xe8_8 = (this->f0xe8_8 & 0xfc) + 1;
    return;
}

void class_1466ffd70::sub_144c8ada0(struct s_144c8ada0_1 *a2)
{
    uint32_t v1;
    struct s_144c8ada0_34 *v2;
    void *v3;

    v1 = *(uint32_u *)(this->f0x8_64 + 76);
    if ((uint8_t)sub_144891da0(*(uint32_u *)(a2->f0x8_64 + 176), v1) != 0) {
        v2 = (struct s_144c8ada0_34 *)sub_144eae890(a2->f0x110_32);
        if (v2 != NULL) {
            v3 = (void *)sub_140890620(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1410ff3c0(v3, v1, 0, 0);
                this->f0xe9_8 = 1;
            }
        }
    }
    return;
}
