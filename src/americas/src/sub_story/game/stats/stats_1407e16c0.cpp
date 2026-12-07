#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_140577d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_141166920.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_141b46ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/task/ai_141faf5f0.h"
#include "americas/src/sub_story/game/task/ai_141fafd10.h"
#include "americas/src/sub_story/game/peds/peds_141fafd40.h"
#include "americas/src/sub_story/game/task/ai_141fafe50.h"
#include "americas/src/sub_story/game/peds/peds_141fafe80.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424daa30.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_144553670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"
#include "americas/src/sub_story/game/scene/scene_14530b390.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407e16c0(struct class_1462f8a10 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0xb0_64 == 0), 1)) {
        if ((uint8_t)sub_1407e1770(((struct s_14012eab0_0 *)(a1))) == 0) {
            sub_140e95420(((struct s_14012eab0_0 *)(a1)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
            if ((a1->f0x104_8 & 2) != 0) {
                a1->f0x108_32 = 1;
            }
        } else {
            if (*(uint64_u *)(a1->f0x20_64 + 56) == 0) {
                if ((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(a1->f0x28_64))) != 0) {
                    sub_1413b17e0(((struct s_14012eab0_0 *)(a1)));
                }
            }
            if (a1->f0x30_32 == 1) {
                sub_1407e1870(a1);
            }
            if ((uint8_t)sub_140577d70(((struct s_14012eab0_0 *)(a1))) != 0) {
                v1 = 3;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
        }
        return;
    }
    v1 = 6;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int8_t sub_1407e1770(struct s_1407e1770_0 *a1)
{
    uint32_t v1, v3;
    bool v2;
    uint64_t v4, v7;
    struct s_1407e1770_34 *v5;
    struct s_144fdec90_0 *v6;
    uint128_t local_28;

    v1 = a1->f0x30_32;
    v2 = v1 != 1;
    if (__builtin_expect(!!(!v2 && *(uint8_t *)&g_148fec900 != 0), 0)) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(sub_1453883a0())) + 92) != 0) {
        v3 = *(uint32_u *)&g_14a951d58;
        if (v3 == -1) {
            return 0;
        }
        v4 = sub_144dc06c0(v3);
        if ((uint32_t)v4 < *(uint32_u *)(((char *)(sub_1453883a0())) + 92)) {
            return 0;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 2) {
        if (!v2 && a1->f0x4c_32 == 0) {
            return 0;
        }
    } else if ((~a1->f0x3c_32 & 0x3fffff) == 0) {
        return 0;
    }
    v5 = (struct s_1407e1770_34 *)a1->f0x20_64;
    if (*(uint8_t *)(v5->f0x50_64 + 418) != 0) {
        return 0;
    }
    v6 = (struct s_144fdec90_0 *)v5->f0x38_64;
    if (v6 == NULL) {
        v7 = sub_14530b390(v5);
        if ((uint32_t)v7 < 22) {
            return 0;
        }
    } else {
        v7 = ((uint64_t)(sub_144fdec90(v6)));
        if (v7 == 0) {
            v7 = sub_14530afd0(v6);
            if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
                return 0;
            }
        }
    }
    if (a1->f0xc8_32 != 6) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v7 = sub_144ee5a70(&local_28);
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1407e1850(struct class_1462f8a10 *a1)
{
    sub_1407e2850(a1); return;
}

void sub_1407e1860(struct class_1462f8a10 *a1)
{
    sub_140beb3e0(a1); return;
}

