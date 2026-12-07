#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_1419bba60.h"
#include "americas/src/sub_story/game/network/network_1419bba90.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141b0beb0.h"
#include "americas/src/sub_story/game/network/network_141cbe220.h"
#include "americas/src/sub_story/game/network/network_141dbe450.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613890.h"
#include "americas/src/sub_story/game/network/network_145613ed0.h"
#include "americas/src/sub_story/game/network/network_145614c20.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458003a0.h"
#include "americas/src/sub_story/game/network/network_145db1f40.h"

int32_t class_14654d830__vf6(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    return sub_143db9950(((struct s_14007c4d0_32 *)(a5)), a2, a3, a4);
}

int32_t sub_143db9950(struct s_143db9950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v8, v9;
    struct s_143db9950_32 *v2, *v3;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v16, v17;
    bool v15;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = a4;
    v2 = (struct s_143db9950_32 *)sub_141898770(0, 464);
    if (v2 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v3 = NULL;
        v2 = NULL;
    } else {
        ((struct class_14654cfc0 *)((struct class_14654cfc0 *)v2))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v2)));
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db9c70(v2, a2, a3, v1) == 0) {
                v4 = v2->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2);
                VCALL(v2, 8)(v2,   &v6);
                local_40 = v4;
                local_48 = v5;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                v1 = v5;
            } else {
                if ((uint8_t)sub_141898960(v2, a1) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v2;
                    sub_141897a80(((struct s_140201750_32 *)(v2)));
                    v9 = sub_141897aa0(&local_30, 0);
                    v1 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v2)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(v2, ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                        v3 = NULL;
                        goto L_b18;
                    }
                    v3 = v2;
                    v2 = NULL;
                    goto L_b18;
                }
                v10 = v2->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2);
                VCALL(v2, 8)(v2,   &v6);
                local_40 = v10;
                local_48 = v11;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                v1 = v11;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v2->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v2, 8)(v2), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v1 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v2, 8)(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(v2, ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v3 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    v17 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v3)));
    return v17;
}

