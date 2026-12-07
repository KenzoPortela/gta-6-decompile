#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/system/system_14131afa0.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/system/system_14164f7a0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/text/text_141993680.h"
#include "americas/src/sub_story/game/text/text_141993700.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/system/system_142dcc8e0.h"
#include "americas/src/sub_story/game/system/system_142dccd70.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0b30.h"
#include "americas/src/sub_story/game/system/system_145ca3bc0.h"

int8_t sub_14193f3d0(struct s_14193f3d0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_14193f4d0_0 *v2;
    void *v3;
    uint8_t v5;
    uint8_t local_2c[12];

    if (__builtin_expect(!!(a1->f0x141_8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14193f4d0_0 *)a1->f0x40_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v3 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint64_u *)v3 + 5003;
                v5 = *(uint8_t *)v4;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
                v5 = *(uint8_t *)v4;
            }
            *(uint8_t *)v4 = 1;
            *(uint64_u *)local_2c = 0x3f0000003f;
            *(uint32_u *)&local_2c[8] = 63;
            v1 = sub_14193f4d0(v2, ((struct s_140014c20_0 *)(local_2c)));
            a1->f0x141_8 = v1;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
                v1 = (v6 & 0xffffffffffffff00) | a1->f0x141_8;
            }
            *(uint8_t *)v4 = v5;
        }
    }
    return (uint8_t)v1 & 1;
}

int32_t sub_14193f4d0(struct s_14193f4d0_0 *a1, struct s_1418b1770_2 *a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v8, v9;
    struct s_14193f8b0_0 *v5;
    struct s_141940ae0_0 *v6;
    uint32_t v10, v11;

    if (__builtin_expect(!!(a1->f0x34_32 == 0), 1)) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 48;
    v2 = 0;
    for (;;) {
        v3 = (void *)((uint64_t)(uint32_t)v2 * 384 + a1->f0x38_64);
        sub_140886720(((struct class_1463b7340 *)(v3)));
        v4 = sub_1418b0c70(a1, ((struct class_1463b7340 *)(v3)), a2);
        sub_14164be50(a1, ((struct class_1463b7340 *)(v3)), (uint32_t)v4);
        if ((uint8_t)sub_14193f670(a1, ((struct class_1463b7340 *)(v3))) != 0) {
            sub_14193f690(a1, ((struct class_1463b7340 *)(v3)));
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14193fe10(a1, ((struct class_1463b7340 *)(v3))) == 0), 1)) {
                v5 = (struct s_14193f8b0_0 *)sub_14164cbc0(*(uint32_u *)(a1->f0x20_64 + 156));
                if ((uint8_t)sub_14193f800(v5, ((struct s_1400016d0_33 *)(a1->f0x20_64)), 0) != 0) {
                    if ((uint32_t)v4 != 3) {
                        if ((uint32_t)v4 <= 1 && (*(uint8_t *)(((char *)(v3)) + 226) & 1) == 0) goto L_14193f5f8;
                    } else {
                        v6 = (struct s_141940ae0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v6 != NULL) {
                            if ((uint8_t)sub_141940ae0(v6, ((struct s_141940ae0_1 *)(v3))) != 0) {
                                v7 = ((char *)(v3)) + 224;
                                v8 = *(uint64_u *)v7;
                                *(uint64_u *)v7 = v8 | 0x10000;
                                if (!((v8 >> 16) & 1)) {
                                    sub_14164f7a0(a1->f0x20_64, ((struct class_1463b7340 *)(v3)));
                                }
                                sub_1457e0bc0(((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_1457e0bc0_1 *)(v3)));
                            }
                        }
                    }
                }
                if ((uint8_t)sub_141940400(a1, ((struct class_1463b7340 *)(v3))) != 0) goto L_b14;
                v9 = VCALL(v3, 3)(v3);
                if ((int32_t)v9 > (int32_t)a1->f0x28_32) {
                    a1->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3);
                }
                v2 = (uint32_t)v2 + 1;
                goto L_b15;
            }
        L_14193f5f8:
            sub_141940680(a1, ((struct s_141940680_1 *)(v3)));
        }
        sub_14193f6d0(((struct s_140882080_0 *)(v1)), (uint32_t)v2);
    L_b14:
    L_b15:
        v10 = a1->f0x34_32;
        if ((uint32_t)v2 >= v10) {
            v11 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            break;
        }
    }
    return v11;
}

int8_t sub_14193f670(struct s_14193fa00_0 *a1, struct s_14193fa00_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14193fa00(a1, a2) - 6 < 4;
    return v1;
}

int8_t sub_14193f690(struct s_14193f690_0 *a1, struct s_14193fc40_1 *a2)
{
    uint64_t v1;

    v1 = sub_14193fc40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
    if (v1 != 0) {
        sub_1419400d0(a1, ((struct class_1463b7340 *)(v1)));
    }
    return v1 != 0;
}

void sub_14193f6d0(struct s_14193f6d0_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    if (__builtin_expect(!!(v2 != a2), 0)) {
        sub_1457e0b40(((struct class_1463b7340 *)(((char *)(v1)) + (uint64_t)a2 * 384)), ((struct s_140083b20_1 *)(((char *)(v1)) + (uint64_t)v2 * 384)));
        v3 = a1->f0x4_32 - 1;
        v4 = v3;
        v1 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = a2;
    }
    a1->f0x4_32 = v4;
    v5 = ((char *)(v1)) + v3 * 384;
    VCALL(v5, 0)(v5, 0);
    sub_14193f740(a1, a2); return;
}

void sub_14193f740(struct s_14193f740_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (int8_t)a1->f0x10_8;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (v2 > v1) {
            return;
        }
        v3 = a2;
    } else {
        v3 = sub_14193f770(v2, ((void *)(a1->f0x8_64)));
    }
    a1->f0x10_8 = v3;
    return;
}