void sub_1407e1870(struct class_1462f8a10 *a1)
{
    void *v1;
    uint64_t v2, v6, v7;
    struct s_1407e1870_34 *v3;
    struct s_1407e1870_35 *v4;
    uint8_t v5;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[104];

    if ((uint8_t)sub_144f982f0(a1->f0x138_32) != 0) {
        return;
    }
    sub_1407e1a10(a1);
    v1 = ((char *)((void *)a1)) + 208;
    local_248 = *(uint128_t *)v1;
    if ((uint8_t)sub_1454c4770(&local_248, 300.0f, 0) == 0) {
        return;
    }
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)v1;
    *(uint64_u *)&local_238[48] = 0x141700000;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7758c;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[80] = 0x20000;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v2;
    v3 = (struct s_1407e1870_34 *)sub_1417c9d20(((struct s_140004850_16 *)(local_238)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == a1->f0x134_32) {
        return;
    }
    v4 = (struct s_1407e1870_35 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 177);
    if (v4 == NULL) {
        return;
    }
    a1->f0x134_32 = v3->f0x10_32;
    v5 = a1->f0x39_8;
    if (v5 == 255) {
        return;
    }
    v6 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v5 * 72;
    if (*(uint16_u *)(v6 + 40) != 0) {
        v7 = *(uint64_u *)*(uint64_u *)(v6 + 32);
        if (v7 != 0 && v4->f0x8_32 == 0) {
            local_258 = *(uint128_t *)v1;
            sub_144553670(&local_258, v7);
        }
    }
    return;
}

void sub_1407e19f0(struct class_1462f8a10 *a1)
{
    sub_1407e23a0(a1);
    sub_1407e1a10(a1); return;
}

int32_t sub_1407e1a10(struct class_1462f8a10 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40 + 5000;
    a1->f0x138_32 = v1;
    return v1;
}

void sub_1407e1a30(struct class_1462f8a10 *a1)
{
    struct class_1462f89e0 *v1;
    struct s_14116f820_1 *v2;
    uint64_t v3, v7;
    int32_t v4;
    struct s_1407e1a30_32 *v5, *v9, *v13;
    struct s_1407e1a30_34 *v6;
    struct s_1407e1a30_36 *v8;
    struct s_1407e1a30_33 *v10;
    struct s_1413b19f0_0 *v11;
    struct s_1407e1a30_37 *v12;
    uint128_t local_38;

    a1->f0x104_8 = a1->f0x104_8 & 0xf7;
    v1 = ((struct class_1462f89e0 *)(*(ptr_u *)(a1->f0x20_64 + 56)));
    v2 = (struct s_14116f820_1 *)sub_141fafe80(v1);
    if (v2 == NULL) {
        if ((int32_t)sub_1405dcbb0(a1->f0x14_32) >= 5001) {
            v3 = 1;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
        }
        v4 = a1->f0xc8_32;
        if (v4 >= 2) {
            v5 = (struct s_1407e1a30_32 *)a1->f0x28_64;
            v6 = (struct s_1407e1a30_34 *)sub_145309310(v5->f0x10_32, ((struct s_14012d550_32 *)(v5->f0x48_64)));
            if (v4 == 2) {
                if (sub_144fdec90(((struct s_14012eab0_0 *)(v1))) == 0) {
                    if (v6 == NULL) goto L_b16;
                } else {
                    if (v1 == NULL) goto L_b16;
                    v7 = sub_140e01060(v1->f0x1b4_32);
                    if (v6 == NULL) goto L_b16;
                    if ((uint8_t)v7 == 0) goto L_b16;
                }
                v8 = ((struct s_1407e1a30_36 *)(*(ptr_u *)(v6->f0x8_64 + 88)));
                if ((uint8_t)sub_145309330(v8->f0xc_32, ((void *)(v8->f0x10_64))) != 0) {
                    if ((uint8_t)sub_1425e2790(a1->f0xe8_32) != 0) {
                        return;
                    }
                }
            }
        L_b16:
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            if ((uint32_t)sub_1428560b0(a1, &local_38) == 16) {
                a1->f0x104_8 = a1->f0x104_8 | 8;
                if ((int32_t)a1->f0x108_32 > 0) {
                    return;
                }
                v3 = 5;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
            }
            if ((int32_t)a1->f0xc8_32 > 2) {
                return;
            }
        }
        v9 = (struct s_1407e1a30_32 *)a1->f0x28_64;
        v10 = (struct s_1407e1a30_33 *)v9->f0x48_64;
        if (v10 == NULL) {
            return;
        }
        v11 = (struct s_1413b19f0_0 *)v10->f0x18_64;
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_1407e1a30_37 *)sub_1413b19f0(v11, v9->f0x10_32);
        if (v12 != NULL) {
            sub_142856f50(a1, ((struct s_14004cb50_0 *)(v12->f0x58_64))); return;
        }
        v13 = (struct s_1407e1a30_32 *)a1->f0x28_64;
        if ((uint8_t)sub_1424daa30(((struct s_14012d550_32 *)(v13->f0x48_64)), ((struct class_1461f68d0 *)(v13->f0xd0_64))) == 0) {
            return;
        }
        sub_142857420(a1); return;
    }
    sub_1416fdd70(a1, v2);
    v3 = 5;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_1407e1bc0(struct class_1462f8a10 *a1)
{
    a1->f0x104_8 = a1->f0x104_8 & 0xef;
    return;
}