struct class_14654cfc0 *class_14654cfc0::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_14654cfc0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->ctor(v1);
    this->vt = ((struct class_14654cfc0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->ctor();
    this->f0x1a8_64 = 0;
    this->vt = ((struct class_14654cfc0_vtbl *)((void *)&g_14654cfc0));
    this->f0x140_64 = (uint64_t)"pH";
    sub_141cbe220(((struct class_14654d4a0 *)(this)));
    return this;
}

int8_t sub_143db9c70(struct s_143db9c70_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v8;
    uint32_t v5, v7;

    if (__builtin_expect(!!(a2 > 3), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v2 = 1;
        v3 = 60;
        v4 = 0xb6e4ce46;
    } else if (a3 != -1) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (a4 <= 100) {
                if ((uint8_t)sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2) == 0) {
                    return 0;
                }
                a1->f0x1b8_32 = a3;
                sub_1400b8000(((char *)((void *)a1)) + 444, ((void *)("%d")), a3);
                a1->f0x1b0_32 = a2;
                a1->f0x1b4_32 = a4;
                return 1;
            }
            v5 = a1->f0x110_32;
            v6 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 63, 0x9399dced, 8755, (uint32_t)v6, v5, a3, a4);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
            v2 = 1;
            v3 = 63;
            v4 = 0xaf92d45a;
        } else {
            v7 = a1->f0x110_32;
            v8 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 62, 0xd39afc4e, 563, (uint32_t)v8, v7, a3);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
            v2 = 1;
            v3 = 62;
            v4 = 0xf9bf234b;
        }
    } else {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v2 = 1;
        v3 = 61;
        v4 = 0xe93debe4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t class_14654cfc0__vf7(void)
{
    return 0x66d51d3d;
}

uint64_t sub_143db9e00(void)
{
    return (uint64_t)&g_146c31fa8;
}

uint64_t class_14654cfc0__vf9(void)
{
    return (uint64_t)&g_1498c1368;
}

int32_t class_14654cfc0::vf18()
{
    struct s_143db9e20_32 *v1;
    uint64_t v2, v6, v7, v10, v14, v17, v18, v19, v21;
    struct s_143db9e20_33 *v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    void *v8, *v9, *v12, *v13;
    uint32_t v11, v16, v20;
    uint32_t v15;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_143db9e20_32 *)sub_1419db790();
    v2 = sub_145db1f40(((void *)(v1->f0x78_64)), this->f0x1b0_32);
    if (v2 == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v3 = (struct s_143db9e20_33 *)sub_144f507b0();
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v5 = 1;
        v6 = 91;
        v7 = 0x1e1ad10c;
    } else {
        v8 = (void *)v3->f0x180_64;
        if (v8 != NULL) {
            v9 = ((char *)((void *)this)) + 328;
            if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v9)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27010002) != 0) {
                if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v9)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                    v10 = this->f0x160_64;
                    v11 = this->f0x1b4_32;
                    v12 = ((char *)((void *)this)) + 444;
                    v13 = (void *)VCALL(v8, 3)(v8);
                    v14 = VCALL(v8, 2)(v8);
                    v15 = (uint32_t)sub_1455ebde0(((struct s_1455ec470_0 *)(*(uint64_u *)(this->f0x1a8_64 + 16))), v2, (uint32_t)v14, v13, ((uint64_t)(v12)), v11, v10);
                    if (v15 > -1) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    v16 = this->f0x110_32;
                    v17 = this->vt->vf7(this);
                    this->vt->vf8(this,   &v18);
                    local_40 = v15;
                    local_50 = v16;
                    local_58 = v17;
                    local_60 = 0x5833;
                    *(uint32_u *)local_68 = 0xd3915e;
                    v19 = (uint64_t)"XblAchievementsUpdateAchievementForTitleIdAsync";
                    goto L_b8;
                }
            }
            v20 = this->f0x110_32;
            v21 = this->vt->vf7(this);
            this->vt->vf8(this,   &v18);
            local_50 = v20;
            local_58 = v21;
            local_60 = 2099;
            *(uint32_u *)local_68 = 0xc1df99d8;
            v19 = (uint64_t)"XblAchievementsUpdateAchievementForTitleIdAsync";
        L_b8:
            local_48 = v19;
            sub_1402675a0(v18, 4, __noarg, 105, *(uint64_u *)local_68, local_60);
            ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
            return 0;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v5 = 1;
        v6 = 94;
        v7 = 0x6d23973e;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int8_t sub_143dba010(struct class_14654e8f0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a2 > 3), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v2 = 1;
        v3 = 153;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            v5 = sub_1458003a0(a1, a2);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            a1->f0x1c0_32 = a4;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v2 = 1;
        v3 = 155;
        v4 = 0xe997ac91;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_143dba090(struct s_143dba090_0 *a1)
{
    void *v1, *v20, *v21, *v26, *v29, *v30, *v32, *v33;
    int32_t v2, v19;
    uint32_t v3, v10, v23, v24, v25;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v22, v27, v28;
    bool v31;
    struct s_145614d00_0 *v34;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) - 320;
    *(uint64_u *)local_68 = 0;
    v2 = (uint32_t)sub_1455ebdb0(a1->f0x20_64, ((uint64_t)(local_68)));
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        local_88 = v2;
        local_90 = v3;
        local_98 = v4;
        local_a0 = 1331;
        local_a8 = 0xafa8b944;
        v6 = 4;
        v7 = 217;
        v8 = sub_1402675a0(v5, v6, __noarg, v7, local_a8, local_a0);
    } else {
        v9 = *(uint64_u *)local_68;
        local_70 = 0;
        v8 = sub_1455ebae0(v9, &local_48, &local_70);
        if ((int32_t)v8 < 0) {
            v10 = *(uint32_u *)(((char *)((void *)a1)) - 48);
            v11 = VCALL(v1, 7)(v1);
            VCALL(v1, 8)(v1,   &v12);
            local_88 = v8;
            local_90 = v10;
            local_98 = v11;
            local_a0 = 1331;
            local_a8 = 0xec880e22;
            v13 = 4;
            v14 = 224;
            v8 = sub_1402675a0(v12, v13, __noarg, v14, local_a8, local_a0);
        } else {
            v15 = local_70;
            *(ptr_u *)&local_68[8] = v1;
            if (v15 != 0) {
                *(ptr_u *)&local_68[16] = a1;
                v16 = 0;
                do {
                    v17 = local_48 + v16 * 200;
                    v18 = atoi(((void *)(*(uint64_u *)v17)));
                    v19 = a1->f0x80_32;
                    if (v19 >= 1) {
                        v20 = (void *)a1->f0x78_64;
                        v21 = ((char *)(v20)) + 16;
                        v22 = 0;
                        do {
                            if (*(uint32_u *)v21 != (uint32_t)v18) goto continue_143dba143;
                            v23 = *(uint32_u *)(v17 + 40);
                            v24 = v23 == 1 ? (uint32_t)100 : 0;
                            if (v23 != 3) {
                                v25 = v23;
                            } else {
                                v26 = (void *)(v17 + 56);
                                if (*(uint64_u *)v26 == 0) {
                                    v25 = v23;
                                } else {
                                    *(uint64_u *)&local_68[24] = v16;
                                    *(uint32_u *)&local_7c[4] = v23;
                                    *(uint32_u *)&local_7c[8] = v18;
                                    v27 = 16;
                                    v28 = 0;
                                    do {
                                        v29 = *(ptr_u *)(v17 + 48);
                                        *(uint32_u *)local_7c = 0;
                                        local_80 = 0;
                                        v30 = ((char *)(v29)) + v27;
                                        if ((uint32_t)sub_141b0beb0(((void *)(*(uint64_u *)(((char *)(v30)) - 8))), ((void *)("%f")), local_7c)   != 1) goto continue_b15;
                                        if ((uint32_t)sub_141b0beb0(((void *)(*(uint64_u *)v30)), ((void *)("%f")), &local_80)   == 1) {
                                            v24 = (uint32_t)sub_143dba360(*(uint32_u *)local_7c, local_80);
                                        }
                                    continue_b15:
                                        v28 = v28 + 1;
                                        v27 = v27 + 24;
                                    } while (v28 < *(uint64_u *)v26);
                                    a1 = ((struct s_143dba090_0 *)(*(ptr_u *)&local_68[16]));
                                    v25 = *(uint32_u *)&local_7c[4];
                                    v20 = (void *)a1->f0x78_64;
                                    v18 = *(uint32_u *)&local_7c[8];
                                    v16 = *(uint64_u *)&local_68[24];
                                }
                            }
                            v31 = v25 == 1;
                            v32 = ((char *)(v20)) + (uint64_t)(uint32_t)v22 * 40;
                            ((struct class_1461ba660 *)((struct class_1461ba660 *)v32))->vf9((uint32_t)v18);
                            sub_1419bba60(((struct s_14090e140_32 *)(v32)), v31);
                            sub_1419bba90(((struct s_140050480_35 *)(v32)), v24);
                            v8 = sub_143dba3a0(v24, *(uint32_u *)(((char *)(v32)) + 28));
                            sub_140864100(((struct class_1462f1ef0 *)(v32)), (uint32_t)v8);
                            goto continue_b18;
                        continue_143dba143:
                            v22 = v22 + 1;
                            v21 = ((char *)(v21)) + 40;
                        } while ((uint64_t)v19 != v22);
                    }
                    v33 = *(ptr_u *)&local_68[8];
                    v8 = sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v33, 8)(v33, (int64_t)v19))), 5, 253, 0x1242a02c);
                continue_b18:
                    v16 = v16 + 1;
                } while (v16 < local_70);
            }
        }
    }
    v34 = ((struct s_145614d00_0 *)(*(ptr_u *)local_68));
    if (v34 != NULL) {
        v8 = sub_1455ebe40(v34);
    }
    return v8;
}

