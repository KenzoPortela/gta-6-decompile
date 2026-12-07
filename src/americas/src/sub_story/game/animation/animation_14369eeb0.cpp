#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14369eeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/animation/animation_140b9a7d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/animation/animation_141d57ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711990.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

void class_1464e7ef0::vf47(void *a2)
{
    struct s_14369eeb0_32 *v1;
    struct s_14093dff0_0 *v2;
    uint64_t v3, v7;
    uint32_t v4, v5, v6;
    uint32_t local_34;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    sub_14369f430(&local_34, v1->f0x9c_32);
    v2 = (struct s_14093dff0_0 *)this->f0x980_64;
    if ((uint8_t)sub_144d9db40(v2) != 0) {
        v3 = ((uint64_t)(sub_14093dff0(v2)));
        if (v3 != 0) {
            v4 = local_34;
            if (*(uint32_u *)(v3 - 4) != v4) {
                sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2432)));
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
                v5 = v4;
                goto L_b6;
            }
        }
        v6 = (uint32_t)sub_14369f470(this, v1);
        goto L_b8;
    }
    v5 = local_34;
L_b6:
    v7 = sub_14369f470(this, v1);
    v6 = v7;
    if (v5 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2432)), v5, (uint32_t)v7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
L_b8:
    if ((uint8_t)sub_144d9db40(((void *)(this->f0x980_64))) != 0) {
        if (__builtin_expect(!!((uint32_t)(int8_t)this->f0x988_8 != v6), 0)) {
            sub_145364dc0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2432)), v6); return;
        }
    }
    return;
}

int32_t class_1464e7ef0::vf50(struct s_14369ef90_1 *a2)
{
    struct s_14369ef90_32 *v1;
    uint32_t v2, v8, v11, v12;
    uint64_t v3;
    struct s_14501bb20_0 *v4;
    struct s_14369ef90_33 *v5;
    struct s_14369ef90_34 *v6;
    struct s_1453242e0_0 *v7;
    struct s_14369ef90_35 *v9;
    struct s_14369ef90_36 *v10;
    uint128_t local_38;

    v1 = (struct s_14369ef90_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 118) & 0x20) != 0 || (*(uint8_t *)(v3 + 258) & 0x20) != 0) {
            return 180;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_38, v2, 50) != 0), 0)) {
        return 433;
    }
    v4 = (struct s_14501bb20_0 *)a2->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 315;
    }
    if ((uint8_t)sub_14501bb20(v4, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
        return 315;
    }
    v5 = (struct s_14369ef90_33 *)sub_144f200a0(this->f0x58_32);
    if (v5 != NULL) {
        v6 = (struct s_14369ef90_34 *)sub_144ef6280(v5->f0x9c_32);
        if (v6 != NULL) {
            if ((v6->f0x76_8 & 0x40) != 0 || (v6->f0x102_8 & 0x40) != 0) {
                return 41;
            }
            if ((v6->f0x31_8 & 0x10) != 0 || (v6->f0xbd_8 & 0x10) != 0) {
                return 267;
            }
            if ((v6->f0x4f_8 & 0x20) != 0 || (v6->f0xdb_8 & 0x20) != 0) {
                return 267;
            }
            if ((int32_t)v6->f0x2c_32 < 0 || (int32_t)v6->f0xb8_32 < 0) {
                return 267;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(a2->f0x0_64)), v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
            return 313;
        }
        v7 = (struct s_1453242e0_0 *)sub_144fdf400(v5->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_1453242e0(v7) != 0) {
                return 93;
            }
        }
    }
    v8 = *(uint32_u *)(a2->f0x0_64 + 156);
    v9 = (struct s_14369ef90_35 *)sub_144e23bb0(v8);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 3) != 0) {
            return 128;
        }
    }
    v10 = (struct s_14369ef90_36 *)sub_1450da490(v8);
    if (v10 != NULL) {
        if (v10->f0x1d0_32 == 2) {
            return 359;
        }
    }
    if ((uint8_t)sub_144f47310(v8, 1) != 0) {
        return 319;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1406ceb60)(v8, 1)   != 0) {
        return 642;
    }
    v11 = *(uint32_u *)(a2->f0x0_64 + 156);
    if (__builtin_expect(!!(sub_144f3e9a0(v11, 0, 0xffffffff) != 0), 0)) {
        return 296;
    }
    if ((uint8_t)sub_140b9a7d0(v11) != 0) {
        return 295;
    }
    v12 = (uint8_t)sub_1436288f0(*(uint32_u *)(a2->f0x0_64 + 156)) != 0 ? (uint32_t)1 : 969;
    return v12;
}