__regs_t sub_1407e1bd0(struct class_1462f8a10 *a1)
{
    uint128_t xmm0;
    struct s_1407e1bd0_33 *v1, *v37;
    uint64_t v2, v13, v14, v15, v16, v17, v22, v33, v34, v35, v36, v45;
    struct class_1462f8a40 *v3, *v31;
    struct s_1407e1bd0_34 *v4;
    bool v5;
    struct s_1407e1bd0_35 *v6;
    struct s_1407e1bd0_36 *v7;
    struct s_1407e1bd0_40 *v8;
    struct s_1407e1bd0_41 *v9;
    uint32_t v10, v11, v12, v18, v23, v25, v28, v29, v30, v32, v46, v48;
    uint8_t v19, v21, v43;
    uint16_t v20;
    struct s_1407e1bd0_43 *v24;
    struct s_1407e1bd0_38 *v26;
    struct s_1407e1bd0_39 *v27;
    uint128_t v38, v39, v40;
    struct s_1407e1bd0_44 *v41;
    struct s_1407e1bd0_45 *v42;
    struct s_1407e1bd0_47 *v44;
    struct s_1407e1bd0_48 *v47;
    uint8_t local_78[8];
    uint8_t local_70[32];
    uint8_t local_50[17];
    uint128_t local_38;

    v1 = (struct s_1407e1bd0_33 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a1->f0x108_32 == 0) {
            sub_142855d40(a1);
        }
        v2 = 0;
    } else {
        v3 = (struct class_1462f8a40 *)a1->f0x20_64;
        if ((uint8_t)sub_1450903f0(v3->f0xcc_32) != 0 && v3->f0x38_64 == 0) {
            if (sub_1407dddb0(((struct class_1462f8a10 *)(v3->f0x40_64))) != 0 && (a1->f0x104_8 & 2) == 0) {
                return __tailcall(sub_140e90730(((struct s_14012eab0_32 *)(v3))));
            }
        }
        if ((uint8_t)sub_141fafd10(v1) == 0) {
            v4 = (struct s_1407e1bd0_34 *)sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)));
            v5 = v4 == NULL;
            if (!v5) {
                v6 = (struct s_1407e1bd0_35 *)sub_144dd7540(v4->f0x9c_32);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v7 = (struct s_1407e1bd0_36 *)v6->f0x898_64;
                    if (v7 != NULL) {
                        if ((void *)v1 != v7) {
                            if (sub_144eb3750(v7->f0x9c_32) == (uint64_t)v4) {
                                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
                                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v10 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                                v11 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                                v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
                                *(uint32_u *)local_78 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                                *(ptr_u *)local_70 = local_78;
                                *(uint32_u *)&local_78[4] = v12 | v11;
                                v13 = (uint64_t)sub_142855dc0;
                                v14 = (uint64_t)local_70;
                                v15 = (uint64_t)sub_14236c450;
                                v16 = (uint64_t)sub_140004380;
                                goto L_b21;
                            }
                        }
                        v17 = ((int32_t (*)(FD_ANYARGS))sub_14003eee0)(v1->f0x9c_32, v4,   &xmm0);
                        if ((uint8_t)v17 == 0) {
                            sub_141d458a0(((struct s_14145ef90_0 *)(local_70)), ((struct s_1400016d0_33 *)(v4)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
                            sub_1440b0d00(local_78, ((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_1400016d0_33 *)(v4)));
                            *(uint8_t *)&local_70[13] = *(uint8_t *)local_78;
                            v18 = *(uint32_u *)&local_70[8];
                            *(uint64_u *)local_50 = *(uint64_u *)local_70;
                            *(uint32_u *)&local_50[8] = v18;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint8_t *)&local_50[12] = *(uint8_t *)&local_70[12];
                                if (v19 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint8_t *)&local_50[12] = *(uint8_t *)&local_70[12];
                            }
                            *(uint8_t *)&local_50[13] = *(uint8_t *)&local_70[13];
                            v20 = *(uint16_u *)&local_70[14];
                            *(uint16_u *)&local_50[14] = v20;
                            v21 = *(uint8_t *)&local_70[16];
                            *(uint8_t *)&local_50[16] = v21;
                            ((void (*)(FD_ANYARGS))sub_1418175e0)(local_50, v21,   &xmm0);
                        }
                        v22 = sub_141166920(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
                        v1 = (struct s_1407e1bd0_33 *)a1->f0xb0_64;
                        if ((uint8_t)v22 == 0) goto L_b31;
                        if (v1 == NULL) {
                            v23 = 0x1ffff;
                        } else {
                            v24 = ((struct s_1407e1bd0_38 *)(*(ptr_u *)&g_14abbe8c8));
                            v25 = (uint32_t)(((uint64_t)v1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                            v23 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                        }
                        *(uint32_u *)local_78 = v23;
                        *(ptr_u *)local_70 = local_78;
                        *(ptr_u *)&local_70[8] = (void *)sub_142855e80;
                        *(ptr_u *)&local_70[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_70,   &xmm0);
                        v1 = (struct s_1407e1bd0_33 *)a1->f0xb0_64;
                        goto L_b31;
                    }
                }
                v26 = ((struct s_1407e1bd0_38 *)(*(ptr_u *)&g_14abb6918));
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v28 = (uint32_t)(((uint64_t)v4 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v29 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v30 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000;
                *(uint32_u *)local_78 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                *(ptr_u *)local_70 = local_78;
                *(uint32_u *)&local_78[4] = v30 | v29;
                v13 = (uint64_t)sub_142855ed0;
                v14 = (uint64_t)local_70;
                v15 = (uint64_t)sub_14236c450;
                v16 = (uint64_t)sub_140004380;
            L_b21:
                *(uint64_u *)(v14 + 8) = v13;
                *(uint64_u *)(v14 + 16) = v15;
                *(uint64_u *)(v14 + 24) = v16;
                ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, v14,   &xmm0,   &v31);
                return __regs(  (uint64_t)v31,   xmm0);
            }
        L_b31:
            v32 = v1->f0xe8_32;
            if ((((v32 & 0x380000) == 0x180000) | ((v32 & 0x3c0000) == 0x100000)) == 0) {
                VCALL(v1, 98)(v1, 4,   &xmm0);
            }
            if (!v5) {
                if ((v4->f0xe8_32 & 0x380000) != 0x180000) {
                    v33 = sub_144eb3750(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v33 != 0 && v33 != (uint64_t)v4) {
                        v34 = 7;
                        ((int32_t (*)(FD_ANYARGS))sub_145309ff0)(a1, v34,   &v31);
                        return __regs(  (uint64_t)v31,   xmm0);
                    }
                }
                v35 = sub_144f3aef0(v4->f0x9c_32);
                if (v35 != 0) {
                    v36 = sub_14068e100(((void *)(v35 + 1232)), 32);
                    if ((uint32_t)v36 > a1->f0xb8_32) {
                        a1->f0x104_8 = a1->f0x104_8 | 1;
                        v34 = 7;
                        ((int32_t (*)(FD_ANYARGS))sub_145309ff0)(a1, v34,   &v31);
                        return __regs(  (uint64_t)v31,   xmm0);
                    }
                }
            }
            v37 = (struct s_1407e1bd0_33 *)a1->f0xb0_64;
            v38 = atan2f(v37->f0x44_32, v37->f0x54_32);
            v39 = *(uint128_t *)(((char *)((void *)v37)) + 112);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            ((void (*)(FD_ANYARGS))sub_140e8fec0)(a1, &local_38, v38, 5, 0,   &xmm0);
            v31 = (struct class_1462f8a40 *)a1->f0x20_64;
            if (v31->f0x38_64 == 0 && v31->f0x48_64 != 0) {
                return __regs(  (uint64_t)v31,   xmm0);
            }
            v31 = (struct class_1462f8a40 *)((int32_t (*)(FD_ANYARGS))sub_142854ae0)(a1,   &xmm0);
            if ((uint8_t)(uint64_t)v31 == 0) {
                return __regs(  (uint64_t)v31,   xmm0);
            }
            v41 = (struct s_1407e1bd0_44 *)a1->f0x28_64;
            v42 = (struct s_1407e1bd0_45 *)sub_145309310(v41->f0x10_32, ((struct s_14012d550_32 *)(v41->f0x48_64)));
            if (v5 || v42 == NULL) {
                v43 = 0;
            } else {
                v44 = ((struct s_1407e1bd0_47 *)(*(ptr_u *)(v42->f0x8_64 + 88)));
                v43 = (uint8_t)sub_145309330(v44->f0xc_32, ((void *)(v44->f0x10_64)));
            }
            v45 = a1->f0x20_64;
            if (v45 == 0) {
                v46 = 0x1ffff;
            } else {
                v47 = ((struct s_1407e1bd0_48 *)(*(ptr_u *)&g_14a9ec8f0));
                v48 = (uint32_t)((v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                v46 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
            }
            *(uint32_u *)local_78 = v46;
            *(uint8_t *)&local_78[4] = v43;
            *(ptr_u *)local_70 = local_78;
            *(ptr_u *)&local_70[8] = (void *)sub_142856030;
            *(ptr_u *)&local_70[16] = (void *)sub_142533cd0;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_70,   &xmm0);
            v31 = (struct class_1462f8a40 *)sub_141fafd10(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
            if ((uint8_t)(uint64_t)v31 == 0) {
                return __regs(  (uint64_t)v31,   xmm0);
            }
            v34 = 8;
            ((int32_t (*)(FD_ANYARGS))sub_145309ff0)(a1, v34,   &v31);
            return __regs(  (uint64_t)v31,   xmm0);
        }
        v2 = 8;
    }
    return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
}

void sub_1407e2170(struct class_1462f8a10 *a1)
{
    if (__builtin_expect(!!(a1->f0xc8_32 == 0), 0)) {
        sub_1413b17e0(((struct s_14012eab0_0 *)(a1)));
    }
    if ((a1->f0x104_8 & 2) != 0) {
        a1->f0xc8_32 = 4;
    }
    return;
}

void sub_1407e21b0(struct class_1462f8a10 *a1)
{
    a1->f0x100_32 = 0;
    sub_1407e24e0(a1); return;
}

void sub_1407e21c0(struct class_1462f8a10 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    struct class_1462f8a40 *v6;
    uint128_t local_28;

    v1 = a1->f0x30_32;
    if ((uint8_t)sub_141b46ba0(v1, ((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
        if (__builtin_expect(!!((int32_t)a1->f0x108_32 >= 1), 1)) {
            v2 = 2;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
        }
        if (__builtin_expect(!!(v1 == 2), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144f16110(a1->f0x3c_32) == 0), 1)) {
                v2 = 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
            }
            v3 = a1->f0x70_32;
            if ((~v3 & 0x3fffff) != 0) {
                if ((uint8_t)sub_144f16110(v3) == 0) {
                    v2 = 1;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
                }
            }
        } else if (v1 == 1) {
            if (a1->f0x4c_32 != 0) {
                v4 = 0;
                do {
                    if ((uint8_t)sub_144f16110(*(uint32_u *)(a1->f0x50_64 + (v4 << 2))) == 0) {
                        v2 = 1;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
                    }
                    v4 = v4 + 1;
                } while (v4 < a1->f0x4c_32);
            }
        }
        if ((uint8_t)sub_141fafd40(a1) != 0) {
            v2 = 4;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
        }
        sub_141faf5f0(a1);
        v5 = (uint32_t)sub_144f86280() < 4 ? (uint32_t)100 : 500;
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x100_32) < v5), 1)) {
            return;
        }
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        if ((uint32_t)sub_1428560b0(a1, &local_28) != 16) {
            if (a1->f0xc8_32 == 3) {
                v2 = 2;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
            }
            sub_1413b17e0(((struct s_14012eab0_0 *)(a1)));
            v2 = 2;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
        }
        v6 = (struct class_1462f8a40 *)a1->f0x20_64;
        if ((uint8_t)sub_1450903f0(v6->f0xcc_32) == 0) {
            if ((uint8_t)sub_1407e1770(((struct s_14012eab0_0 *)(a1))) == 0) {
                sub_140e95420(((struct s_14012eab0_0 *)(a1)));
                v2 = 0;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
            }
            if ((int32_t)sub_1405dcbb0(a1->f0x14_32) <= 999) {
                if (*(int32_u *)(*(uint64_u *)&g_14a922f10 + 56) > 0) {
                    return;
                }
            }
        } else if (v6->f0x38_64 != 0 && *(uint8_t *)(v6->f0x50_64 + 418) == 1) {
            sub_140e95420(((struct s_14012eab0_0 *)(a1)));
            v2 = 0;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
        }
        a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
        if (a1->f0xb0_64 == 0) {
            ((struct class_1462f8a40 *)(a1->f0x20_64))->sub_141fafe50(); return;
        }
        return;
    }
    v2 = 6;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_1407e2380(struct class_1462f8a10 *a1)
{
    sub_140e95420(((struct s_14012eab0_0 *)(a1)));
    a1->f0x104_8 = a1->f0x104_8 & 0xef;
    return;
}