int64_t sub_143dba360(uint128_t a1, float a2)
{
    float v1;

    if (f32_lessgreater(as_f32((uint32_t)a1), a2) || f32_unordered(as_f32((uint32_t)a1), a2)) {
        v1 = as_f32((uint32_t)a1) * 100.0f / a2;
        return f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v1)), 0, 32)))));
    }
    return 100;
}

uint64_t sub_143dba3a0(uint32_t a1, uint32_t a2)
{
    if (a2 == 0) {
        return a1 > 99;
    }
    return f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2 * 0.01f * f32_min_x86((float)(int64_t)(uint64_t)a1, 100.0f)));
}

uint64_t class_14654e8f0__vf7(void)
{
    return 0xaf2b0502;
}

uint64_t class_14654e8f0__vf9(void)
{
    return (uint64_t)&g_1498c1238;
}

int32_t class_14654e8f0::vf18()
{
    struct s_143dba400_32 *v1;
    uint64_t v2, v6, v7, v10, v12, v15, v16, v17, v19;
    struct s_143dba400_33 *v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    void *v8, *v9;
    uint32_t v11, v14, v18;
    uint32_t v13;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_143dba400_32 *)sub_1419db790();
    v2 = sub_145db1f40(((void *)(v1->f0x78_64)), this->f0x1b0_32);
    if (v2 == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v3 = (struct s_143dba400_33 *)sub_144f507b0();
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v5 = 1;
        v6 = 181;
        v7 = 0x1e1ad10c;
    } else {
        v8 = (void *)v3->f0x180_64;
        if (v8 != NULL) {
            v9 = ((char *)((void *)this)) + 328;
            if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v9)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27010001) != 0) {
                if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v9)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                    v10 = this->f0x160_64;
                    v11 = this->f0x1c0_32;
                    v12 = VCALL(v8, 2)(v8);
                    v13 = (uint32_t)sub_1455ebbf0(((struct s_1401856d0_33 *)(*(uint64_u *)(this->f0x1a8_64 + 16))), v2, (uint32_t)v12, 1, 0, 0, 0, v11, v10);
                    if (v13 > -1) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    v14 = this->f0x110_32;
                    v15 = this->vt->vf7(this);
                    this->vt->vf8(this,   &v16);
                    local_30 = v13;
                    local_40 = v14;
                    local_48 = v15;
                    local_50 = 0x5833;
                    local_58 = 0xd3915e;
                    v17 = (uint64_t)"XblAchievementsGetAchievementsForTitleIdAsync";
                    goto L_b8;
                }
            }
            v18 = this->f0x110_32;
            v19 = this->vt->vf7(this);
            this->vt->vf8(this,   &v16);
            local_40 = v18;
            local_48 = v19;
            local_50 = 2099;
            local_58 = 0xc1df99d8;
            v17 = (uint64_t)"XblAchievementsGetAchievementsForTitleIdAsync";
        L_b8:
            local_38 = v17;
            sub_1402675a0(v16, 4, __noarg, 197, local_58, local_50);
            ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
            return 0;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146c31fa8;
        v5 = 1;
        v6 = 184;
        v7 = 0x6d23973e;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

struct s_1455eb8d0_0 *sub_1455eb8d0(struct s_1455eb8d0_0 *a1, void *a2)
{
    struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *v1, *v2;
    uint8_t local_28[32];
    uint8_t shadow_0[8];