int32_t sub_14193f770(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = 0xffffffff;
    v2 = ((char *)(a2)) + 344;
    v3 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v1 != -1), 0)) {
            v1 = (uint32_t)v1;
            v4 = ((char *)(a2)) + v1 * 384;
            if (__builtin_expect(!!((uint8_t)sub_145794210(((struct s_143025680_43 *)(*(uint64_u *)(((char *)(v2)) - 8))), *(uint16_u *)v2, ((struct s_143025680_43 *)(*(uint64_u *)(((char *)(v4)) + 336))), *(uint16_u *)(((char *)(v4)) + 344), 0) != 0), 0)) {
                v1 = (uint32_t)v3;
            }
        } else {
            v1 = (uint32_t)v3;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 384;
        if (a1 == v3) break;
    }
    return v1;
}

int32_t sub_14193f800(struct s_14193f8b0_0 *a1, struct s_14193f860_0 *a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14193f800_32 *v3;

    v1 = sub_14193f860(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14193f800_32 *)sub_14193f8b0(a1, a2, a3);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_144dc06c0(v3->f0xc_32);
        if (__builtin_expect(!!((uint32_t)v4 > *(uint32_u *)&g_14752659c), 0)) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_14193f860(struct s_14193f860_0 *a1)
{
    uint64_t rsi;
    struct s_144ef62d0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140447980_0 *v4;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    v2 = sub_144ef62d0(v1, 0);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140447980_0 *)sub_144fe0500(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140447980(v4) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

void *sub_14193f8b0(struct s_14193f8b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6, v7, v9, v11, v12, v13, v14, v16, v18, v19;
    struct s_14193f8b0_32 *v2;
    struct s_14193f8b0_33 *v3;
    uint64_t v4, v8, v15, v17, v20;
    void *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = ((struct s_14193f8b0_33 *)(((char *)((void *)a1)) + 8));
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        if (a3 == NULL) {
            for (;;) {
                if (v3->f0x15_8 == 0) {
                    v5 = v3->f0x0_32;
                    if (v5 != 0x1ffff) {
                        v6 = v5 & 0x1ffff;
                        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
                        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                            return (void *)v3;
                        }
                    }
                }
                v3 = ((struct s_14193f8b0_33 *)(((char *)((void *)v3)) + 24));
                v8 = v4 - 24;
                if (v4 == 24) {
                    return NULL;
                }
                v4 = v8;
            }
        }
        for (;;) {
            if (v3->f0x15_8 == 0) {
                v9 = v3->f0x0_32;
                if (v9 != 0x1ffff) {
                    v11 = v2->f0x30_32;
                    v10 = (void *)v2->f0x28_64;
                    v12 = v9 & 0x1ffff;
                    v13 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v12 << 2));
                    if ((~v13 & v11) == 0) {
                        if ((v13 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                            v14 = v2->f0x8_32;
                            v15 = v2->f0x0_64;
                            if (__builtin_expect(!!(v12 * v14 + v15 == (uint64_t)a2), 0)) {
                                v16 = v3->f0x4_32;
                                if (v16 == 0x1ffff) {
                                    v17 = 0;
                                } else {
                                    v18 = v16 & 0x1ffff;
                                    v19 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v18 << 2));
                                    if ((~v19 & v11) != 0) {
                                        v17 = 0;
                                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                                        v17 = 0;
                                    } else {
                                        v17 = v15 + v14 * v18;
                                    }
                                }
                                if (v17 == (uint64_t)a3) {
                                    return (void *)v3;
                                }
                            }
                        }
                    }
                }
            }
            v3 = ((struct s_14193f8b0_33 *)(((char *)((void *)v3)) + 24));
            v20 = v4 - 24;
            if (v4 == 24) {
                return NULL;
            }
            v4 = v20;
        }
    }
    return NULL;
}

uint64_t sub_14193fa00(struct s_14193fa00_0 *a1, struct s_14193fa00_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v8, v14;
    struct s_14193fa00_32 *v4;
    void *v7, *v11;
    struct s_14193fa00_33 *v9;
    struct s_14193fa00_35 *v10;
    struct s_14193fa00_36 *v12;
    int32_t v13;
    struct s_14193fa00_37 *v15;
    uint32_t local_3c;

    v1 = a2->f0xe0_64;
    if (((uint8_t)v1 & 0x20) != 0) {
        v2 = 9;
    } else if ((v1 >> 13) & 1) {
        v2 = 5;
    } else {
        v3 = a2->f0x100_32;
        if (v3 == 0x1ffff) {
            return 2;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            return 2;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return 2;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return 2;
        }
        v8 = v5 * v4->f0x8_32;
        v9 = (struct s_14193fa00_33 *)sub_1405e46f0(a2->f0x118_32);
        v10 = (struct s_14193fa00_35 *)sub_144ef6380(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v9 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v9->f0x9c_32) == 0), 1)) {
                v11 = ((char *)(v7)) + v8;
                if ((v1 & 0x60000000) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1401e7170(v9, v11) != 0), 0)) {
                        return 7;
                    }
                    v1 = a2->f0xe0_64;
                }
                if ((int8_t)v1 <= -1) {
                    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v11)), v9) != 0), 0)) {
                        return 7;
                    }
                    v1 = a2->f0xe0_64;
                }
            }
        }
        if (__builtin_expect(!!(v10 != NULL && (v1 & 0x10000) != 0), 0)) {
            if ((v10->f0x18_8 & 0x10) != 0) {
                v12 = (struct s_14193fa00_36 *)sub_144da10f0(*(uint32_u *)(a1->f0x20_64 + 156));
                if (v12 == NULL) {
                    return 0;
                }
                if (__builtin_expect(!!((v12->f0x3c7_8 & 4) == 0), 1)) {
                    return 0;
                }
                v13 = v12->f0x3b8_32;
                if (v13 < 1) {
                    return 0;
                }
                v14 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v14 << 2) + 850) << 16 == 0x1ba0000) break;
                    v14 = v14 + 1;
                    if ((uint64_t)v13 == v14) {
                        return 0;
                    }
                }
                v15 = (struct s_14193fa00_37 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 442);
                if (v15 != NULL) {
                    if ((v15->f0x821_8 & 2) != 0) {
                        return 6;
                    }
                }
                return 0;
            }
        }
        if (__builtin_expect(!!(a2->f0xc0_32 == 0), 0)) {
            v2 = 1;
        } else {
            if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_14164bf60(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2) == 0), 1)) {
                    return 4;
                }
            }
            sub_1412668b0(a2->f0x150_64, &local_3c);
            v2 = (uint64_t)((~a2->f0x178_32 & local_3c) == 0) * 5 + 3;
        }
    }
    return v2;
}