void sub_1407e23a0(struct s_1407e23a0_0 *a1)
{
    uint32_t v1, v2, v5;
    void *v3, *v7;
    struct s_1452d56f0_0 *v4;
    uint64_t v6;

    v1 = a1->f0x30_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 64;
        if (__builtin_expect(!!((uint8_t)sub_1453080e0(v3) != 0), 0)) {
            sub_1452d56f0(((struct s_1404dfad0_0 *)(v3)));
            goto L_b4;
        }
        v2 = a1->f0x30_32;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v4 = (struct s_1452d56f0_0 *)a1->f0x60_64;
        v5 = a1->f0x5c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (uint64_t)v5 << 1;
            do {
                sub_1452d56f0(v4);
                v4 = ((struct s_1404dfad0_0 *)(((char *)((void *)v4)) + 2));
                v6 = v6 - 2;
            } while (v6 != 0);
            v4 = (struct s_1452d56f0_0 *)a1->f0x60_64;
        }
        a1->f0x5c_32 = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x60_64 = 0;
        a1->f0x58_32 = 0;
    }
L_b4:
    v7 = ((char *)((void *)a1)) + 124;
    if (__builtin_expect(!!((uint8_t)sub_1453080e0(v7) != 0), 0)) {
        sub_1452d56f0(((struct s_1404dfad0_0 *)(v7))); return;
    }
    return;
}