    sub_145613890(a1, *(uint64_u *)a2);
    a1->f0x8_64 = 0;
    v1 = (struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(16);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->vt = ((struct xbox__services__Function_Tafcaf13e__Callable_T34187383_vtbl *)((void *)&vtable_xbox__services__Function_Tafcaf13e__Callable_T34187383));
    v1->f0x8_64 = (uint64_t)a2;
    if ((void *)&a1->f0x8_64 == shadow_0) {
        sub_1455ebab0(v1, 0);
    } else {
        a1->f0x8_64 = (uint64_t)v1;
        v2 = (struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *)a1->f0x8_64;
        if (v2 == NULL) {
            return a1;
        }
        v2->vt->vf0(v2, 0);
    }
    sub_145613720();
    return a1;
}

uint64_t xbox__services__Function_Tafcaf13e__Callable_T34187383::vf1(struct s_1455eb9a0_1 *a2)
{
    uint64_t v1;
    uint32_t local_48;
    uint8_t local_40[48];

    *(ptr_u *)&local_40[40] = a2;
    local_48 = a2->f0x0_32;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 8)));
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(this->f0x8_64, local_48, 0);
    if (*(uint64_u *)&local_40[24] >= 16) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_40, 0);
    }
    if (a2->f0x20_64 >= 16) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x8_64, 0);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 15;
    a2->f0x8_8 = 0;
    return v1;
}

void *xbox__services__Function_Tafcaf13e__Callable_T34187383::vf2(void *a2)
{
    struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *v1;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(16, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988, v1);
    }
    v1->f0x8_64 = this->f0x8_64;
    v1->vt = ((struct xbox__services__Function_Tafcaf13e__Callable_T34187383_vtbl *)((void *)&vtable_xbox__services__Function_Tafcaf13e__Callable_T34187383));
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *sub_1455ebab0(struct xbox__services__Function_Tafcaf13e__Callable_T34187383 *a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

uint64_t sub_1455ebae0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5;
    struct s_1455ebae0_33 *v6;
    uint8_t local_28[16];

    if (a3 == NULL || a2 == NULL || a1 == 0) {
        v1 = 0x80070057;
    } else {
        v2 = *(uint64_u *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_28)));
        v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf0(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v3->vt->vf1(v3);
                }
            }
        }
        if (v2 != 0) {
            v6 = (struct s_1455ebae0_33 *)sub_145620040(((void *)(a1)));
            *(uint64_u *)a3 = (int64_t)(v6->f0x8_64 - v6->f0x0_64) / 200;
            *(uint64_u *)a2 = *(uint64_u *)sub_145620040(((void *)(a1)));
            v1 = 0;
        } else {
            v1 = 0x89235208;
        }
    }
    return v1;
}

uint64_t sub_1455ebbf0(struct s_1455ebbf0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v7, v10, v11;
    struct std__Ref_count_resource_alloc_Tb9733200 *v2;
    uint32_t v3, v4, v6, v8;
    struct s_1455ebbf0_33 *v5;
    bool v9;
    void *v12;
    uint8_t local_80[16];
    uint8_t local_70[64];
    uint8_t shadow_0[16];

    *(uint64_u *)&shadow_0[8] = a2;
    if (a1 == NULL) {
        return 0x80070057;
    }
    if (a9 == 0) {
        return 0x80070057;
    }
    v1 = *(uint64_u *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_80)));
    v2 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_80[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v2->vt->vf0(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
        a2 = *(uint64_u *)&shadow_0[8];
    }
    if (v1 == 0) {
        return 0x89235208;
    }
    v5 = (struct s_1455ebbf0_33 *)a1->f0x28_64;
    if (v5 == NULL) {
        sub_1455eb7b0();
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        sub_1455eb7b0();
    }
    v7 = v6;
    for (;;) {
        v8 = atomic_cas32((uint64_t)&v5->f0x8_32, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v7 = v9 ? v7 : (uint64_t)v8;
        if (v9) break;
        if ((uint32_t)v7 == 0) {
            sub_1455eb7b0();
        }
    }
    v10 = a1->f0x28_64;
    *(uint64_u *)local_70 = a1->f0x20_64;
    *(uint64_u *)&local_70[8] = v10;
    *(uint64_u *)&local_70[16] = a2;
    *(uint32_u *)&local_70[24] = a3;
    *(uint32_u *)&local_70[28] = a4;
    *(uint8_t *)&local_70[32] = a5;
    *(uint32_u *)&local_70[36] = a6;
    *(uint32_u *)&local_70[40] = a7;
    *(uint32_u *)&local_70[44] = a8;
    *(uint128_u *)&local_70[48] = 0;
    sub_1455ec2b0(shadow_0, ((struct s_1455ec2b0_1 *)(local_70)));
    v11 = sub_145613ed0(a9, ((uint64_t)("XblAchievementsGetAchievementsForTitleIdAsync")), shadow_0, 0);
    v12 = *(ptr_u *)shadow_0;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 0);
        sub_145613720();
    }
    return (uint32_t)v11;
}

int32_t sub_1455ebdb0(uint64_t a1, uint64_t a2)
{
    return sub_1455ddf48(a1, 0, 8, ((void *)(a2)), 0);
}

uint64_t sub_1455ebde0(struct s_1455ec470_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (v3 != 0) {
            v4 = sub_1455ec470(a1, a2, a3, a4, v3, v1, v2);
        } else {
            v4 = 0x80070057;
        }
    } else {
        v4 = 0x80070057;
    }
    return v4;
}

uint64_t sub_1455ebe40(struct s_145614d00_0 *a1)
{
    uint64_t v1;
    uint8_t local_2d8[704];

    if (a1 == NULL) {
        v1 = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_2d8;
    } else {
        v1 = sub_145614d00(a1);
    }
    return v1;
}