uint64_t sub_14193fc40(struct s_14193fc40_0 *a1, struct s_14193fc40_1 *a2, struct s_140bc95a0_1 *a3)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10, v11;
    struct s_14193fc40_32 *v2;
    void *v4, *v14;
    uint64_t v6, v12, v13, v15;
    uint8_t local_80[17];
    uint8_t local_68[24];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = (void *)v2->f0x28_64;
    v3 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v5 & v2->f0x30_32) != 0), 0)) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = v2->f0x8_32;
    v8 = v3 * v7;
    if (__builtin_expect(!!((uint8_t)sub_14193fdd0(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, v6 + v8) != 0), 0)) {
        return 0;
    }
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[20] = 0;
    v9 = (v8 / v7) & 0x1ffff;
    v10 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    *(uint32_u *)&local_68[16] = v10;
    sub_141941080(a1, ((struct s_1400155c0_1 *)(local_80)), ((struct s_1401b6170_1 *)(local_68)));
    v11 = *(uint32_u *)&local_80[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_80[16] == 0), 0)) {
        v13 = v11 & 0xf;
        v14 = *(ptr_u *)local_80;
        v12 = v11 >> 4;
    } else {
        v12 = v11 >> 4;
        v13 = v11 & 0xf;
        v14 = *(ptr_u *)local_80;
        v15 = v13 * 448 + (v12 * 7184 + (uint64_t)v14);
        *(uint128_u *)(v15 + 16) = 0;
        *(uint32_u *)(v15 + 32) = v10;
        *(uint32_u *)(v15 + 36) = *(uint32_u *)&local_68[20];
        *(uint8_t *)(v15 + 64) = 255;
        *(uint64_u *)(v15 + 56) = v15 + 80;
        *(uint64_u *)(v15 + 48) = 1;
    }
    return ((uint64_t)(sub_141940c70(((struct s_140882080_0 *)(((char *)(v14)) + v12 * 7184 + v13 * 448 + 48)), ((struct s_140083b20_1 *)(a2)), a3, 0)));
}

int8_t sub_14193fdd0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14193fdd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14193fdd0_32 *)sub_140081d50(a1, a2, ((void *)(a4)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_141940eb0(v1->f0x4_32, v1->f0x8_64, ((uint64_t)(a3)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14193fe10(struct s_14193fe10_0 *a1, struct s_14193fe10_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v11, v14, v15, v18, v21, v22;
    struct s_14193fe10_33 *v3;
    struct s_14193fe10_35 *v5;
    struct s_14193fe10_34 *v6;
    struct s_14193fe10_36 *v10;
    uint64_t v12, v19, v27, v28;
    struct s_14193fe10_37 *v13;
    void *v16, *v23;
    struct s_14193fe10_38 *v17;
    struct s_14193fe10_39 *v20;
    struct s_14193fe10_40 *v24;
    struct s_14193f8b0_0 *v25;
    struct s_14193fe10_32 *v26;
    uint128_t local_48;

    VCALL(a2, 4)(a2, &local_48);
    v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) == 0), 1)) {
        return v1;
    }
    if (a1->f0x7e0_8 != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x20_64 + 156);
    v3 = (struct s_14193fe10_33 *)sub_144ef6380(v2);
    if (v3 != NULL && (v3->f0x18_8 & 0x10) != 0) {
        return 0;
    }
    v4 = a2->f0x100_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_14193fe10_35 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = a2->f0xe0_64;
    if (__builtin_expect(!!(((uint8_t)v9 & 1) != 0), 0)) {
        if (v5 != NULL) {
            v10 = (struct s_14193fe10_36 *)sub_14164c6e0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v5);
            if (v10 == NULL) {
                return 0;
            }
            if (v10->f0x204_8 == 2) {
                return 0;
            }
        }
        v11 = a2->f0x118_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = (struct s_14193fe10_38 *)sub_14164c6e0(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32)));
                            if (v17 == NULL) {
                                return 0;
                            }
                            if (v17->f0x204_8 == 2) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        v18 = a2->f0x130_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) == v22) {
                        v23 = (void *)v20->f0x0_64;
                        if (v23 != NULL) {
                            v24 = (struct s_14193fe10_40 *)sub_14164c6e0(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32)));
                            if (v24 == NULL || v24->f0x204_8 == 2) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v5 != NULL) {
        if (((uint8_t)((v9 >> 16) & 1) | ((uint8_t)sub_144e238f0(v5->f0x9c_32) ^ 1)) == 0) {
            v25 = (struct s_14193f8b0_0 *)sub_14164cbc0(v2);
            v26 = (struct s_14193fe10_32 *)a1->f0x20_64;
            if (sub_14193f8b0(v25, v26, 0) == 0) {
                if ((uint8_t)sub_144ef6160(v26) == 0) {
                    return v1;
                }
            }
        }
    }
    v27 = sub_144fd53c0();
    v28 = sub_144dc06d0(a2->f0xc4_32, (uint32_t)v27);
    if ((uint32_t)v28 > *(uint32_u *)&g_147f03280) {
        v1 = (uint32_t)sub_141629b10(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2);
        return v1;
    }
    return 0;
}