void class_1464e7ef0::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v6;
    struct s_14369f1e0_32 *v2;
    struct s_14369f1e0_33 *v3;
    uint8_t v4;
    struct s_14369f1e0_34 *v5;
    uint64_t v7, v9;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_450[56];
    uint64_t local_418;
    uint64_t local_318;
    uint8_t local_2e8[200];
    uint8_t local_1f8[16];
    uint8_t local_1e8[212];
    uint8_t local_d8[104];

    this->f0x990_32 = *(uint32_u *)&g_14abbef40;
    v1 = a2->f0x9c_32;
    v2 = (struct s_14369f1e0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return;
    }
    v3 = (struct s_14369f1e0_33 *)sub_144f200a0(this->f0x58_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v4 = v3->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[40] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xdf8f8014;
    *(uint32_u *)&local_d8[52] = 1;
    *(uint32_u *)&local_d8[100] = 10;
    *(uint16_u *)&local_1e8[5] = 257;
    *(uint8_t *)local_1e8 = 1;
    ((void (*)(FD_ANYARGS))sub_1415b4390)(local_1e8, 0);
    *(uint8_t *)&local_1e8[112] = 0;
    sub_141aa9b10(((struct s_1402246e0_0 *)(local_1f8)), 0x3755f240);
    if ((uint8_t)sub_141774370(a2, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)local_2e8))->ctor(a2, 2, 0, 0, 0xffffffff);
            ((struct class_14629e570 *)((struct class_14629e570 *)&local_418))->ctor_2(a2, v3);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_450)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_418)), ((struct s_140057960_0 *)(local_450)));
            if ((uint8_t)sub_140dc0a70(1, v3, &local_418) != 0) {
                v7 = sub_144ef6280(v3->f0x9c_32);
                if (v7 != 0) {
                    if ((*(uint8_t *)(v7 + 149) & 0x20) != 0 || (*(uint8_t *)(v7 + 289) & 0x20) != 0) goto L_b12;
                }
                *(uint32_u *)&local_2e8[196] = 0xaf3c5c40;
                sub_14082e8f0(v3, local_2e8);
            }
        L_b12:
            local_418 = (uint64_t)&g_1467149b0;
            v8 = (struct s_1450cb0e0_0 *)local_318;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, &local_318);
            }
            local_318 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_418))->dtor();
            sub_140557e50(((struct class_146209880 *)(local_2e8)));
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1e8[210] != 0) {
        v9 = *(uint64_u *)&local_1e8[200];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

uint64_t sub_14369f430(void *a1, uint32_t a2)
{
    struct s_14369f430_32 *v1;
    uint64_t v2;

    v1 = (struct s_14369f430_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = 0xd63062c6;
    } else {
        v2 = (v1->f0x2b_8 & 8) == 0 ? (uint32_t)0x90d5b24c : 0xd63062c6;
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

int32_t sub_14369f470(struct class_1464e7ef0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v12, v15, v16;
    uint64_t v4, v13;
    struct s_14369f470_32 *v5;
    void *v8, *v9;
    struct s_14369f470_33 *v10;
    struct s_14369f470_34 *v11;
    struct s_14369f470_35 *v14;

    if (a1->f0x70_32 - 2 < 5) {
        v1 = 7;
    L_b20:
        return v1;
    }
    v2 = a1->f0x990_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06c0(v2) < 1000) {
            return 7;
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48))) == 0) {
        return 5;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 5;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 5;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 5;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 5;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 5;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return 5;
    }
    v10 = (struct s_14369f470_33 *)sub_144f013e0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL || (v10->f0x5a1_8 & 1) == 0) {
        return 5;
    }
    v11 = (struct s_14369f470_34 *)sub_144f01450(v10);
    if (v11 == NULL) {
        return 5;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 64))) == 0) {
        return 5;
    }
    v12 = v11->f0x68_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16)) {
                if ((uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a2) {
                    v1 = 6;
                    goto L_b20;
                }
            }
        }
    }
    return 5;
}