void sub_1455ebe80(struct s_1455ebe80_0 *a1)
{
    struct s_1455ebe80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455ebe80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

struct s_1455ebee0_0 *sub_1455ebee0(struct s_1455ebee0_0 *a1, struct s_1455ebee0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1455ebee0_32 *v3;
    uint32_t v4, v5;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v3 = (struct s_1455ebee0_32 *)a1->f0x8_64;
    a1->f0x0_64 = v1;
    a1->f0x8_64 = v2;
    if (v3 == NULL) {
        return a1;
    }
    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
    if (v4 == 1) {
        VCALL(v3, 0)(v3, a2, v2);
        v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
        }
    }
    return a1;
}

void sub_1455ebf70(struct s_1455ebf70_0 *a1)
{
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v1;
    uint32_t v2, v3;

    if (a1->f0x30_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 15;
    a1->f0x18_8 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
        }
    }
    return;
}

int32_t sub_1455ec000(struct s_1455ec000_0 *a1, uint32_t a2, struct s_1455ec000_2 *a3)
{
    struct s_145618e40_0 *v1;
    void *v2, *v7, *v8;
    uint64_t v3, v5, v6, v9;
    struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a *v4;
    struct s_1455ec000_33 *v10;
    uint32_t v11, v12, v13;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_20[16];
    uint64_t shadow_3;

    if (!(a2 == 1)) {
        if (a2 == 2) {
            *(uint64_u *)a3->f0x10_64 = a1->f0x30_64;
            sub_145614c20(((struct xbox__services__GlobalState *)(a1->f0x30_64)));
        }
        v13 = 0;
    } else {
        v1 = ((struct s_145617920_0 *)(*(ptr_u *)sub_1455faaa0(((struct s_1455faaa0_0 *)(a1->f0x0_64)), ((struct s_1455ec000_32 *)(local_20)))));
        v2 = (void *)a3->f0x0_64;
        v3 = *(uint64_u *)v2;
        *(ptr_u *)local_38 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_38[8] = v2;
        v4 = (struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
            _CxxThrowException(local_38, &g_1467e1988);
        }
        v4->vt = ((struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a_vtbl *)((void *)&vtable_xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a));
        *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)local_38;
        sub_145613890(local_48, v3);
        local_40 = 0;
        v5 = v4->vt->vf2(v4, &shadow_3);
        if ((uint64_t)&local_40 != v5) {
            *(uint64_u *)v5 = 0;
            v6 = *(uint64_u *)v5;
            v7 = (void *)local_40;
            local_40 = v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0);
                sub_145613720();
            }
        }
        v8 = (void *)shadow_3;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        v9 = sub_145618c90(v1, a1->f0x10_64, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_8, a1->f0x24_32, a1->f0x28_32, a1->f0x2c_32, ((uint64_t)(local_48)));
        v4->vt->vf0(v4, 0);
        sub_145613720();
        v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_20[8]));
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10);
                v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 1)(v10);
                }
            }
        }
        v13 = (int32_t)v9 < 0 ? (uint32_t)v9 : 0x8000000a;
    }
    return v13;
}

void sub_1455ec200(struct s_1455ec200_0 *a1)
{
    struct s_1455ec200_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1455ec200_33 *v4;

    v1 = (struct s_1455ec200_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455ec200_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    return;
}

void *sub_1455ec2b0(void *a1, struct s_1455ec2b0_1 *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *v1, *v13;
    uint64_t v2, v3, v4, v11, v12;
    uint32_t v5, v6, v8, v9, v10, v15, v16, v18, v19;
    uint8_t v7;
    struct s_1455ec2b0_32 *v14;
    struct s_1455ec2b0_33 *v17;
    uint8_t local_48[32];
    uint8_t shadow_0[8];

    *(uint64_u *)a1 = 0;
    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988);
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v4 = a2->f0x10_64;
    v5 = a2->f0x18_32;
    v6 = a2->f0x1c_32;
    v7 = a2->f0x20_8;
    v8 = a2->f0x24_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x2c_32;
    v11 = a2->f0x30_64;
    v12 = a2->f0x38_64;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    v1->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T9944c7c2));
    v1->f0x8_64 = v2;
    v1->f0x10_64 = v3;
    v1->f0x18_64 = v4;
    v1->f0x20_32 = v5;
    v1->f0x24_32 = v6;
    v1->f0x28_8 = v7;
    v1->f0x2c_32 = v8;
    v1->f0x30_32 = v9;
    v1->f0x34_32 = v10;
    v1->f0x38_64 = v11;
    v1->f0x40_64 = v12;
    if ((void *)a1 == shadow_0) {
        ((struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *)(v1))->vf0(0, (uint64_t)(v6), (uint64_t)(v7));
        sub_145613720();
    } else {
        v13 = ((struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *)(*(ptr_u *)a1));
        *(ptr_u *)a1 = v1;
        if (v13 != NULL) {
            v13->vt->vf0(v13, 0);
            sub_145613720();
        }
    }
    v14 = (struct s_1455ec2b0_32 *)a2->f0x38_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 0)(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 1)(v14);
            }
        }
    }
    v17 = (struct s_1455ec2b0_33 *)a2->f0x8_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 1)(v17);
            }
        }
    }
    return a1;
}