void sub_1419400d0(struct s_1419400d0_0 *a1, struct s_1419400d0_1 *a2)
{
    struct s_140e06460_0 *v1;
    uint64_t v2, v11, v17, v22, v24;
    uint32_t v3, v7, v8, v10, v13, v15, v16, v19, v20, v21, v25, v26;
    uint8_t v4;
    struct s_1419400d0_34 *v5;
    struct s_1419400d0_33 *v6;
    void *v9;
    struct s_1419400d0_35 *v12;
    struct s_1419400d0_36 *v14;
    struct s_1419400d0_38 *v18;
    struct s_1419400d0_39 *v23;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = (struct s_140e06460_0 *)sub_144ef6380(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        sub_140e06460(v1);
    }
    VCALL(a1, 4)(a1);
    v2 = sub_1418b0ca0(a1, a2, 0);
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v3 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v4 = 0;
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
            v5 = NULL;
        } else {
            v9 = (void *)v6->f0x0_64;
            v5 = ((struct s_140001440_32 *)(((char *)(v9)) + v7 * v6->f0x8_32));
            v4 = v9 != NULL;
            if (__builtin_expect(!!(((((uint32_t)v2 & 0xfffffffe) != 2) | (v9 == NULL)) == 0), 1)) {
                v10 = v5->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v10) == 0) {
                    if ((uint8_t)sub_145226d60(v10) == 0) {
                        v4 = 1;
                        goto L_b13;
                    }
                    v4 = 1;
                }
                v11 = sub_141993680(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2);
                v4 = 1;
                if ((uint8_t)v11 != 0) {
                    v12 = (struct s_1419400d0_35 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                    if (v12 != NULL) {
                        v13 = v12->f0x18_32;
                        if (((uint8_t)v13 & 1) == 0) {
                            v12->f0x18_32 = v13 | 1;
                            if ((v12->f0x30_64 | v12->f0x20_64) != 0) {
                                ((fn_t)v12->f0x38_64)(((char *)((void *)v12)) + 32, 0);
                            }
                        }
                    }
                }
            }
        }
    }
L_b13:
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x20_64))) != 0) {
        v14 = (struct s_1419400d0_36 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v14 != NULL) {
            if ((uint8_t)sub_141b7ee30(((struct s_140674c70_0 *)(v14)), a2)   != 0) {
                v15 = v14->f0x18_32;
                if (!((v15 >> 8) & 1)) {
                    v14->f0x18_32 = v15 | 0x100;
                    if ((v14->f0x30_64 | v14->f0x20_64) != 0) {
                        ((fn_t)v14->f0x38_64)(((char *)((void *)v14)) + 32, 8);
                    }
                }
                a2->f0xe2_8 = a2->f0xe2_8 | 8;
                sub_142dcc8e0(v14, a2, 0);
            }
        }
    }
    a2->f0xe0_8 = a2->f0xe0_8 | 0x20;
    sub_14164f7a0(a1->f0x20_64, a2);
    sub_14164be50(a1, a2, (uint32_t)v2);
    if (v4 != 0) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            sub_14113f620(0x77c296ec, a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
        }
    }
    if ((a2->f0xe1_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 1) != 0) {
        return;
    }
    v16 = a2->f0x100_32;
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    }
    v21 = a2->f0x118_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
        }
    } else {
        v24 = 0;
    }
    *(uint32_u *)local_70 = a2->f0xc0_32;
    *(uint64_u *)&local_70[8] = v17;
    *(uint64_u *)&local_70[16] = v24;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_143024520;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

int32_t sub_141940400(struct s_141940400_0 *a1, struct s_141940400_1 *a2)
{
    uint32_t v1, v3, v4, v9, v22, v23, v24, v25, v26, v27;
    struct s_141940400_32 *v2;
    void *v5, *v13, *v21;
    struct s_141940400_33 *v6;
    uint64_t v7, v14, v16, v18, v19, v20;
    struct s_141940400_34 *v8;
    struct s_141940400_35 *v10;
    struct s_141940400_36 *v11;
    uint32_t v12;
    struct s_141940400_37 *v15;
    struct s_141940400_38 *v17;
    struct s_141d45140_0 *v28;
    uint8_t local_64[12];
    uint8_t local_58[32];

    if (__builtin_expect(!!((a2->f0xe2_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141940400_33 *)a1->f0x20_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_141940400_34 *)sub_145ca3bc0(v6->f0x9c_32);
    if (__builtin_expect(!!((((void *)v6 == v8) | (v8 == NULL)) != 0), 0)) {
        return 0;
    }
    v9 = v8->f0x9c_32;
    v10 = (struct s_141940400_35 *)sub_144ef6380(v9);
    if (v10 == NULL) {
        return 0;
    }
    if ((v10->f0x18_8 & 0x10) != 0) {
        return 0;
    }
    v11 = (struct s_141940400_36 *)sub_144da10f0(v9);
    if (v11 == NULL || (v11->f0x3c7_8 & 4) == 0) {
        return 0;
    }
    v12 = v11->f0x3b8_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = ((char *)(v5)) + v7;
    v14 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v14 << 2) + 850) << 16 != 0x1ba0000) {
        v14 = v14 + 1;
        if ((uint64_t)v12 == v14) {
            return 0;
        }
    }
    v15 = (struct s_141940400_37 *)v10->f0x40_64;
    if (v15 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141112250(v10->f0x8_64, v15, ((struct s_1400016d0_33 *)(v13)), 0) == 0) {
        if ((uint8_t)sub_140674cd0(v15->f0x7d0_32, ((void *)(v15->f0x7d8_64)), v13) == 0) {
            v16 = sub_143024700(a1, a2);
            return v16;
        }
        sub_1412668b0(a2->f0x150_64, local_58);
        a2->f0x178_32 = *(uint32_u *)local_58;
        if ((uint8_t)sub_142dccd70(((struct class_1463b81e0 *)(v10->f0x40_64)), v13) == 0) {
            v16 = sub_143024700(a1, a2);
            return v16;
        }
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = a1->f0x20_64;
        v19 = v17->f0x0_64;
        if (v18 == 0) {
            v20 = v17->f0x8_32;
            v21 = (void *)v17->f0x28_64;
            v22 = 0x1ffff;
        } else {
            v20 = v17->f0x8_32;
            v21 = (void *)v17->f0x28_64;
            v23 = (uint32_t)((v18 - v19) / v20) & 0x1ffff;
            v22 = (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        }
        v24 = (uint32_t)(((uint64_t)v13 - v19) / v20) & 0x1ffff;
        v25 = (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        v26 = (uint32_t)(((uint64_t)v8 - v19) / v20) & 0x1ffff;
        v27 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v26 << 2)) & 0xfffe0000;
        *(uint32_u *)local_64 = v22;
        *(ptr_u *)local_58 = local_64;
        *(ptr_u *)&local_58[8] = (void *)sub_1430245f0;
        *(uint32_u *)&local_64[4] = v25;
        *(ptr_u *)&local_58[16] = (void *)sub_14236bed0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint32_u *)&local_64[8] = v27 | v26;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    } else {
        v28 = (struct s_141d45140_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v28 != NULL) {
            sub_141d45140(v28, ((struct s_1400016d0_33 *)(v13)));
        }
    }
    v16 = sub_143024700(a1, a2);
    return v16;
}

