#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c45f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710810.h"
#include "americas/src/sub_story/game/vfx/vfx_144c45db0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145a85e70.h"

void class_146707ec0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c45f00_33 *v1, *v2, *v3, *v5, *v8;
    bool v4, v7;
    uint32_t v6, v18, v23, v24;
    uint128_t v9, v10, v11, v13;
    uint64_t v12, v14, v19, v21, v26;
    struct s_144c45f00_35 *v15;
    uint16_t v16;
    struct s_144c45f00_36 *v17, *v20;
    void *v22;
    struct class_14621d5c0 *v25;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[24];
    uint8_t local_280[56];
    uint8_t local_248[104];
    uint8_t local_148[52];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c45f00_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v2 = (struct s_144c45f00_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v3 = v2 == NULL ? v1 : v2;
    v4 = v3 == NULL;
    if (!v4) {
        if (*(uint8_t *)(this->f0x8_64 + 72) != 0) {
            if ((uint8_t)sub_14041bb10(v3->f0x9c_32) == 0) {
                v5 = (struct s_144c45f00_33 *)sub_145a85e70(v3);
                if (v5 != NULL) {
                    v6 = v3->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v6) == 0) {
                        if ((uint8_t)sub_144e72580(v6) == 0) {
                            if (v5->f0x238_8 == 0) {
                                v5->f0x238_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = v1 == NULL;
    if (v7) {
        v8 = NULL;
    } else {
        v8 = (struct s_144c45f00_33 *)sub_144efb210(v1->f0x9c_32);
    }
    if (((v8 != NULL) | v4) == 0) {
        v8 = (struct s_144c45f00_33 *)sub_144efb210(v3->f0x9c_32);
    }
    if (v8 == NULL) {
        if (a2 == 0) {
            return;
        }
        if (v7) {
            if (v4) {
                sub_1450fcbe0(((void *)(a2)), local_248);
                v9 = *(uint128_t *)&local_248[16];
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_2b8 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                goto L_b26;
            }
            v11 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v12 = (uint64_t)local_2a8;
        } else {
            v11 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v12 = (uint64_t)local_298;
        }
        *(uint128_t *)v12 = v11;
        sub_144dc3790(((void *)(v12)), &local_2b8);
    L_b26:
        v13 = local_2b8;
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_248[32] = v13;
        *(uint64_u *)&local_248[48] = 0;
        *(uint8_t *)&local_248[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)&g_14ab7743c;
        *(uint32_u *)&local_248[88] = 109;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        *(uint32_u *)&local_248[76] = 0x200000;
        *(uint32_u *)&local_248[92] = 2;
        *(uint64_u *)&local_248[96] = v14;
        v15 = (struct s_144c45f00_35 *)sub_140ba5010(((struct s_140004850_16 *)(local_248)));
        if (v15 == NULL) {
            return;
        }
        v16 = *(uint16_u *)&g_14ab76988;
        if (v16 == 0) {
            return;
        }
        v17 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
        v18 = v15->f0x14_32;
        v19 = v16;
        v20 = v17;
        do {
            v21 = v19 >> 1;
            v22 = ((char *)((void *)v20)) + (v21 << 4);
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v18 ? v21 : ~v21 + v19;
            v20 = (struct s_144c45f00_36 *)(v23 < v18 ? (uint64_t)v22 + 16 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        if ((uint64_t)v20 == (uint64_t)v17 + ((uint32_t)v16 << 4) || v20->f0x0_32 != v18) {
            return;
        }
        v8 = (struct s_144c45f00_33 *)v20->f0x8_64;
        if (v8 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_140083270(v8->f0x18c_32) != 0) {
        return;
    }
    sub_141d6e4c0(v8, 2);
    if ((uint8_t)sub_14041bb10(v3->f0x9c_32) == 0) {
        v24 = v1->f0x9c_32;
        if ((uint8_t)sub_1403dc100(v24) == 0) {
            return;
        }
        if ((uint8_t)sub_14506d5a0(v24) == 0) {
            return;
        }
        v25 = (struct class_14621d5c0 *)sub_140871a00();
        if (v25 == NULL) {
            v26 = v1->f0x9c_32;
            v25 = NULL;
        } else {
            ((struct class_14621d5c0 *)(v25))->ctor(((struct s_1400016d0_33 *)(v3)), 74, 0, 0, 0xffffffff);
            v26 = v1->f0x9c_32;
        }
        sub_140871790(v26, v25);
    } else {
        ((struct class_14628eb50 *)((struct class_14628eb50 *)local_248))->ctor_2(((struct s_1400016d0_33 *)(v3)), ((struct s_1400016d0_33 *)(v3 != v1 ? (uint64_t)v1 : 0)));
        *(uint32_u *)&local_148[48] = 0x44fa5315;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_280)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_248)), ((struct s_140057960_0 *)(local_280)));
        sub_1419ceba0(v8, ((struct s_1400016d0_33 *)(v3)), 2, 0);
        *(ptr_u *)local_248 = (void *)&g_1467149b0;
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
        if (v27 != NULL) {
            sub_1450cb0e0(v27, local_148);
        }
        *(uint64_u *)local_148 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_248))->dtor();
    }
    return;
}