uint64_t sub_1455ec470(struct s_1455ec470_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v14;
    uint64_t v2, v3, v9, v12, v13, v15, v16, v17, v19;
    struct std__Ref_count_resource_alloc_Tb9733200 *v4;
    uint32_t v5, v6, v8, v10;
    struct s_1455ec470_33 *v7;
    bool v11;
    struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *v18;
    uint32_t local_118;
    uint8_t local_110[32];
    uint8_t local_f0[16];
    uint8_t local_e0[100];
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_118 = a3;
    *(uint64_u *)&local_110[8] = a2;
    v1 = (void *)a5;
    v2 = a7;
    if (a1 != NULL) {
        if (v2 != 0) {
            if (v1 != NULL) {
                v3 = *(uint64_u *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_f0)));
                v4 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_f0[8]));
                if (v4 != NULL) {
                    v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                    if (v5 == 1) {
                        v4->vt->vf0(v4);
                        v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                        if (v6 == 1) {
                            v4->vt->vf1(v4);
                        }
                    }
                }
                if (v3 != 0) {
                    *(uint128_u *)&local_110[16] = 0;
                    v7 = (struct s_1455ec470_33 *)a1->f0x28_64;
                    if (v7 == NULL) {
                        sub_1455eb7b0();
                    }
                    v8 = v7->f0x8_32;
                    if (v8 == 0) {
                        sub_1455eb7b0();
                    }
                    v9 = v8;
                    for (;;) {
                        v10 = atomic_cas32((uint64_t)&v7->f0x8_32, (uint32_t)v9, (uint32_t)(v9 + 1));
                        v11 = (uint32_t)v9 == v10;
                        v9 = v11 ? v9 : (uint64_t)v10;
                        if (v11) break;
                        if ((uint32_t)v9 == 0) {
                            sub_1455eb7b0();
                        }
                    }
                    v12 = a1->f0x20_64;
                    *(uint64_u *)&local_110[16] = v12;
                    v13 = a1->f0x28_64;
                    *(uint64_u *)&local_110[24] = v13;
                    v14 = a4 != NULL ? a4 : (void *)&g_14678d1bb;
                    *(uint64_u *)local_78 = 0;
                    *(uint64_u *)&local_78[16] = 0;
                    *(uint64_u *)&local_78[24] = 15;
                    *(uint8_t *)local_78 = 0;
                    v15 = 0xffffffffffffffff;
                    do {
                        v15 = v15 + 1;
                    } while (*(uint8_t *)(((char *)(v14)) + v15) != 0);
                    sub_1455ea610(((struct s_1455ea590_0 *)(local_78)), v14, v15);
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[16] = 0;
                    *(uint64_u *)&local_58[24] = 15;
                    v16 = 0xffffffffffffffff;
                    do {
                        v16 = v16 + 1;
                    } while (*(uint8_t *)(((char *)(v1)) + v16) != 0);
                    sub_1455ea610(((struct s_1455ea590_0 *)(local_58)), v1, v16);
                    *(uint64_u *)local_e0 = v12;
                    *(uint64_u *)&local_e0[8] = v13;
                    *(uint64_u *)&local_e0[16] = *(uint64_u *)&local_110[8];
                    *(uint32_u *)&local_e0[24] = local_118;
                    *(uint128_u *)&local_e0[32] = *(uint128_u *)local_78;
                    *(uint128_u *)&local_e0[48] = *(uint128_u *)&local_78[16];
                    *(uint128_u *)&local_e0[64] = *(uint128_u *)local_58;
                    *(uint128_u *)&local_e0[80] = *(uint128_u *)&local_58[16];
                    *(uint32_u *)&local_e0[96] = a6;
                    sub_1455ec950(local_110, ((struct s_1455ec950_1 *)(local_e0)));
                    v17 = sub_145613ed0(v2, ((uint64_t)("XblAchievementsUpdateAchievementAsyncInternal")), local_110, 0);
                    v18 = ((struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)(*(ptr_u *)local_110));
                    if (v18 != NULL) {
                        v18->vt->vf0(v18, 0);
                        sub_145613720();
                    }
                    return (uint32_t)v17;
                }
                v19 = 0x89235208;
            } else {
                v19 = 0x80070057;
            }
        } else {
            v19 = 0x80070057;
        }
    } else {
        v19 = 0x80070057;
    }
    return v19;
}