void sub_141940680(struct s_141940800_0 *a1, struct s_141940680_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v12, v15, v16;
    uint64_t v2, v13;
    struct s_141940680_33 *v3;
    void *v6, *v11, *v17;
    struct s_141940680_32 *v8;
    struct s_141940680_34 *v14;

    a2->f0xe0_32 = a2->f0xe0_32 & 0xfff7fffe;
    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
                    }
                }
            }
        }
    }
    v7 = a2->f0x100_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v11)) + v9 * v8->f0x8_32)));
                }
            }
        }
    }
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
        v16 = v14->f0x30_32;
        if ((v15 & v16) == v16) {
            v17 = (void *)v14->f0x0_64;
            if (v17 != NULL) {
                sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_141940800(struct s_141940800_0 *a1, struct s_141940800_1 *a2)
{
    uint8_t v1;
    struct s_141940800_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22;
    void *v11, *v15, *v18;
    uint128_t v12, v16;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3 & 0x1ffff;
    v6 = v4 - 1;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)a1->f0x18_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = ((char *)(v11)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_1419408e8;
                v21 = v20 | (v14 << 4);
                if (__builtin_expect(!!(v21 != -1), 0)) {
                    sub_141940900(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v21); return;
                }
                return;
            continue_1419408e8:
                v22 = (v19 - 1) & v19;
                v19 = v22;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}

void sub_141940900(struct s_141940900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v21, v22, v26, v29, v30;
    void *v5, *v7, *v20, *v27, *v28;
    uint128_t v8, v23;
    struct s_141940900_32 *v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = ((struct s_141940900_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((struct s_141940900_32 *)(((char *)((void *)v13)) + 16));
            }
            v20 = ((char *)(v5)) + (uint64_t)v2 * 272;
            v21 = v3;
            *(uint8_t *)(((char *)(v20)) + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (v21 << 4) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            sub_1452a3c20(((void *)(v22 + 24)), ((struct s_14010fb80_33 *)(v13->f0x8_64)));
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + ((uint64_t)v25 << 4);
            v28 = ((char *)(v7)) + (v26 << 4);
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)(((char *)(v27)) + 16);
            sub_1452a3c20(((char *)(v28)) + 24, ((struct s_14010fb80_33 *)(*(uint64_u *)(((char *)(v27)) + 24))));
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = (uint64_t)v2 * 272 + (uint64_t)v5;
    v30 = v3;
    *(uint8_t *)(v30 + v29) = 128;
    sub_1452a2430(((void *)((v30 << 4) + v29 + 24)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int32_t sub_141940ae0(struct s_141940ae0_0 *a1, struct s_141940ae0_1 *a2)
{
    void *v1, *v7, *v8;
    struct s_141940ae0_32 *v2;
    uint32_t v3, v5, v6, v9, v11;
    struct s_141940ae0_33 *v4;
    uint64_t v10;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141940ae0_32 *)sub_14164cbc0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if ((uint8_t)sub_144fd55e0(*(uint32_u *)(((char *)(v8)) + 156)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)sub_141b7f0c0(v2, v1) < 0), 0)) {
        if ((uint8_t)sub_141b7f260(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v8) != 0) {
            sub_141169cc0(a1, 0, 0);
            return 0;
        }
    } else {
        v9 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        if ((uint8_t)sub_140b0a5f0(v8, (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9) != 0) {
            sub_141993700(v2, v1, 0);
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    sub_141b7f160(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v8);
    v10 = sub_144ef6160(((struct s_1400016d0_33 *)(v1)));
    v11 = *(uint32_u *)(((char *)(sub_14073b020(((void *)(a2->f0x150_64))))) + ((uint64_t)(uint8_t)v10 << 2) + 16);
    if ((uint8_t)sub_141940c60(v8, v1, v11, (uint8_t)v10, ((uint64_t)(a2))) != 0) {
        sub_141993700(v2, v1, 0);
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_141940c60(void *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    return sub_141941590(((uint64_t)(a1)), ((uint64_t)(a2)), a3, a4, a5);
}

void *sub_141940c70(struct s_141940c70_0 *a1, struct s_141940c70_1 *a2, struct s_140bc95a0_1 *a3, uint8_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v11, v12;
    void *v5, *v10, *v13;
    struct s_141940c70_33 *v9;

    v1 = a1->f0x4_32;
    if ((uint8_t)sub_141940eb0(v1, a1->f0x8_64, ((uint64_t)(a2))) != 0) {
        return NULL;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v3 = 0;
        for (;;) {
            v4 = (uint8_t)(v2 - 1);
            v5 = (void *)(((uint32_t)(v4 * 3) << 7) + a1->f0x8_64);
            if ((uint8_t)sub_1457e0b30(((struct class_1463b7340 *)(v5)), a2, a3) != 0) goto L_b23;
            v3 = (uint8_t)v3;
            if (__builtin_expect(!!((uint8_t)sub_145794230(((struct s_140083b20_1 *)(v5)), ((struct s_140083b20_1 *)(((uint32_t)(v3 * 3) << 7) + a1->f0x8_64)), a3) == 0), 0)) {
                v3 = v4;
            }
            v6 = a1->f0x4_32;
            if (v6 <= (uint8_t)v2) {
                v7 = v6;
                v8 = (uint8_t)v3;
                break;
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 1);
        }
    } else {
        v7 = 0;
        v8 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v7 != a1->f0x0_32), 1)) {
        v9 = (struct s_141940c70_33 *)sub_14164d620(a1);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if ((uint8_t)sub_145794210(((struct s_143025680_43 *)(a2->f0x150_64)), a2->f0x158_16, ((struct s_143025680_43 *)(v9->f0x150_64)), v9->f0x158_16, 0) != 0) {
                a1->f0x10_8 = v7;
            }
        } else {
            a1->f0x10_8 = v7;
        }
        v10 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v7 + 1;
        v11 = (uint32_t)v7;
        if (v10 == NULL) {
            v12 = 0;
        } else {
            v13 = ((char *)(v10)) + v11 * 384;
            ((struct class_1463b72e0 *)((struct class_1463b72e0 *)v13))->ctor_2(a2);
            *(ptr_u *)v13 = (void *)&g_1463b7310;
            *(uint64_u *)(((char *)(v13)) + 368) = a2->f0x170_64;
            *(uint128_t *)(((char *)(v13)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 352);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)(v13)) + 376) = 0;
            }
            *(uint32_u *)(((char *)(v13)) + 376) = a2->f0x178_32;
            *(uint8_t *)(((char *)(v13)) + 380) = a2->f0x17c_8;
            v11 = a1->f0x4_32 - 1;
            v12 = a1->f0x8_64;
        }
        return (void *)(v11 * 384 + v12);
    }
    v5 = (void *)(((uint32_t)(v8 * 3) << 7) + a1->f0x8_64);
    if (a4 == 0) {
        if ((uint8_t)sub_1457e0ba0(a2, ((struct s_140083b20_1 *)(v5)), a3) == 0) {
            return NULL;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v5)) + 226) & 8) != 0), 0)) {
        a2->f0xe2_8 = a2->f0xe2_8 | 8;
        sub_1457e0b40(((struct class_1463b7340 *)(v5)), a2);
    } else {
        sub_1457e0b40(((struct class_1463b7340 *)(v5)), a2);
    }