void sub_1407e2450(struct class_1462f8a10 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1407e2450_32 *v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    a1->f0xc8_32 = 4;
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_2c = v2;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_142855cc0;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_1407e24e0(struct class_1462f8a10 *a1)
{
    struct class_1465b2330 *v1;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((a1->f0x104_32 & 0x22) == 2) {
        if (a1->f0x30_32 != 1) {
            sub_140beb3e0(a1);
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
            v1 = (struct class_1465b2330 *)sub_144f97130(128);
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 0;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
            a1->f0x128_64 = (uint64_t)v1;
            sub_140d24f50(v1, ((struct s_1401013c0_1 *)(local_58)), 5.0f, 0);
            sub_140c84670(((struct class_1465b2330 *)(a1->f0x128_64)));
        }
    }
    return;
}

void sub_1407e2590(struct class_1462f8a10 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v9;
    uint64_t v3, v11, v12, v15, v16, v17, v18;
    int16_t v5;
    struct s_1452d56f0_0 *v8, *v10;
    void *v13, *v14, *v19, *v20;
    uint16_t local_72;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x4c_32;
        if (__builtin_expect(!!(a1->f0x5c_32 == 0), 0)) {
            if (v2 == 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
            }
            v3 = 0;
            do {
                v4 = *(uint32_u *)(a1->f0x50_64 + (v3 << 2));
                local_72 = 0;
                local_68 = 0;
                local_70 = 0;
                local_6c = v4;
                sub_1407a0f90(((struct s_1404dfad0_0 *)(&local_72)), &local_6c, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_70, 22, 1, 0, ((uint64_t)(&local_68)));
                v5 = local_72;
                if (v5 < 0) goto continue_b23;
                v6 = a1->f0x5c_32;
                if (v6 == a1->f0x58_32) {
                    v7 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v8 = (struct s_1452d56f0_0 *)sub_144d9c140(2, (uint64_t)v7 << 1);
                    v9 = a1->f0x5c_32;
                    if (v9 != 0) {
                        v10 = (struct s_1452d56f0_0 *)a1->f0x60_64;
                        v11 = (uint64_t)v9 << 1;
                        v12 = 0;
                        do {
                            v13 = ((char *)((void *)v8)) + v12;
                            if (v13 != NULL) {
                                v14 = ((char *)((void *)v10)) + v12;
                                *(uint16_u *)v13 = *(uint16_u *)v14;
                                *(uint16_u *)v14 = 0;
                            }
                            v12 = v12 + 2;
                        } while (v11 != v12);
                        do {
                            sub_1452d56f0(v10);
                            v10 = ((struct s_1404dfad0_0 *)(((char *)((void *)v10)) + 2));
                            v11 = v11 - 2;
                        } while (v11 != 0);
                    }
                    v15 = a1->f0x60_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    a1->f0x60_64 = (uint64_t)v8;
                    a1->f0x58_32 = v7;
                    v16 = a1->f0x5c_32;
                } else {
                    v16 = v6;
                    v8 = (struct s_1452d56f0_0 *)a1->f0x60_64;
                }
                a1->f0x5c_32 = v16 + 1;
                if (v8 != NULL) {
                    *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v16 << 1)) = v5;
                    local_72 = 0;
                }
            continue_b23:
                sub_1452d56f0(((struct s_1404dfad0_0 *)(&local_72)));
                v17 = a1->f0x4c_32;
                v3 = v3 + 1;
            } while (v3 < v17);
        } else {
            v17 = v2;
        }
        if ((uint32_t)v17 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
        }
        v18 = 0;
        do {
            if ((uint8_t)sub_144f16110(*(uint32_u *)(a1->f0x50_64 + (v18 << 2))) == 0) {
                return;
            }
            v18 = v18 + 1;
        } while (v18 < a1->f0x4c_32);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    v19 = ((char *)((void *)a1)) + 64;
    if ((uint8_t)sub_1453080e0(v19) == 0) {
        local_68 = 0;
        local_70 = 0;
        sub_1407a0f90(((struct s_1404dfad0_0 *)(v19)), ((char *)((void *)a1)) + 60, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_70, 22, 1, 0, ((uint64_t)(&local_68)));
    }
    if ((~a1->f0x70_32 & 0x3fffff) != 0) {
        v20 = ((char *)((void *)a1)) + 124;
        if ((uint8_t)sub_1453080e0(v20) == 0) {
            local_68 = 0;
            local_70 = 0;
            sub_1407a0f90(((struct s_1404dfad0_0 *)(v20)), ((char *)((void *)a1)) + 112, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_70, 22, 1, 0, ((uint64_t)(&local_68)));
        }
        if ((uint8_t)sub_144f16110(a1->f0x70_32) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f16110(a1->f0x3c_32) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    return;
}

void sub_1407e2850(struct s_1407e2850_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v11;
    uint64_t v4, v6, v9;
    void *v8, *v10;

    v1 = a1->f0x34_32;
    if (!(v1 == 2)) {
        if (v1 != 1) {
            sub_1407e2a20(a1); return;
        }
        if (__builtin_expect(!!(a1->f0x8c_32 == 0), 1)) {
            sub_1407e2a20(a1); return;
        }
            if (__builtin_expect(!!(v3 != 0x3fffff && v2 == v3), 0)) {
            sub_1407e2a20(a1); return;
        }
        sub_1407e23a0(a1);
        a1->f0x30_32 = a1->f0x34_32;
        a1->f0x38_8 = a1->f0x39_8;
        a1->f0x4c_32 = 0;
        v6 = a1->f0x50_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        *(uint128_u *)&a1->f0x48_32 = 0;
        v7 = a1->f0x8c_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v8 = (void *)a1->f0x90_64;
            v10 = (void *)sub_144d9c140(4, v9);
            a1->f0x50_64 = (uint64_t)v10;
            if (v10 == NULL) {
                __trap("bp");
            }
            a1->f0x48_32 = v7;
            memcpy(v10, v8, v9);
            a1->f0x4c_32 = v7;
        }
        a1->f0x3c_32 = 0x3fffff;
        v11 = a1->f0x104_32;
        a1->f0x104_32 = (v11 & 0xffffdfff) + ((uint64_t)(v11 & 0x1000) << 1);
    } else {
        v2 = a1->f0x80_32 & 0x3fffff;
        if (v2 == 0x3fffff) {
            sub_1407e2a20(a1); return;
        }
        if (__builtin_expect(!!(a1->f0x30_32 == 2), 0)) {
            v3 = a1->f0x3c_32 & 0x3fffff;
            if (__builtin_expect(!!(v3 != 0x3fffff && v2 == v3), 1)) {
                sub_1407e2a20(a1); return;
            }
        }
        sub_1407e23a0(a1);
        a1->f0x30_32 = a1->f0x34_32;
        a1->f0x38_8 = 255;
        a1->f0x4c_32 = 0;
        v4 = a1->f0x50_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
        a1->f0x3c_32 = a1->f0x80_32;
        v5 = a1->f0x104_32;
        a1->f0x104_32 = (v5 & 0xffffdfff) + ((uint64_t)(v5 & 0x1000) << 1);
        *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a1)) + 152);
        a1->f0x78_32 = a1->f0xa8_32;
    }
    sub_1407e2a20(a1); return;
}

void sub_1407e2a20(struct s_1407e2a20_0 *a1)
{
    a1->f0x34_32 = 0;
    a1->f0x80_32 = 0x3fffff;
    a1->f0x105_8 = a1->f0x105_8 & 0xef;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0xffffffff003fffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0x39_8 = 255;
    return;
}