uint64_t sub_1455ec710(struct s_1455ec710_0 *a1, uint32_t a2, void *a3)
{
    struct s_1455faaa0_0 *v1;
    void *v2;
    struct s_145617a10_0 *v3;
    struct s_1455eb8d0_0 *v4;
    uint64_t v5, v11;
    struct s_1455ec710_35 *v6;
    uint32_t v7, v8, v13, v14;
    struct s_145617920_0 *v9;
    struct s_1455eb8d0_0 *v10;
    struct s_1455ec710_33 *v12;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (__builtin_expect(!!(a2 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_1455faaa0_0 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 64;
    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v3 = ((struct s_145617920_0 *)(*(ptr_u *)sub_1455faaa0(v1, ((struct s_1455ec000_32 *)(local_18)))));
        v4 = (struct s_1455eb8d0_0 *)sub_1455eb8d0(((struct s_1455eb8d0_0 *)(local_28)), ((void *)(*(uint64_u *)a3)));
        v5 = xbox__services__achievements__AchievementsService__UpdateAchievement(v3, a1->f0x10_64, a1->f0x18_32, ((struct s_1455eb7d0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(v2)), a1->f0x60_32, ((uint64_t)(v4)));
        v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_18[8]));
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 1)(v6);
                }
            }
        }
        if ((int32_t)v5 < 0) {
            return (uint32_t)v5;
        }
    } else {
        v9 = ((struct s_145617920_0 *)(*(ptr_u *)sub_1455faaa0(v1, ((struct s_1455ec000_32 *)(local_38)))));
        v10 = (struct s_1455eb8d0_0 *)sub_1455eb8d0(((struct s_1455eb8d0_0 *)(local_48)), ((void *)(*(uint64_u *)a3)));
        v11 = sub_145617920(v9, a1->f0x10_64, v2, a1->f0x60_32, ((uint64_t)(v10)));
        v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_38[8]));
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 0)(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 1)(v12);
                }
            }
        }
        if (__builtin_expect(!!((int32_t)v11 <= -1), 0)) {
            return (uint32_t)v11;
        }
    }
    return 0x8000000a;
}

void sub_1455ec8a0(struct s_1455ec8a0_0 *a1)
{
    struct s_1455ec8a0_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x58_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x40_64, 0);
    }
    a1->f0x58_64 = 15;
    a1->f0x50_64 = 0;
    a1->f0x40_8 = 0;
    if (a1->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 15;
    a1->f0x20_8 = 0;
    v1 = (struct s_1455ec8a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    return;
}

void *sub_1455ec950(void *a1, struct s_1455ec950_1 *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *v1;
    struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *v2, *v3;
    struct s_1455ec950_32 *v4;
    uint32_t v5, v6;
    uint8_t local_a8[8];
    uint8_t local_a0[100];
    uint8_t local_38[32];

    *(uint64_u *)a1 = 0;
    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(112);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    *(uint64_u *)local_a0 = a2->f0x0_64;
    *(uint64_u *)&local_a0[8] = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint64_u *)&local_a0[16] = a2->f0x10_64;
    *(uint32_u *)&local_a0[24] = a2->f0x18_32;
    *(uint128_u *)&local_a0[32] = *(uint128_u *)&a2->f0x20_8;
    *(uint128_u *)&local_a0[48] = *(uint128_u *)&a2->f0x30_64;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 15;
    a2->f0x20_8 = 0;
    *(uint128_u *)&local_a0[64] = *(uint128_u *)&a2->f0x40_8;
    *(uint128_u *)&local_a0[80] = *(uint128_u *)&a2->f0x50_64;
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 15;
    a2->f0x40_8 = 0;
    *(uint32_u *)&local_a0[96] = a2->f0x60_32;
    v2 = (struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)((struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)(v1))->ctor(((struct s_1455ecea0_1 *)(local_a0)));
    if ((void *)a1 == local_a8) {
        if (v2 != NULL) {
            v2->vt->vf0(v2, 0);
            sub_145613720();
        }
    } else {
        v3 = ((struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)(*(ptr_u *)a1));
        *(ptr_u *)a1 = v2;
        if (v3 != NULL) {
            v3->vt->vf0(v3, 0);
            sub_145613720();
        }
    }
    if (a2->f0x58_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x40_64, 0);
    }
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 15;
    a2->f0x40_8 = 0;
    if (a2->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x20_64, 0);
    }
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 15;
    v4 = (struct s_1455ec950_32 *)a2->f0x8_64;
    a2->f0x20_8 = 0;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    return a1;
}

void xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a::vf1(struct s_1455ebf70_0 *a2)
{
    struct s_1455ecb20_32 *v1;
    uint32_t v2;
    uint32_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[48];

    *(ptr_u *)&local_40[40] = a2;
    *(ptr_u *)&local_40[32] = &local_58;
    local_58 = a2->f0x0_32;
    *(uint128_u *)local_50 = 0;
    v1 = (struct s_1455ecb20_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455ecb20_32 *)a2->f0x10_64;
    }
    *(uint64_u *)local_50 = a2->f0x8_64;
    *(ptr_u *)&local_50[8] = v1;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    if ((int32_t)local_58 >= 0) {
        sub_1455ebee0(((struct s_1455ebee0_0 *)(this->f0x8_64)), ((struct s_140007b80_0 *)(local_50)));
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(this->f0x10_64);
    sub_1455ebf70(((struct s_1455ebf70_0 *)(&local_58)));
    sub_1455ebf70(a2);
    return;
}

void *xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a::vf2(void *a2)
{
    struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a *v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a_vtbl *)((void *)&vtable_xbox__services__Function_Tb2148b33__Callable_T2f8c1b7a));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    *(ptr_u *)a2 = v1;
    return a2;
}