L_b23:
    a1->f0x10_8 = (uint8_t)sub_14193f770(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    return v5;
}

int8_t sub_141940eb0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(((a2 > a3) | (a1 == 0)) == 0), 0)) {
        return a2 + (uint64_t)a1 * 352 > a3;
    }
    return 0;
}

void class_1463b72e0::ctor_2(struct s_140083b20_1 *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463b72e0_vtbl *)((void *)&g_1463b72e0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x6c_16 = 0;
    this->f0x6e_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 23;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_32 = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(((char *)((void *)this)) + 144)));
    this->f0x9c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0xa0_64 = 0;
    this->f0xb0_8 = this->f0xb0_8 & 0xf8;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xd8_64 = 0xfffcffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xe0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xe8_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 260) = 0;
    this->f0x114_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    this->f0x12c_32 = 0;
    this->f0x130_64 = 0x1ffff;
    sub_14164d6f0(((struct class_1463b7340 *)(this)), a2); return;
}

void sub_141941080(struct s_141941080_0 *a1, struct s_141941080_1 *a2, struct s_141941080_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v46, v47, v48, v49, v50, v52, v56, v60, v62;
    void *v2, *v11, *v24, *v39, *v40, *v42, *v43, *v44, *v45, *v58, *v59, *v61, *v63;
    uint8_t v9, v51;
    uint128_t v12, v55;
    uint64_t v15, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v53, v54, v57, v64, v65;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = a3->f0x10_32;
            v5 = v1 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = ((char *)(v2)) + (uint64_t)v10 * 7184;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        local_80 = (uint64_t)a3;
                        local_98 = (uint64_t)a2;
                        v15 = ((uint64_t)(sub_144f3a220(v4)));
                        v16 = ctz32(v14);
                        local_b0 = v15;
                        local_a8 = v16;
                        if (((uint64_t)(sub_144f3a220(*(uint32_u *)(((char *)(v11)) + (uint64_t)v16 * 448 + 32)))) == v15) {
                            v18 = v16 | (v10 << 4);
                            v17 = v1 << 4;
                            if (v18 == v17) {
                                v19 = v18;
                            } else {
                                v19 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 7184 + (v19 & 0xf)))) break;
                                    v20 = v19 + 1;
                                    if (v17 == v20) {
                                        v19 = v17;
                                        break;
                                    }
                                    v19 = v20;
                                }
                            }
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v14 = (v14 - 1) & v14;
                        local_c4 = v14;
                        if (v14 == 0) break;
                    }
                }
                v21 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v21 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            if (__builtin_expect(!!(a1->f0x4_32 != v1 * 1392 / 100), 0)) {
                v22 = ctz32(v21);
                *(uint8_t *)(((char *)(v11)) + v22) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v10 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 7184 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v1;
        }
        v28 = (v3 * 1392 / 100) << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 7184;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 7184;
        } while (v35 != v37);
        if (v3 != 0) {
            v38 = (uint64_t)v3 * 7184 + (uint64_t)v2;
            local_90 = v38;
            v39 = v2;
            for (;;) {
                v40 = ((char *)(v39)) + 16;
                local_88 = (uint64_t)v40;
                v41 = 0;
                for (;;) {
                    v42 = ((char *)(v39)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b35;
                    v43 = ((char *)(v40)) + v41 * 448;
                    v44 = ((char *)(v43)) + 32;
                    local_a8 = (uint64_t)v44;
                    v45 = ((char *)(v43)) + 16;
                    v46 = *(uint32_u *)v45;
                    local_b0 = (uint64_t)v43;
                    v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = a1->f0x0_32;
                    v51 = (uint8_t)v49 & 0x7f;
                    local_9c = ((uint64_t)v49 & 0xffffffffffffff00) | v51;
                    v52 = (v50 - 1) & (v49 >> 7);
                    v53 = v50;
                    do {
                        v54 = a1->f0x8_64 + (uint64_t)v52 * 7184;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        local_c4 = v56;
                        if (v56 == 0) goto continue_b34;
                        v57 = ctz32(v56);
                        *(uint8_t *)(v54 + v57) = v51;
                        v58 = (void *)(v54 + v57 * 448);
                        v59 = ((char *)(v58)) + 48;
                        *(uint128_u *)(((char *)(v58)) + 16) = 0;
                        *(uint32_u *)(((char *)(v58)) + 32) = *(uint32_u *)v45;
                        v60 = *(uint32_u *)(((char *)(v43)) + 20);
                        *(uint32_u *)(((char *)(v58)) + 36) = v60;
                        v61 = ((char *)(v58)) + 64;
                        *(uint8_t *)v61 = 255;
                        *(ptr_u *)(((char *)(v58)) + 56) = ((char *)(v58)) + 80;
                        *(uint64_u *)v59 = 1;
                        ((struct s_143022680_0 * (*)(FD_ANYARGS))sub_143022680)(v59, v44, v60);
                        *(uint8_t *)v61 = *(uint8_t *)(((char *)(v43)) + 48);
                        *(uint8_t *)v42 = 128;
                        v62 = *(uint32_u *)(((char *)(v43)) + 36);
                        if (v62 != 0) {
                            v63 = *(ptr_u *)(((char *)(v43)) + 40);
                            v64 = ((uint64_t)v62 << 7) + ((uint64_t)v62 << 8);
                            do {
                                VCALL(v63, 0)(v63, 0);
                                v63 = ((char *)(v63)) + 384;
                                v64 = v64 - 384;
                            } while (v64 != 0);
                        }
                        *(uint128_u *)v44 = 0;
                        v53 = a1->f0x0_32;
                    continue_b34:
                        v52 = (v52 + 1) & (uint32_t)(v53 - 1);
                    } while ((uint16_t)v56 == 0);
                continue_b35:
                    v65 = v41 + 1;
                    local_b8 = v65;
                    if (__builtin_expect(!!(v41 != 15), 0)) {
                        v41 = v65;
                    } else {
                        break;
                    }
                }
                v39 = ((char *)(v39)) + 7184;
                local_c0 = (uint64_t)v39;
                if ((uint64_t)v39 == v38) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_141941590(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v13, v14, v17, v20, v23, v25, v26, v27, v29, v30, v33, v35,
        v39, v40, v41, v43, v44, v46, v48, v52, v53, v55, v57, v59;
    bool v3, v18, v24, v56, v61, v65;
    struct s_141941590_32 *v4;
    uint64_t v8, v12, v19, v28, v31, v38, v42, v47, v49, v54;
    uint8_t v9;
    void *v15, *v16, *v21, *v22, *v32, *v34, *v37, *v50;
    struct s_141941590_33 *v36;
    struct s_141941590_34 *v45;
    struct s_141941590_35 *v51;
    uint64_t v58, v60, v62, v63, v64;
    uint8_t local_80[32];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint64_u *)&local_80[24] = a2;
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141941590_32 *)sub_142367fd0(((void *)(a1)));
            if (v4 == NULL) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14751ad38)));
                return v5;
            }
            sub_1423667f0(((struct s_1402ab5e0_0 *)(local_80)), ((struct s_1423667f0_1 *)(a5)), a3, a4);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdcf8)));
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = v4->f0x52c_32;
            if (v6 == 0) {
                v8 = *(uint64_u *)local_80;
                if (v7 == 0) {
                    v9 = 1;
                    v10 = 0;
                    v11 = 0;
                } else {
                    v9 = 0;
                    v10 = 1;
                    v11 = v4->f0x520_64 == v8;
                }
                v12 = 0;
                v13 = 0;
                v14 = 1;
                do {
                    v15 = ((char *)((void *)v4)) + v12;
                    v16 = ((char *)(v15)) + 1364;
                    v17 = *(uint32_u *)v16;
                    if (!(v17 == -1)) {
                        if (v17 != 0) {
                            if (v17 > *(uint32_u *)&g_14abbef40) {
                                v10 = v10 + 1;
                                v11 = v11 + (*(uint64_u *)(((char *)(v15)) + 1352) == v8);
                                goto continue_b34;
                            }
                            *(uint32_u *)v16 = 0;
                            *(uint64_u *)(((char *)(v15)) + 1352) = 0;
                        }
                        v18 = (v9 & 1) == 0;
                        v9 = v18 ? 1 : (uint32_t)v9;
                        v13 = v18 ? v14 : v13;
                    } else {
                        v10 = v10 + 1;
                        v11 = v11 + (*(uint64_u *)(((char *)(v15)) + 1352) == v8);
                    }
                continue_b34:
                    v12 = v12 + 40;
                    v14 = v14 + 1;
                } while (v12 != 1240);
            } else {
                if (!(v7 == -1)) {
                    v9 = 1;
                    if (v7 != 0) {
                        if (v7 <= v6) {
                            v4->f0x52c_32 = 0;
                            v4->f0x520_64 = 0;
                            v10 = 0;
                            v11 = 0;
                        } else {
                            v9 = 0;
                            v10 = 1;
                            v11 = v4->f0x520_64 == *(uint64_u *)local_80;
                        }
                    } else {
                        v10 = v7;
                        v11 = v7;
                    }
                } else {
                    v9 = 0;
                    v10 = 1;
                    v11 = v4->f0x520_64 == *(uint64_u *)local_80;
                }
                v8 = *(uint64_u *)local_80;
                v19 = 0;
                v13 = 0;
                v20 = 1;
                do {
                    v21 = ((char *)((void *)v4)) + v19;
                    v22 = ((char *)(v21)) + 1364;
                    v23 = *(uint32_u *)v22;
                    if (!(v23 == -1)) {
                        if (v23 != 0) {
                            if (v23 > v6) {
                                v10 = v10 + 1;
                                v11 = v11 + (*(uint64_u *)(((char *)(v21)) + 1352) == v8);
                                goto continue_b44;
                            }
                            *(uint32_u *)v22 = 0;
                            *(uint64_u *)(((char *)(v21)) + 1352) = 0;
                        }
                        v24 = (v9 & 1) == 0;
                        v9 = v24 ? 1 : (uint32_t)v9;
                        v13 = v24 ? v20 : v13;
                    } else {
                        v10 = v10 + 1;
                        v11 = v11 + (*(uint64_u *)(((char *)(v21)) + 1352) == v8);
                    }
                continue_b44:
                    v19 = v19 + 40;
                    v20 = v20 + 1;
                } while (v19 != 1240);
            }
            if ((v9 & 1) == 0 || (*(uint8_t *)&local_80[16] == 0 && (*(uint32_u *)&local_80[8] <= v11 || *(uint32_u *)&local_80[12] <= v10))) {
                v25 = 0;
            } else {
                v26 = v4->f0xa20_32;
                v27 = v26 + 1 + (v26 == -1);
                v4->f0xa20_32 = v27;
                v28 = (uint64_t)&v4->f0x520_64 + (uint64_t)v13 * 40;
                *(uint32_u *)(v28 + 12) = 0xffffffff;
                *(uint64_u *)v28 = v8;
                v29 = (v27 << 22) | v13;
                *(uint32_u *)(v28 + 8) = v29;
                v25 = v29;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdcf8)));
            v30 = v25 & 0x3fffff;
            if (!(v30 > 31)) {
                v31 = (uint64_t)&v4->f0x520_64 + (uint64_t)v30 * 40;
                v32 = (void *)(v31 + 12);
                v33 = *(uint32_u *)v32;
                if (v33 != -1) {
                    if (__builtin_expect(!!(v33 == 0), 0)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
                        v5 = 0;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14751ad38)));
                        return v5;
                    }
                    if (v33 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v32 = 0;
                        *(uint64_u *)v31 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
                        v5 = 0;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14751ad38)));
                        return v5;
                    }
                }
                if (*(uint32_u *)(v31 + 8) == v25) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
                    v34 = (void *)(v31 + 32);
                    v35 = *(uint32_u *)v34;
                    v36 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    if (__builtin_expect(!!(v35 != 0x1ffff), 0)) {
                        v38 = *(uint64_u *)&local_80[24];
                        v37 = (void *)v36->f0x28_64;
                        v39 = v35 & 0x1ffff;
                        v40 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)v39 << 2));
                        if ((~v40 & v36->f0x30_32) == 0 && (v40 & 0x7fe0000) == (v35 & 0xfffe0000)) {
                            v42 = v36->f0x0_64;
                            v41 = v36->f0x8_32;
                            if (__builtin_expect(!!(v39 * v41 + v42 == v38), 1)) {
                                v43 = v41;
                                goto L_b58;
                            }
                        }
                    } else {
                        v38 = *(uint64_u *)&local_80[24];
                        v37 = (void *)v36->f0x28_64;
                    }
                    v44 = (uint32_t)((v38 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v34 = (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                    v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v42 = v45->f0x0_64;
                    v43 = v45->f0x8_32;
                    v37 = (void *)v45->f0x28_64;
                L_b58:
                    v46 = (uint32_t)((v38 - v42) / v43) & 0x1ffff;
                    local_5c = (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                    sub_14067dc00(((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 2600)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                    if (*(uint8_t *)&local_58[16] != 1) {
                        v47 = 0xfffe0000;
                    } else {
                        v48 = *(uint32_u *)&local_58[12];
                        v49 = (uint64_t)(v48 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v48 & 0xf) << 3);
                        v50 = (void *)(v49 + 16);
                        *(uint32_u *)v50 = 0x1ffff;
                        v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v52 = (uint32_t)((v38 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                        v53 = (*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
                        *(uint32_u *)v50 = v53;
                        *(uint32_u *)(v49 + 20) = v25;
                        v47 = v53;
                    }
                    v5 = (v47 & 0xffffffffffffff00) | 1;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14751ad38)));
                    return v5;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcf8)));
            }
            v5 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v5;
        }
        v54 = v1;
        v55 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v56 = v1 == v55;
        if (v1 != v55) {
            v1 = v56 ? v54 : (uint64_t)v55;
            continue;
        }
        v57 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v58 = *(uint64_u *)&g_14751ad48;
        v59 = v57;
        while (v59 != 0) {
            if (__builtin_expect(!!(v58 < 4294967296), 0)) {
                pause();
                v58 = *(uint64_u *)&g_14751ad48;
            } else {
                v60 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                v61 = v58 == v60;
                v62 = v61 ? v58 : v60;
                if (v58 == v62) {
                    v1 = v54;
                    goto continue_b1;
                }
                v58 = v62;
            }
            v59 = v59 - 1;
        }
        v63 = *(uint64_u *)&g_14751ad48;
        do {
            *(uint64_u *)local_80 = v63;
            for (; v63 <= 4294967295; v63 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, local_80) != 0) {
                    v1 = v54;
                    goto continue_b1;
                }
            }
            v64 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
            v65 = v63 == v64;
            v63 = v65 ? v63 : v64;
        } while (*(uint64_u *)local_80 != (uint64_t)v63);
        v1 = v54;
    }
}