uint64_t sub_1455ecc50(uint64_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *xbox__services__Function_T3d9b6d77__Callable_T9944c7c2::ctor(struct s_1455ecc80_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1455ecc80_32 *v2;

    this->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T9944c7c2));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    this->f0x18_64 = a2->f0x10_64;
    this->f0x20_32 = a2->f0x18_32;
    this->f0x24_32 = a2->f0x1c_32;
    this->f0x28_8 = a2->f0x20_8;
    this->f0x2c_32 = a2->f0x24_32;
    this->f0x30_32 = a2->f0x28_32;
    v1 = a2->f0x2c_32;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x34_32 = v1;
    this->f0x38_64 = a2->f0x30_64;
    this->f0x40_64 = a2->f0x38_64;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    v2 = (struct s_1455ecc80_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    }
    return this;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_T9944c7c2::vf1(uint32_t a2, struct s_1400b64e0_34 *a3)
{
    return sub_1455ec000(((struct s_1455ec000_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_T9944c7c2::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *v1;
    struct s_1455ecd80_32 *v2;
    uint32_t v3, v4, v6;
    struct s_1455ecd80_33 *v5;
    uint64_t v7;
    uint8_t local_68[24];
    uint8_t local_50[64];

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988, v1);
    }
    v2 = (struct s_1455ecd80_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455ecd80_32 *)this->f0x10_64;
    }
    *(uint64_u *)local_50 = this->f0x8_64;
    *(uint64_u *)&local_50[16] = this->f0x18_64;
    *(uint32_u *)&local_50[24] = this->f0x20_32;
    *(uint32_u *)&local_50[28] = this->f0x24_32;
    *(uint8_t *)&local_50[32] = this->f0x28_8;
    *(uint32_u *)&local_50[36] = this->f0x2c_32;
    v4 = this->f0x30_32;
    v5 = (struct s_1455ecd80_33 *)this->f0x40_64;
    *(ptr_u *)&local_50[8] = v2;
    *(uint32_u *)&local_50[40] = v4;
    *(uint32_u *)&local_50[44] = this->f0x34_32;
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        v5 = (struct s_1455ecd80_33 *)this->f0x40_64;
    }
    v7 = this->f0x38_64;
    *(ptr_u *)&local_50[56] = v5;
    *(uint64_u *)&local_50[48] = v7;
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *)(v1))->ctor(((struct s_1455ecc80_1 *)(local_50)))));
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T9944c7c2 *xbox__services__Function_T3d9b6d77__Callable_T9944c7c2::vf0(uint8_t a2, uint64_t x1, uint64_t x2)
{
    sub_1455ec200(((struct s_1455ec000_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *xbox__services__Function_T3d9b6d77__Callable_T837e8a35::ctor(struct s_1455ecea0_1 *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *self = this;
    struct s_1455ecea0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    self->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T837e8a35));
    self->f0x8_64 = 0;
    self->f0x10_64 = 0;
    self->f0x8_64 = a2->f0x0_64;
    self->f0x10_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    self->f0x18_64 = a2->f0x10_64;
    self->f0x20_32 = a2->f0x18_32;
    self->f0x28_64 = 0;
    self->f0x38_64 = 0;
    self->f0x40_64 = 0;
    *(uint128_u *)&self->f0x28_64 = *(uint128_u *)&a2->f0x20_8;
    *(uint128_u *)&self->f0x38_64 = *(uint128_u *)&a2->f0x30_64;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 15;
    a2->f0x20_8 = 0;
    self->f0x48_64 = 0;
    self->f0x58_64 = 0;
    self->f0x60_64 = 0;
    *(uint128_u *)&self->f0x48_64 = *(uint128_u *)&a2->f0x40_8;
    *(uint128_u *)&self->f0x58_64 = *(uint128_u *)&a2->f0x50_64;
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 15;
    a2->f0x40_8 = 0;
    self->f0x68_32 = a2->f0x60_32;
    if (a2->f0x58_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x40_64, 0);
    }
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 15;
    a2->f0x40_8 = 0;
    if (a2->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x20_64, 0);
    }
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 15;
    v1 = (struct s_1455ecea0_32 *)a2->f0x8_64;
    a2->f0x20_8 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    return self;
}

uint64_t xbox__services__Function_T3d9b6d77__Callable_T837e8a35::vf1(uint32_t a2, void *a3)
{
    return sub_1455ec710(((struct s_1455ec710_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_T837e8a35::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *v1;
    struct s_1455ed000_32 *v2;
    uint32_t v3;
    uint8_t local_88[28];
    uint8_t local_68[32];
    uint8_t local_48[36];
    uint8_t local_20[24];
    uint64_t shadow_0;

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(112, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_20))->ctor_4();
        _CxxThrowException(local_20, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_88;
    *(uint128_u *)local_88 = 0;
    v2 = (struct s_1455ed000_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455ed000_32 *)this->f0x10_64;
    }
    *(uint64_u *)local_88 = this->f0x8_64;
    *(ptr_u *)&local_88[8] = v2;
    *(uint64_u *)&local_88[16] = this->f0x18_64;
    *(uint32_u *)&local_88[24] = this->f0x20_32;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_68)), ((struct s_1455eb7d0_1 *)(((char *)((void *)this)) + 40)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_48)), ((struct s_1455eb7d0_1 *)(((char *)((void *)this)) + 72)));
    *(uint32_u *)&local_48[32] = this->f0x68_32;
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *)(v1))->ctor(((struct s_1455ecea0_1 *)(local_88)))));
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T837e8a35 *xbox__services__Function_T3d9b6d77__Callable_T837e8a35::vf0(uint8_t a2)
{
    sub_1455ec8a0(((struct s_1455ec710_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
