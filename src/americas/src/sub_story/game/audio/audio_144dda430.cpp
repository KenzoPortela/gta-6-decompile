#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/system/system_1400175c0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/system/system_140018300.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_1411a4eb0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_1425a2540.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443cb690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ea9580.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb9ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450061f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_1452fc130.h"
#include "americas/src/sub_story/game/system/system_145562270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144dda430(void *a1, struct s_144dda430_1 *a2)
{
    uint16_t v1, v20, v21, v26, v29;
    uint64_t v2, v5, v6, v17, v18, v32, v33;
    void *v3, *v4, *v10, *v12, *v16, *v25;
    struct s_144dda430_36 *v7;
    uint8_t v8, v9, v13, v14, v23, v24, v27;
    uint32_t v11, v15, v19, v28, v30;
    struct s_144dda430_37 *v22;
    v256_t v31, v34, v35;
    uint8_t local_3c8[512];
    uint8_t local_1c8[96];
    uint8_t local_168[96];
    uint8_t local_108[83];
    uint8_t local_a8[83];
    uint8_t local_48[16];

    v1 = a2->f0xd4_16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v2 = 0;
    } else {
        v2 = v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
    }
    v3 = (void *)(v2 + (uint64_t)*(uint32_u *)&g_149e2fecc * 160);
    if (__builtin_expect(!!((a2->f0xf7_8 & 2) == 0), 0)) {
        sub_1400179c0(a2, (uint8_t)*(uint16_u *)(((char *)(v3)) + 982));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4480;
    v6 = (uint32_t)*(int8_t *)v5;
    sub_144ddab30(((void *)((v6 << 1) + *(uint64_u *)&g_149ce0ff0)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (uint32_t)*(int8_t *)v5;
    }
    sub_144ddab30(((void *)((v6 << 1) + *(uint64_u *)&g_149ce1000)));
    if ((a2->f0xf7_8 & 0x10) != 0) {
        sub_140017720(a2);
    }
    if (__builtin_expect(!!((~a2->f0xfe_8 & 3) != 0), 0)) {
        v7 = (struct s_144dda430_36 *)sub_144ddb100(1);
        if (v7->f0xcc_32 != 0) {
            if ((uint8_t)sub_1425a8640(((struct s_1425a8640_0 *)(v7)), a2->f0x18_64) != 0) {
                VCALL(a2, 15)(a2);
                sub_144de1600(a2, 3);
            }
        }
    }
    v8 = a2->f0x7f_8 & 0x1f;
    if (v8 == 31) {
        v9 = 1;
    } else {
        v9 = v8;
    }
    v10 = ((char *)(a1)) + ((uint32_t)v9 << 5);
    v11 = *(uint32_u *)(((char *)(v10)) + 28);
    v12 = ((char *)(v10)) + 32;
    v13 = *(uint8_t *)v12;
    if (v13 == 1 && *(uint8_t *)(((char *)(v10)) + 33) == 0) {
        VCALL(a2, 7)(a2, v11);
        v14 = *(uint8_t *)v12;
    } else {
        v14 = v13;
    }
    if ((v14 & 1) != 0) {
        __chkstk();
        *(ptr_u *)&local_48[8] = local_3c8;
        *(uint64_u *)local_48 = 64;
        sub_144ddb830(a2, 42, ((struct s_140003fc0_0 *)(local_48)));
        v15 = *(uint32_u *)&local_48[4];
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = *(ptr_u *)&local_48[8];
            v17 = (uint64_t)v15 << 3;
            v18 = 0;
            for (;;) {
                sub_1452fc290(((struct class_1465f8110 *)(*(uint64_u *)(((char *)(v16)) + v18))));
                v18 = v18 + 8;
                if (v17 == v18) break;
            }
        }
        v19 = (uint32_t)a2->f0xfe_8 & 3;
        if (v19 == 2) {
            return;
        }
        if (v19 != 0) {
            if (v19 == 3) {
                *(uint32_u *)&g_14aa31c00 = *(uint32_u *)&g_14aa31c00 + 1;
                v20 = a2->f0xd4_16;
                if (v20 != 0xffff) {
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20 * *(uint32_u *)&g_14ab73a8c + 1594) < 0) {
                        return;
                    }
                }
                VCALL(a2, 10)(a2, 1);
                return;
            }
        } else if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 1) == 0) {
            return;
        }
        sub_144de1410(a2);
    } else {
        v21 = a2->f0xd4_16;
        if (v21 == 0xffff) {
            v22 = NULL;
        } else {
            v22 = (struct s_144dda430_37 *)(v21 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
        if (__builtin_expect(!!(v22->f0x338_64 != 0 || (int8_t)v22->f0x633_8 > -1), 0)) {
            v23 = v22->f0x63c_8 ^ 1;
        } else {
            v23 = 0;
        }
        v24 = a2->f0xfe_8;
        v25 = ((char *)(v3)) + 982;
        v26 = *(uint16_u *)v25;
        if ((v23 & 1) != 0 || ((uint32_t)v26 & 1) == 0) {
            v27 = v26;
        } else {
            a2->f0xf7_8 = a2->f0xf7_8 | 4;
            v27 = *(uint16_u *)v25;
        }
        v28 = (uint32_t)v24 & 3;
        if ((v27 & 2) != 0) {
            sub_144dde4f0(a2);
        }
        if (v28 != 2) {
            if (__builtin_expect(!!(v28 == 3), 0)) {
                *(uint32_u *)&g_14aa31c00 = *(uint32_u *)&g_14aa31c00 + 1;
                v29 = a2->f0xd4_16;
                if (v29 != 0xffff) {
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v29 * *(uint32_u *)&g_14ab73a8c + 1594) < 0) {
                        return;
                    }
                }
                VCALL(a2, 10)(a2, 1); return;
            }
            if (v28 != 0) {
                *(uint32_u *)&g_14aa31bfc = *(uint32_u *)&g_14aa31bfc + 1;
                v30 = (uint32_t)sub_144de1410(a2);
                if (v30 != 0) {
                    if (__builtin_expect(!!(v30 == 1), 1)) {
                        if ((a2->f0xf7_8 & 4) == 0) {
                            return;
                        }
                        v31 = *(v256_t *)&g_14615f100;
                        *(uint64_u *)&local_108[68] = 0x6464000000000000;
                        *(uint32_u *)&local_108[76] = 0;
                        *(uint32_u *)&local_108[79] = 0;
                        *(uint64_u *)local_108 = 0;
                        *(uint64_u *)&local_108[8] = 0xbf800000bf800000;
                        *(uint32_u *)&local_108[16] = 0;
                        *(v256_u *)&local_108[20] = v31;
                        *(uint64_u *)&local_108[60] = 0x64006400640000;
                        *(uint64_u *)&local_108[52] = 0x643c00;
                        v32 = (uint64_t)local_108;
                        sub_144f1e2c0(a2, v11, ((struct s_144ddab50_2 *)(v32)));
                        return;
                    }
                } else if (*(uint32_u *)a1 <= a2->f0x54_32) {
                    return;
                }
                sub_140017720(a2); return;
            }
            *(uint32_u *)&g_14aa31bf8 = *(uint32_u *)&g_14aa31bf8 + 1;
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594) & 1) == 0) {
                if ((a2->f0xf7_8 & 4) == 0) {
                    return;
                }
                v33 = 0x6464000000000000;
                v32 = (uint64_t)local_168;
            } else {
                if ((uint32_t)sub_144de1410(a2) != 1 || (a2->f0xf7_8 & 4) == 0) {
                    return;
                }
                v33 = 0x6464000000000000;
                v32 = (uint64_t)local_1c8;
            }
            v34 = *(v256_t *)&g_14615f100;
            *(uint64_u *)(v32 + 68) = v33;
            *(uint32_u *)(v32 + 76) = 0;
            *(uint32_u *)(v32 + 79) = 0;
            *(uint64_u *)v32 = 0;
            *(uint64_u *)(((char *)((void *)v32)) + 8) = 0xbf800000bf800000;
            *(uint32_u *)(v32 + 16) = 0;
            *(v256_u *)(v32 + 20) = v34;
            *(uint64_u *)(v32 + 52) = 0x643c00;
            *(uint64_u *)(v32 + 60) = 0x64006400640000;
            sub_144f1e2c0(a2, v11, ((struct s_144ddab50_2 *)(v32)));
        } else {
            *(uint32_u *)&g_14aa31c04 = *(uint32_u *)&g_14aa31c04 + 1;
            if ((a2->f0xf7_8 & 8) != 0) {
                sub_144de2690(a2); return;
            }
            v35 = *(v256_t *)&g_14615f100;
            *(uint64_u *)&local_a8[68] = 0x6464000000000000;
            *(uint32_u *)&local_a8[76] = 0;
            *(uint32_u *)&local_a8[79] = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0xbf800000bf800000;
            *(uint32_u *)&local_a8[16] = 0;
            *(v256_u *)&local_a8[20] = v35;
            *(uint64_u *)&local_a8[52] = 0x643c00;
            *(uint64_u *)&local_a8[60] = 0x64006400640000;
            sub_144ddab50(a2, v11, ((struct s_144ddab50_2 *)(local_a8)));
        }
    }
    return;
}

void sub_144ddab30(void *a1)
{
    sub_144ddb140(*(uint16_u *)a1);
    *(uint16_u *)a1 = 0xffff;
    return;
}

int32_t sub_144ddab50(struct s_144ddab50_0 *a1, uint32_t a2, struct s_144ddab50_2 *a3)
{
    void *rbp;
    uint64_t v1, v3, v4, v11, v13, v16, v18, v21, v22;
    struct s_1425a8640_0 *v2;
    uint16_t v5, v6, v9;
    void *v7, *v8, *v12, *v14;
    int8_t v10, v15, v20;
    uint128_t v17, v25;
    uint32_t v19, v23;
    float v24;
    uint16_t local_66;
    uint8_t local_64[3];
    uint8_t local_60[3];
    uint8_t local_5c[3];

    v1 = a2;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_144ddb100(1))) + 204) != 0), 0)) {
        v2 = (struct s_1425a8640_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_1425a8640(v2, a1->f0x18_64) != 0) {
            VCALL(a1, 15)(a1);
            sub_144de1600(a1, 3);
            return 0;
        }
    }
    sub_144ddb0d0(local_5c);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    v4 = (uint64_t)(uint32_t)*(int8_t *)v3 << 1;
    sub_144ddb0e0(local_5c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v4));
    *(uint8_t *)&local_5c[2] = 0;
    sub_144ddb0d0(local_60);
    sub_144ddb0e0(local_60, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v4));
    *(uint8_t *)&local_60[2] = 0;
    sub_144ddb0d0(local_64);
    sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v4));
    *(uint8_t *)&local_64[2] = 0;
    v5 = a1->f0xd4_16;
    if (__builtin_expect(!!(v5 != 0xffff), 0)) {
        rbp = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        v6 = a1->f0xe0_16;
        v7 = ((char *)(rbp)) + v5 * *(uint32_u *)&g_14ab73a8c;
        v8 = ((char *)(v7)) + 1578;
        v9 = *(uint16_u *)v8;
        local_66 = v6;
        v10 = v6 == 0xffff;
        v11 = ((uint64_t)local_64 & 0xffffffffffffff00) | v10;
        if (__builtin_expect(!!(((uint8_t)sub_144ddb170(v9) | v10) == 1), 1)) {
            sub_144ddb0e0(local_5c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v4));
            v11 = v4 + *(uint64_u *)&g_149ce1000;
            sub_144ddb0e0(((void *)(v11)), *(uint16_u *)v8);
            *(uint8_t *)&local_5c[2] = 1;
        }
        v12 = ((char *)(v7)) + 1576;
        v13 = (v11 & 0xffffffffffffff00) | (uint8_t)(local_66 == 0xffff);
        if ((uint8_t)sub_144ddb170(*(uint16_u *)v12) != 0) {
            v13 = (v11 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v13 != 0) {
            sub_144ddb0e0(local_60, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v4));
            v13 = v4 + *(uint64_u *)&g_149ce0ff0;
            sub_144ddb0e0(((void *)(v13)), *(uint16_u *)v12);
            *(uint8_t *)&local_60[2] = 1;
        }
        v14 = ((char *)(v7)) + 1580;
        v15 = local_66 == 0xffff;
        if ((uint8_t)sub_144ddb170(*(uint16_u *)v14) != 0) {
            v15 = 1;
        }
        if (v15 != 0) {
            sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v4));
            sub_144ddb0e0(((void *)(v4 + *(uint64_u *)&g_149ce1010)), *(uint16_u *)v14);
            *(uint8_t *)&local_64[2] = 1;
        }
    }
    v16 = *(uint64_u *)(a1->f0x0_64 + 216);
    if (__builtin_expect(!!(v16 != (uint64_t)class_1465f9120__vf27), 0)) {
        ((fn_t)v16)(a1, a3);
    } else {
        class_1465f9120__vf27((struct class_1465f9120 *)a1, a3);
    }
    __unknown("unlifted vcvtps2ph",   a3->f0x0_32,   &v17);
    a1->f0x98_16 = v17;
    if (__builtin_expect(!!((a1->f0xf7_8 & 0xa0) == 32), 0)) {
        v18 = *(uint64_u *)(a1->f0x0_64 + 136);
        if (v18 != (uint64_t)class_1465f9120__vf17) {
            ((fn_t)v18)(a1, v1);
        } else {
            sub_144de2770(a1, a2, __noarg, __noarg);
        }
    }
    if ((a1->f0xf8_8 & 0x10) != 0) {
        if ((uint8_t)sub_144de2290(a1) == 0) goto L_b35;
        v19 = a1->f0x48_32;
        if (__builtin_expect(!!(v19 != 0), 1)) {
            if (*(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) - v19 >= 0xea61) goto L_b35;
        }
    } else if ((a1->f0xf7_8 & 0x40) != 0) {
        if ((uint8_t)sub_144de1120(a1, a2, a3, __noarg) == 0) {
            if ((a1->f0xf9_8 & 8) != 0) goto L_b35;
            if ((a1->f0xf8_8 & 0x10) == 0) {
                VCALL(a1, 22)(a1);
                sub_144de2a30(a1);
            }
        }
    }
    if (__builtin_expect(!!((a1->f0xf7_8 & 0x40) != 0), 0)) {
        v20 = 0;
    } else {
        v21 = sub_144ddb4a0(a1, a2, a3, __noarg);
        v20 = (uint8_t)v21 ^ 1;
    }
    if (__builtin_expect(!!((a1->f0xfe_8 & 0xc) == 4), 0)) {
        v22 = sub_144f1e2b0(a1->f0x40_32, a1->f0x58_32);
        v23 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v22 <= a2 + 30), 1)) {
            sub_144f1e5f0(a1, 2);
            sub_144ddc7d0(a1, ((struct s_144ddc7d0_1 *)(a3)), __noarg, __noarg);
            VCALL(a1, 13)(a1, v1, a3);
        } else {
            v20 = 0;
        }
    } else {
        sub_144ddb2d0(a1, a2, __noarg, __noarg);
        sub_144ddc7d0(a1, ((struct s_144ddc7d0_1 *)(a3)), __noarg, __noarg);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, v1, a3)   == 0) {
            sub_144de1600(a1, 3);
            v23 = 0;
        } else {
            sub_144ddb180(a1);
            v23 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    }
    v24 = *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
    if ((a1->f0xfe_8 & 0xc) == 4) {
        v25 = 0x3f800000;
    } else {
        v25 = exp2f((float)(int32_t)(int16_t)a3->f0x30_16 * 0.00083333335f);
    }
    a1->f0x64_f32 = f32_fma(as_f32((uint32_t)v25), v24, a1->f0x64_f32);
    if (__builtin_expect(!!(v20 != 0 && (a1->f0xf9_8 & 1) != 0), 0)) {
        sub_144dde560(((struct class_1465f76a0 *)(a1)));
        goto L_b16;
    L_b35:
        VCALL(a1, 15)(a1);
        sub_144de1600(a1, 3);
        v23 = 0;
    }
L_b16:
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce1010)), *(uint16_u *)local_64);
    sub_144ddb0c0(*(uint16_u *)local_64);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_60);
    sub_144ddb0c0(*(uint16_u *)local_60);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v3 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_5c);
    sub_144ddb0c0(*(uint16_u *)local_5c);
    return v23;
}

void sub_144ddb0c0(uint16_t a1)
{
    sub_144ddb140(a1); return;
}

void *sub_144ddb0d0(void *a1)
{
    *(uint16_u *)a1 = 0xffff;
    return a1;
}

void *sub_144ddb0e0(void *a1, uint16_t a2)
{
    sub_144ddb110(a1, a2);
    return a1;
}

void *sub_144ddb100(int32_t a1)
{
    return *(ptr_u *)(g_14764e3a0 + ((int64_t)a1 << 3));
}

void sub_144ddb110(void *a1, uint16_t a2)
{
    if (*(uint16_u *)a1 != a2) {
        sub_144ddab30(a1);
        *(uint16_u *)a1 = a2;
        sub_144ddb800(a2); return;
    }
    return;
}

void sub_144ddb140(uint16_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1) != 0), 0)) {
        sub_144ddb740(sub_144da4590(), a1); return;
    }
    return;
}

int8_t sub_144ddb170(uint16_t a1)
{
    return a1 != 0xffff;
}

void sub_144ddb180(struct s_144ddb180_0 *a1)
{
    uint128_t v1, v3, v4, v17, v18;
    uint32_t v2, v8, v9, v13, v14;
    void *v5;
    uint64_t v6, v7;
    struct s_144ddb180_32 *v10;
    float v11;
    bool v12;
    uint16_t v15, v16;
    uint8_t local_228[512];
    uint8_t local_28[16];

    if (__builtin_expect(!!((a1->f0xfa_8 & 0x20) == 0), 1)) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   sub_144ddd7c0(a1, 0),   &v1);
    a1->f0x68_16 = v1;
    a1->f0x6e_32 = 0x4e20;
    __chkstk();
    *(ptr_u *)&local_28[8] = local_228;
    *(uint64_u *)local_28 = 64;
    sub_144ddb830(a1, 17, ((struct s_140003fc0_0 *)(local_28)));
    v2 = *(uint32_u *)&local_28[4];
    if (v2 == 0) {
        v3 = 0;
        v4 = 0x3f800000;
    } else {
        v5 = *(ptr_u *)&local_28[8];
        v6 = (uint64_t)v2 << 3;
        v7 = 0;
        v3 = 0;
        v4 = 0x3f800000;
        v8 = a1->f0x6e_16;
        v9 = a1->f0x70_16;
        for (;;) {
            v10 = ((struct s_144ddb180_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            v11 = v10->f0x200_f32;
            v12 = f32_unordered(v11, as_f32((uint32_t)v3));
            if (__builtin_expect(!!(!(v11 > as_f32((uint32_t)v3))), 0)) {
                if (__builtin_expect(!!(!f32_lessgreater(v11, as_f32((uint32_t)v3)) && !v12), 0)) {
                    v13 = v10->f0x218_32;
                    v4 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v10->f0x204_f32)), 0, 32);
                    v14 = (uint16_t)v8 >= (uint16_t)v13 ? v13 : v8;
                    v15 = v10->f0x21a_16;
                    a1->f0x6e_16 = v14;
                    v9 = (uint16_t)v9 <= v15 ? (uint32_t)v15 : v9;
                    v8 = v14;
                    a1->f0x70_16 = v9;
                }
            } else {
                v16 = v10->f0x218_16;
                v4 = v10->f0x204_32;
                a1->f0x6e_16 = v16;
                v9 = v10->f0x21a_16;
                v3 = (uint128_t)as_u32(v11);
                a1->f0x70_16 = v9;
                v8 = v16;
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v17);
    __unknown("unlifted vcvtps2ph",   v4,   &v18);
    a1->f0x6a_16 = v17;
    a1->f0x6c_16 = v18;
    return;
}

void sub_144ddb2d0(struct s_144ddb2d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v6, v7;
    struct s_144ddb2d0_32 *v2;
    uint128_t v3, v9;
    int16_t v4, v8;
    uint32_t v5;
    float v10, v11, v12, v13;

    v1 = a1->f0xfa_8;
    if ((v1 & 1) == 0) {
        v2 = (struct s_144ddb2d0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 38);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v2->f0x8_64)), 38, a4);
            v4 = a1->f0x82_16;
            v5 = (v4 != 0xffff ? (uint32_t)v4 : 0) + f32_to_i32_trunc(as_f32((uint32_t)v3) * 1000.0f);
            if (!(v5 > 65534)) {
                a1->f0x82_16 = v5 > -1 ? v5 : -1;
                a4 = __clobbered_xmm3;
            } else {
                a4 = __clobbered_xmm3;
            }
        }
        v6 = a1->f0xfa_8 | 1;
        a1->f0xfa_8 = v6;
        a2 = (uint32_t)a2;
        v7 = v6;
    } else {
        v7 = v1;
    }
    v8 = a1->f0x82_16;
    if (v8 == 0xffff) {
        return;
    }
    v9 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
    v10 = (float)(as_f64((uint64_t)v9) * 1000.0) + f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, -(float)(int32_t)(uint32_t)a1->f0x9e_16);
    if (__builtin_expect(!!(v10 > 0.0f && v10 > (float)(int32_t)(uint32_t)v8), 0)) {
        sub_144de2770(a1, (uint32_t)a2, __noarg, a4);
        a1->f0x82_16 = 0xffff;
        v7 = a1->f0xfa_8;
        a4 = __clobbered_xmm3;
    }
    if ((v7 & 8) == 0) {
        v11 = (float)(int64_t)(uint64_t)((uint32_t)a2 - a1->f0x58_32);
    } else {
        v11 = a1->f0x64_f32;
    }
    v12 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, a4);
    v13 = v12 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
    if (!(f32_fma(as_f32((uint32_t)(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)!(v13 <= 30.0f), 0, 32) & insert128(__clobbered_xmm3, as_u32(v13), 0, 32))), a1->f0x44_f32, (float)(int32_t)(uint32_t)a1->f0x82_16 - v10) > v11)) {
        sub_144de2770(a1, (uint32_t)a2, __noarg, __noarg);
        a1->f0x82_16 = 0xffff;
    }
    return;
}

int8_t sub_144ddb4a0(struct s_144ddb4a0_0 *a1, uint32_t a2, struct s_144ddb4a0_2 *a3, uint128_t a4)
{
    struct s_144ddb4a0_32 *v1;
    uint128_t v2, v5;
    uint32_t v3;
    uint16_t v4;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint8_t v15;

    if (__builtin_expect(!!((int8_t)a1->f0xf9_8 > -1), 0)) {
        v1 = (struct s_144ddb4a0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 36);
        if (v1 != NULL) {
            v2 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 36, a4);
            v3 = a1->f0x9e_16 + f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f);
            if (!(v3 > 65534)) {
                a1->f0x9e_16 = ~(v3 >> 31) & v3;
                a4 = __clobbered_xmm3;
            } else {
                a4 = __clobbered_xmm3;
            }
        }
        a1->f0xf9_8 = a1->f0xf9_8 | 0x80;
    }
    v4 = a1->f0x9e_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
    v6 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, (float)(as_f64((uint64_t)v5) * 1000.0));
    v7 = (float)(int32_t)(uint32_t)v4;
    if (__builtin_expect(!!(v6 > 0.0f && v6 > v7), 0)) {
        return 0;
    }
    if ((a1->f0xfa_8 & 8) != 0) {
        v8 = a1->f0x64_f32;
    } else {
        v8 = (float)(int64_t)(uint64_t)(a2 - a1->f0x58_32);
    }
    v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, a4);
    v10 = v9 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
    v11 = as_f32((uint32_t)(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)!(v10 <= 30.0f), 0, 32) & insert128(__clobbered_xmm1, as_u32(v10), 0, 32))) * a1->f0x44_f32;
    if ((float)(int32_t)(uint32_t)a1->f0x9e_16 - v6 + v11 > v8) {
        v12 = f32_max_x86(0.0f, v8 - v11 + v6) / v7;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0001f), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
        v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
        v15 = 1;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        a3->f0x0_f32 = v16 + a3->f0x0_f32;
        if (a3->f0x50_8 != 1) {
            return v15;
        }
        a3->f0x38_f32 = v16 + a3->f0x38_f32;
        return v15;
    }
    return 0;
}

int32_t sub_144ddb6f0(struct s_144ddb6f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144ddb6f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ddb6f0_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 4, a4)) * 1000.0f);
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144ddb740(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint16_t v2;

    if (a2 <= 767) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 9224;
        if (*(uint16_u *)v1 != 0) {
            v2 = atomic_add16(v1, 0xffff);
        }
    }
    return;
}

int32_t sub_144ddb760(struct s_144ddb760_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v7, v8;
    int16_t v2, v5;
    void *v4, *v6;

    v1 = a1->f0x4c_32;
    v2 = a1->f0xd4_16;
    if (v2 == 0xffff) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = a1->f0x8c_16;
            v6 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a8c;
            v7 = (uint32_t)sub_144ddb6f0(a1, __noarg, __noarg, a4) + v5;
            v8 = (uint32_t)sub_144ddb7e0(v6);
            if (__builtin_expect(!!(v8 > v7 + v1), 0)) {
                v3 = v8 - v7;
            } else {
                v3 = v1;
            }
        }
    }
    return v3;
}

int16_t sub_144ddb7e0(void *a1)
{
    return *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 962);
}

void sub_144ddb800(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) == 0) {
        return;
    }
    sub_144ddb8f0(sub_144da4590(), a1); return;
}

uint64_t sub_144ddb830(struct s_144ddb830_0 *a1, uint32_t a2, struct s_144ddb830_2 *a3)
{
    void *v1, *v4, *v5;
    uint32_t v2, v3, v6;
    uint64_t v7, v9, v10;
    uint16_t v8;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(v2 == a2), 0)) {
        v3 = a3->f0x4_32;
        if (v3 < a3->f0x0_32) {
            v4 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v3 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = a1;
        }
    }
    v5 = *(ptr_u *)&g_14ab73aa0;
    v6 = *(uint32_u *)&g_14ab73a88;
    v7 = 0;
    do {
        v8 = *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) + 180);
        if (__builtin_expect(!!(((v8 == 0xffff) | (v5 == NULL)) != 0), 1)) {
            v9 = v8;
            goto continue_b5;
        }
        v10 = *(uint64_u *)(((char *)(v5)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v10 == 0) {
            v9 = v8;
        } else {
            v9 = sub_144ddb830(((struct class_1465f7e20 *)(v10 + v8 * v6)), a2, a3);
        }
    continue_b5:
        v7 = v7 + 1;
    } while (v7 != 16);
    return v9;
}

void sub_144ddb8f0(void *a1, uint16_t a2)
{
    void *v1, *v2;
    uint16_t v3;

    if (a2 <= 767) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 1);
        v2 = ((char *)(v1)) + 9224;
        if (*(uint16_u *)v2 != 0xffff) {
            *(uint16_u *)(((char *)(v1)) + 0x2a08) = 0;
            v3 = atomic_add16((uint64_t)v2, 1);
        }
    }
    return;
}

uint64_t class_1465f9120__vf27(struct class_1465f9120 *self, struct s_144ddb920_1 *a2)
{
    uint64_t r12;
    uint16_t v1, v6, v13, v15, v17, v33, v49, v53, v55, v65, v71, v72, v73, v74, v75, v76, v95, v96, v116,
        v119, v120, v124, v126, v127, v129;
    struct s_144ddb920_35 *v2, *v36;
    uint32_t v3, v8, v9, v10, v11, v12, v24, v25, v44, v45, v46, v47, v48, v50, v51, v52, v54, v56, v57,
        v62, v67, v78, v83, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v105,
        v108, v113, v117, v118, v121, v122, v125, v128, v131, v132, v133, v135, v136, v137, v139;
    uint64_t v4, v7, v41, v77, v138, v140;
    v256_t v5;
    uint128_t v14, v16, v19, v21, v28, v29, v30, v31, v107;
    float v18, v22, v37, v39, v40, v42, v43, v66, v68, v69;
    uint8_t v20, v26, v27, v32, v34, v38, v58, v59, v60, v61, v63, v64, v70, v79, v80, v81, v82, v84,
        v85, v109, v110, v111, v112, v114, v115;
    uint32_t v23, v94, v106, v123, v134;
    void *v35, *v103;
    struct s_144ddc3d0_1 *v104;
    bool v130;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_84[6];
    uint8_t local_7e[6];
    uint8_t local_78[32];

    v1 = self->f0xd4_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1402af490_39 *)(*(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ac0)));
        v3 = *(uint32_u *)&g_14ab73a8c;
        v4 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + (v1 * v3 + (uint64_t)v2);
        v5 = *(v256_u *)(v4 + 856);
        v6 = *(uint16_u *)(v4 + 986);
        v7 = *(uint16_u *)(v4 + 960);
        v8 = *(uint16_u *)(v4 + 966);
        v9 = *(uint16_u *)(v4 + 968);
        v10 = ((uint32_t)*(uint16_u *)(v4 + 978) >> 1) & 0x1ff;
        v11 = *(uint16_u *)(v4 + 964);
        v12 = v10 != 511 ? v10 : 0xffffffff;
        v13 = *(uint16_u *)(v4 + 952);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 938),   &v14);
        v15 = *(uint16_u *)(v4 + 940);
        __unknown("unlifted vcvtph2ps",   v13,   &v16);
        v17 = *(uint16_u *)(v4 + 970);
        *(v256_u *)local_78 = v5;
        v18 = a2->f0x10_f32;
        __unknown("unlifted vcvtph2ps",   v15,   &v19);
        local_94 = v17;
        v20 = *(uint8_t *)(v4 + 974);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 936),   &v21);
        if (__builtin_expect(!!(!(v18 > as_f32((uint32_t)v21))), 0)) {
            v18 = as_f32((uint32_t)v21);
        }
        a2->f0x10_f32 = v18;
        v22 = (float)(int32_t)(uint32_t)v20;
        v23 = (uint32_t)v6 << 23;
        v24 = *(uint32_u *)(v4 + 972);
        v25 = a2->f0x48_32;
        a2->f0x48_8 = (uint8_t)v25 > (uint8_t)v24 ? v25 : v24;
        v26 = *(uint8_t *)(v4 + 973);
        v27 = a2->f0x49_8;
        a2->f0x49_8 = v27 > v26 ? (uint32_t)v27 : (uint32_t)v26;
        v28 = a2->f0x28_32;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4 + 946),   &v29);
        __unknown("unlifted vcvtph2ps",   v28,   &v30);
        __unknown("unlifted vcvtps2ph",   insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v30)), 0, 32),   &v31);
        a2->f0x28_16 = v31;
        a2->f0x52_8 = *(uint8_t *)(v4 + 988) & 1;
        v32 = *(uint8_t *)(v4 + 984) & 1;
        a2->f0x50_8 = v32;
        v33 = self->f0xd4_16;
        if (v33 == 0xffff) {
            v34 = *(uint8_t *)(v4 + 977) & 1;
        } else {
            v35 = ((char *)((void *)v2)) + v3 * v33;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v35)) + 1594) & 0x20) != 0), 1)) {
                v34 = *(uint8_t *)(v4 + 977) & 1;
            } else {
                v36 = ((struct s_1402af490_39 *)(*(ptr_u *)(((char *)(v35)) + 800)));
                if (v36 == NULL) {
                    v34 = *(uint8_t *)(v4 + 977) & 1;
                } else {
                    v34 = v36->f0xac_8;
                }
            }
        }
        a2->f0x51_8 = a2->f0x51_8 | v34;
        local_90 = (uint64_t)&local_78[16];
        v37 = as_f32((uint32_t)v14);
        v38 = v32;
        v39 = as_f32((uint32_t)v16);
        v40 = as_f32((uint32_t)v19);
        v41 = (uint32_t)(v23 >> 23);
        v42 = v22 * 0.01f;
    } else {
        if ((self->f0xfa_8 & 0x40) == 0) goto L_b20;
        *(uint32_u *)local_78 = 10;
        local_90 = (uint64_t)&local_78[16];
        local_94 = ((uint64_t)&local_78[16] & 0xffffffffffff0000) | 71;
        *(uint64_u *)&local_78[4] = 0x3f35c28f00000000;
        *(uint16_u *)&local_78[12] = 0x5dc0;
        *(uint32_u *)&local_78[16] = 10;
        *(uint64_u *)&local_78[20] = 0x3f35c28f00000000;
        *(uint16_u *)&local_78[28] = 0x5dc0;
        v37 = 0.0f;
        v38 = a2->f0x50_8;
        v39 = 0.0f;
        v40 = 0.0f;
        v41 = 0;
        v12 = 0xffffffff;
        v7 = 0;
        v11 = 0x4e20;
        v9 = 0;
        v42 = 1.0f;
        v8 = (r12 & 0xffffffffffff0000) | 71;
    }
    v43 = v37 + self->f0x88_f32;
    v44 = self->f0xf3_32;
    if (((uint8_t)v44 & 1) == 0) {
        v43 = v43 + a2->f0x0_f32;
    }
    a2->f0x0_f32 = v43;
    if (__builtin_expect(!!((v38 & 1) == 0), 0)) {
        v39 = 0.0f;
    }
    a2->f0x38_f32 = v39 + a2->f0x38_f32 + self->f0x5c_f32;
    a2->f0x4_f32 = v40 + a2->f0x4_f32;
    a2->f0x2a_16 = (uint16_t)sub_144ddc2b0(self->f0xae_16, (uint8_t)v44, (uint32_t)(int16_t)a2->f0x2a_16, v41);
    a2->f0x2c_16 = (uint16_t)sub_144ddc370(self->f0xb0_16, (uint8_t)v44, (uint32_t)(int16_t)a2->f0x2c_16, v12);
    if (((uint8_t)v44 & 2) != 0) {
        v45 = 0;
    } else {
        v45 = a2->f0x30_16;
    }
    a2->f0x30_16 = v45 + (uint32_t)((v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + self->f0x8e_16));
    v46 = self->f0x94_16;
    v47 = a2->f0x20_16;
    v48 = v46 < v11 ? v46 : v11;
    if (((uint8_t)v44 & 0x40) != 0) {
        v49 = v48;
    } else {
        v49 = v48 < v47 ? v48 : v47;
    }
    a2->f0x20_16 = v49;
    v50 = self->f0x96_16;
    v51 = a2->f0x24_16;
    v52 = v50 > v9 ? v50 : v9;
    if ((int8_t)v44 < 0) {
        v53 = v52;
    } else {
        v53 = v52 > v51 ? v52 : v51;
    }
    a2->f0x24_16 = v53;
    v54 = a2->f0x3c_32;
    v55 = self->f0xe2_16;
    v56 = a2->f0x44_32;
    v57 = (uint16_t)v54 > v55 ? v54 : (uint32_t)v55;
    a2->f0x3c_16 = v57;
    v58 = self->f0xea_8;
    a2->f0x44_8 = (uint8_t)v56 > v58 ? v56 : (uint32_t)v58;
    v59 = a2->f0x45_8;
    v60 = self->f0xeb_8;
    a2->f0x45_8 = v59 > v60 ? (uint32_t)v59 : (uint32_t)v60;
    v61 = a2->f0x46_8;
    v62 = self->f0xec_32;
    a2->f0x46_8 = v61 > (uint8_t)v62 ? (uint32_t)v61 : v62;
    v63 = a2->f0x47_8;
    v64 = self->f0xed_8;
    a2->f0x47_8 = v63 > v64 ? (uint32_t)v63 : (uint32_t)v64;
    v65 = a2->f0x36_16;
    v66 = (float)(int32_t)(uint32_t)self->f0xdc_16;
    v67 = as_u32(v66);
    v68 = (float)(int32_t)(uint32_t)v65;
    v69 = v68;
    if ((int16_t)v44 < 0) {
        v70 = 0;
    } else {
        v70 = v66 > v68;
    }
    if (v70 == 0) {
        v69 = as_f32(v67);
    }
    a2->f0x36_16 = f32_to_i32_trunc(f32_fma(v69, v42, 0.5f));
    v71 = self->f0xe4_16;
    if (__builtin_expect(!!((v44 & 0x1f0000) != 0), 0)) {
        if ((v44 >> 16) & 1) {
            v72 = v71;
        } else {
            v72 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x3e_16, (float)(int32_t)(uint32_t)v71 * 0.01f, 0.5f));
        }
        a2->f0x3e_16 = v72;
        v73 = self->f0xe6_16;
        if ((v44 >> 17) & 1) {
            v74 = v73;
        } else {
            v74 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x40_16, (float)(int32_t)(uint32_t)v73 * 0.01f, 0.5f));
        }
        a2->f0x40_16 = v74;
        v75 = self->f0xe8_16;
        if ((v44 >> 18) & 1) {
            v76 = v75;
        } else {
            v76 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x42_16, (float)(int32_t)(uint32_t)v75 * 0.01f, 0.5f));
        }
        a2->f0x42_16 = v76;
        v77 = ((uint64_t)v57 & 0xffffffffffff0000) | 71;
        v78 = a2->f0x48_32;
        v79 = self->f0xee_8;
        a2->f0x48_8 = (uint8_t)v78 > v79 ? v78 : (uint32_t)v79;
        v80 = a2->f0x49_8;
        v81 = self->f0xef_8;
        a2->f0x49_8 = v80 > v81 ? (uint32_t)v80 : (uint32_t)v81;
        v82 = a2->f0x4a_8;
        v83 = self->f0xf0_32;
        a2->f0x4a_8 = v82 < (uint8_t)v83 ? (uint32_t)v82 : v83;
        v84 = a2->f0x4b_8;
        v85 = self->f0xf1_8;
        v86 = v84 < v85 ? (uint32_t)v84 : (uint32_t)v85;
        a2->f0x4b_8 = v86;
        v87 = self->f0x9c_32;
        if ((v44 >> 19) & 1) {
            v88 = ((uint64_t)v86 & 0xffffffffffff0000) | 71;
        } else {
            v88 = a2->f0x22_16;
        }
        v89 = (uint16_t)v88 == 71 ? 0 : v88;
        v90 = (uint16_t)v8 == 71 ? 0 : v8;
        v91 = (uint16_t)v87 == 71 ? 0 : v87;
        v92 = ((uint16_t)v87 != 71) + (((uint16_t)v8 != 71) + (uint32_t)((uint16_t)v88 != 71));
        if (__builtin_expect(!!(v92 != 0), 0)) {
            v93 = (v91 & 0xffff) + (v90 & 0xffff) + (v89 & 0xffff);
            if (v92 != 1) {
                v94 = v93 / v92;
            } else {
                v94 = v93;
            }
            v77 = f32_to_i32_trunc((float)v94 + 0.5f);
        }
        a2->f0x22_16 = v77;
        v95 = 71;
        v96 = self->f0x9a_16;
        if ((v44 >> 20) & 1) {
            v97 = (v77 & 0xffffffffffff0000) | 71;
        } else {
            v97 = a2->f0x26_16;
        }
        v98 = local_94;
        v99 = (uint16_t)v97 == 71 ? 0 : v97;
        v100 = (uint16_t)v98 == 71 ? 0 : v98;
        v101 = v96 == 71 ? 0 : (uint32_t)v96;
        v102 = (v96 != 71) + (((uint16_t)v98 != 71) + (uint32_t)((uint16_t)v97 != 71));
        if (v102 == 0) {
            v103 = ((char *)((void *)a2)) + 38;
            v104 = (struct s_144ddc3d0_1 *)local_90;
        } else {
            v105 = v101 + (v100 & 0xffff) + (v99 & 0xffff);
            if (v102 != 1) {
                v106 = v105 / v102;
            } else {
                v106 = v105;
            }
            v95 = f32_to_i32_trunc((float)v106 + 0.5f);
            v103 = ((char *)((void *)a2)) + 38;
            v104 = (struct s_144ddc3d0_1 *)local_90;
        }
    } else {
        v95 = 71;
        v107 = v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a2->f0x3e_32)), v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)v71, self->f0xe6_16, 16, 16))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        a2->f0x3e_32 = v_shuffle16x8(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7);
        a2->f0x42_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a2->f0x42_16, (float)(int32_t)(uint32_t)self->f0xe8_16 * 0.01f, 0.5f));
        v108 = a2->f0x48_32;
        v109 = self->f0xee_8;
        a2->f0x48_8 = (uint8_t)v108 > v109 ? v108 : (uint32_t)v109;
        v110 = a2->f0x49_8;
        v111 = self->f0xef_8;
        a2->f0x49_8 = v110 > v111 ? (uint32_t)v110 : (uint32_t)v111;
        v112 = a2->f0x4a_8;
        v113 = self->f0xf0_32;
        a2->f0x4a_8 = v112 < (uint8_t)v113 ? (uint32_t)v112 : v113;
        v114 = a2->f0x4b_8;
        v115 = self->f0xf1_8;
        a2->f0x4b_8 = v114 < v115 ? (uint32_t)v114 : (uint32_t)v115;
        v116 = a2->f0x22_16;
        v117 = self->f0x9c_32;
        v118 = v116 == 71 ? 0 : (uint32_t)v116;
        v119 = (uint16_t)v8 == 71 ? 0 : v8;
        v120 = (uint16_t)v117 == 71 ? 0 : v117;
        v121 = ((uint16_t)v117 != 71) + (((uint16_t)v8 != 71) + (uint32_t)(v116 != 71));
        if (__builtin_expect(!!(v121 != 0), 0)) {
            v122 = v120 + (v119 + v118);
            if (__builtin_expect(!!(v121 != 1), 0)) {
                v123 = v122 / v121;
            } else {
                v123 = v122;
            }
            v124 = f32_to_i32_trunc((float)v123 + 0.5f);
        } else {
            v124 = 71;
        }
        a2->f0x22_16 = v124;
        v125 = local_94;
        v126 = a2->f0x26_16;
        v127 = self->f0x9a_16;
        v128 = v126 == 71 ? 0 : (uint32_t)v126;
        v129 = (uint16_t)v125 == 71 ? 0 : v125;
        v130 = v127 != 71;
        v131 = v130 ? (uint32_t)v127 : 0;
        v132 = v130 + (((uint16_t)v125 != 71) + (uint32_t)(v126 != 71));
        if (v132 != 0) {
            v104 = (struct s_144ddc3d0_1 *)local_90;
            v133 = v131 + (v129 + v128);
            if (v132 != 1) {
                v134 = v133 / v132;
            } else {
                v134 = v133;
            }
            v95 = f32_to_i32_trunc((float)v134 + 0.5f);
            v103 = ((char *)((void *)a2)) + 38;
        } else {
            v103 = ((char *)((void *)a2)) + 38;
            v104 = (struct s_144ddc3d0_1 *)local_90;
        }
    }
    *(uint16_u *)v103 = v95;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v135 = self->f0xf3_32;
    } else {
        v135 = v44;
    }
    *(uint16_u *)local_84 = self->f0xa6_16;
    v136 = v135 >> 23;
    *(uint32_u *)&local_84[2] = self->f0xa2_32;
    *(uint16_u *)local_7e = self->f0xac_16;
    *(uint32_u *)&local_7e[2] = self->f0xa8_32;
    v137 = (v136 & 4) | ((v136 & 2) | ((v135 >> 26) & 1));
    sub_144ddc3d0(a2, ((struct s_144ddc3d0_1 *)(local_78)), 0, ((struct s_1407f0320_2 *)(local_84)), (uint32_t)((v136 & 1) + ((uint64_t)((v135 >> 21) & 3) << 1)));
    sub_144ddc3d0(a2, v104, 1, ((struct s_1407f0320_2 *)(local_7e)), v137);
L_b20:
    v138 = (uint64_t)self->vt->vf28;
    if (__builtin_expect(!!(v138 != (uint64_t)sub_144e89130), 0)) {
        if (__builtin_expect(!!(v138 != (uint64_t)class_1465f9850__vf28), 0)) {
            ((fn_t)v138)(self, a2);
        } else {
            class_1465f9850__vf28((struct class_1465f9850 *)self, ((struct s_144dddf20_1 *)(a2)));
        }
    }
    v139 = self->f0x38_32 & 0xc0000;
    if (__builtin_expect(!!(v139 == 0x40000), 0)) {
        a2->f0x0_32 = 0xc2c80000;
        a2->f0x38_32 = 0xc2c80000;
        v140 = 0xc2c80000;
    } else {
        v140 = v139;
    }
    return v140;
}

int32_t sub_144ddc2b0(int16_t a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    float v1;
    int32_t v2;

    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        a3 = 0;
    }
    v1 = (float)(int32_t)(f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)(a1 + (uint32_t)a3)))) + a4);
    v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0(v1)));
    return v2;
}

float sub_144ddc2f0(uint128_t a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = fmodf(a1, 360.0f);
    v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 360.0f), 0, 32), v1);
    v3 = v_select32x4(insert128(0x43340000, (uint32_t)-(int32_t)(180.0f < as_f32((uint32_t)v2)), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + -360.0f), 0, 32), v2);
    if (__builtin_expect(!!(as_f32((uint32_t)v3) > 90.0f), 0)) {
        v4 = 0x43340000;
    } else {
        if (__builtin_expect(!!(!(-90.0f > as_f32((uint32_t)v3))), 1)) {
            return as_f32((uint32_t)v3);
        }
        v4 = 0xc3340000;
    }
    return as_f32((uint32_t)insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32));
}

int32_t sub_144ddc370(int16_t a1, uint8_t a2, uint64_t a3, int32_t a4)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        a3 = 0xffffffff;
    }
    if (a1 != -1) {
        v1 = a1;
    } else {
        v1 = 0;
    }
    v2 = (uint32_t)a3 == -1 ? (uint32_t)a1 : v1 + (uint32_t)a3;
    return (int32_t)(v2 == -1 ? (uint32_t)a4 : (a4 != -1 ? a4 : 0) + v2) % 360;
}

void sub_144ddc3d0(void *a1, struct s_144ddc3d0_1 *a2, uint32_t a3, struct s_144ddc3d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v6, v12, v13, v18, v22, v23, v28, v32, v33, v34, v35, v36, v43, v44, v45, v46, v47;
    int16_t v2, v10, v11, v14, v17, v20, v24, v25, v26, v29, v40, v41, v42, v48, v49;
    uint128_t v3;
    float v4;
    uint64_t v5, v7, v30;
    void *v8, *v9, *v19, *v39;
    int32_t v15, v16, v27, v31, v37, v38, v50;
    bool v21;

    v1 = a5;
    if (__builtin_expect(!!(a2->f0xc_16 >= 0x5dc0 && a4->f0x2_16 >= 0x5dc0), 1)) {
        return;
    }
    v2 = a4->f0x0_16;
    v3 = sub_144ddc6f0(a2->f0x4_32);
    v4 = as_f32((uint32_t)v3) * 100.0f;
    if (__builtin_expect(!!(0.0f > v4), 0)) {
        v5 = __clobbered_rax;
    } else {
        v6 = v1 & 7;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v7 = a3;
            v8 = ((char *)(a1)) + (v7 << 1);
            v9 = ((char *)(v8)) + 24;
            v10 = *(uint16_u *)v9;
            v11 = f32_to_i32_trunc(v4 + 0.5f);
            v12 = (v2 != 71) + (uint32_t)(v10 != 71) + (v11 != 71);
            v13 = (v2 == 71 ? 0 : (uint32_t)v2) + (v10 == 71 ? 0 : (uint32_t)v10) + (v11 == 71 ? 0 : (uint32_t)v11);
            if (v12 != 1) {
                if (v12 == 0) {
                    v14 = 71;
                } else {
                    v15 = v13 / v12;
                    v14 = f32_to_i32_trunc((float)v15 + 0.5f);
                }
            } else {
                v16 = v13;
                v14 = f32_to_i32_trunc((float)v16 + 0.5f);
            }
            *(uint16_u *)v9 = v14;
            v17 = a4->f0x2_16;
            v18 = a2->f0xc_32;
            v19 = ((char *)(v8)) + 20;
            v20 = *(uint16_u *)v19;
            v21 = v20 < 0x5dc0;
            v22 = ((uint16_t)v18 < 0x5dc0) + (uint32_t)(v17 < 0x5dc0) + v21;
            v23 = (v21 ? (uint32_t)v20 : 0) + ((uint16_t)((uint16_t)v18 > 0x5dbf ? 0 : v18) + (v17 > 0x5dbf ? 0 : (uint32_t)v17));
            if (v22 == 1) {
                v24 = v23;
            } else if (v22 == 0) {
                v24 = 0x5dc0;
            } else {
                v24 = v23 / v22;
            }
            *(uint16_u *)v19 = v24;
            v25 = a4->f0x4_16;
            v26 = a2->f0xc_16;
            if (!(!(v26 < 0x5dc0))) {
                v27 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc700(v26, a2->f0x8_32)));
                v28 = v25 <= (uint16_t)v27 ? (uint32_t)v27 : (uint32_t)v25;
            } else {
                v28 = v25;
            }
            v29 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28);
            v28 = (uint16_t)v28 <= v29 ? (uint32_t)v29 : v28;
            *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
            return;
        }
        v5 = v6;
    }
    v7 = a3;
    v30 = (v5 & 0xffffffffffff0000) | 71;
    v31 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(v4 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xbf000000bf000000, 0xbf000000bf000000))) + v4);
    if (((uint8_t)v1 & 1) != 0) {
        v32 = (__clobbered_rdx & 0xffffffffffff0000) | 71;
    } else {
        v32 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 24);
    }
    v33 = (uint32_t)v31 & 0xffff;
    v34 = v33 == 71 ? 0 : v33;
    v35 = (v2 != 71) + (uint32_t)((uint16_t)v32 != 71) + (v33 != 71);
    v36 = (v2 == 71 ? 0 : (uint32_t)v2) + (((uint16_t)v32 == 71 ? 0 : v32) & 0xffff) + v34;
    if (__builtin_expect(!!(v35 != 1), 0)) {
        if (__builtin_expect(!!(v35 != 0), 1)) {
            v37 = v36 / v35;
            v30 = f32_to_i32_trunc((float)v37 + 0.5f);
        }
    } else {
        v38 = v36;
        v30 = f32_to_i32_trunc((float)v38 + 0.5f);
    }
    v39 = ((char *)(a1)) + (v7 << 1);
    *(uint16_u *)(((char *)(v39)) + 24) = v30;
    v40 = 0x5dc0;
    v41 = a4->f0x2_16;
    v42 = a2->f0xc_16;
    if (((uint8_t)v1 & 2) != 0) {
        v43 = (v30 & 0xffffffffffff0000) | 0x5dc0;
    } else {
        v43 = *(uint16_u *)(((char *)(v39)) + 20);
    }
    v44 = (v42 < 0x5dc0) + (uint32_t)(v41 < 0x5dc0) + ((uint16_t)v43 < 0x5dc0);
    v45 = (((uint16_t)v43 > 0x5dbf ? 0 : v43) & 0xffff) + ((v42 > 0x5dbf ? 0 : (uint32_t)v42) + (v41 > 0x5dbf ? 0 : (uint32_t)v41));
    if (v44 == 1) {
        v46 = v45;
        v40 = v46;
    } else if (v44 != 0) {
        v47 = v45 / v44;
        v40 = v47;
    }
    *(uint16_u *)(((char *)(v39)) + 20) = v40;
    v48 = a4->f0x4_16;
    v49 = a2->f0xc_16;
    if (__builtin_expect(!!(v49 < 0x5dc0), 0)) {
        v50 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc700(v49, a2->f0x8_32)));
        v28 = v48 <= (uint16_t)v50 ? (uint32_t)v50 : (uint32_t)v48;
    } else {
        v28 = v48;
    }
    if (((uint8_t)v1 & 4) == 0) {
        v29 = *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28);
        v28 = (uint16_t)v28 <= v29 ? (uint32_t)v29 : v28;
        *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
        return;
    }
    *(uint16_u *)(((char *)(a1)) + (v7 << 1) + 28) = v28;
    return;
}

uint128_t sub_144ddc6f0(uint128_t a1)
{
    return sub_144ddc710(a1);
}

float sub_144ddc700(int32_t a1, float a2)
{
    return (float)a1 / a2;
}

uint128_t sub_144ddc710(float a1)
{
    float v1, v2, v3, v5;
    uint128_t v4;

    v1 = f32_fma(a1, 0.020833334f, 0.5f);
    v2 = v1 * 12.0f;
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v3 = as_f32((uint32_t)v_select32x4(insert128(0x3caaaaab, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), insert128(0x3caaaaab, as_u32(v2 + -9.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000)), u128(0xc1100000c1100000, 0xc1100000c1100000)));
        v4 = exp2f(v3 * 0.1660964f);
        v5 = v3 + 99.0f;
    } else {
        v4 = exp2f(f32_fma(v1, 1.9931569f, -1.4948677f));
        v5 = v2 + 90.0f;
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & v4;
}

__regs_t sub_144ddc7d0(struct s_144ddc7d0_0 *a1, struct s_144ddc7d0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v13, v46, v47, v51, v52, v56, v59, v60, v64, v65, v69, v78, v80, v83, v85, v87, v102;
    int32_t v2, v3, v16, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    bool v4, v49, v50, v54, v55, v62, v63, v67, v68, v82;
    uint64_t v5, v7, v8, v26, v70, v75, v84, v100;
    void *v6, *v9, *v10, *v11;
    uint128_t v12, v21, v22, v25, v28, v42, v43, v45, v48, v53, v58, v61, v66, v79, v81, v86, v98, v99,
        v101, v103, v105;
    v256_t v14, v15, v17, v18, v20, v23, v24;
    int32_t v19, v29, v30, v31, v72, v73, v88, v89, v90, v91, v93, v95, v97;
    uint8_t v27, v92, v94, v104, v106, v107;
    int16_t v44, v57, v71, v74, v76, v77, v96;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x0_f32;
    v2 = a1->f0xc_32;
    v3 = (uint32_t)a1->f0x38_64 & 0x3000000;
    v4 = v3 == 0x1000000;
    v5 = (rbx & 0xffffffffffffff00) | (uint8_t)v4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((char *)(v9)) + 16;
            if (*(uint8_t *)v10 != 0) goto continue_b17;
            v11 = *(ptr_u *)(((char *)(v9)) + 8);
            local_f0 = v7;
            v12 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v11, a3, a4);
            if (as_f32((uint32_t)v12) > 24000.0f) {
                v13 = 24000.0f;
            } else {
                v13 = as_f32((uint32_t)v12);
            }
            v14 = *(v256_t *)&g_14617d3c0;
            v15 = *(v256_t *)&g_14617d3e0;
            v16 = *(uint32_u *)v9;
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v12)), 0)) {
                v13 = 0.0f;
            }
            v17 = zext256_32((uint32_t)v12);
            v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
            a3 = f32_to_i64_trunc(v13);
            v19 = f32_to_i32_trunc(as_f32((uint32_t)v12));
            v20 = v_shuffle32x8(v18, v15, 8, 9, 10, 11, 4, 5, 6, 15);
            __unknown("unlifted vpermps",   v_shuffle32x4(trunc128_256(v18), u128(0xc2f8000000000000, 0x42c8000000000000), 0, 5, 6, 7),   trunc128_256(v14),   0,   extract128_256(v14, 128),   &v21,   &v22);
            v23 = concat256_128(v21, v22);
            v24 = v_fcmp_uge32x8(v20, v23);
            v25 = extract128_256(v_fcmp_olt32x8(v20, v23), 128);
            a4 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
            v26 = v_truncsats16to8x8(v_shuffle16x8(a4, v_shuffle16x8(v25, v25, 0, 1, 2, 3, 6, 6, 6, 6), 0, 1, 2, 3, 4, 5, 6, 15));
            if ((uint8_t)movemask8x16(((uint128_t)v26 << 64) | v26) != 255 || (uint32_t)a3 > 0x5dbf || v19 == -1 || !(as_f32((uint32_t)v12) > 0.0f)) {
                if (v16 > 39) {
                    v27 = 0;
                } else {
                    switch ((uint64_t)v16) {
                    case 0:
                        v28 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -124.0f), 0, 32), u128(0xc2f80000c2f80000, 0xc2f80000c2f80000), insert128(0x42f80000, as_u32(f32_min_x86(124.0f, as_f32((uint32_t)v12))), 0, 32));
                        if (v4) {
                            a1->f0x88_f32 = as_f32((uint32_t)v28) + a1->f0x88_f32;
                        }
                        a2->f0x0_f32 = as_f32((uint32_t)v28) + a2->f0x0_f32;
                        goto L_b25;
                    case 1:
                        v29 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        if (v4) {
                            a1->f0x8e_16 = a1->f0x8e_16 + (uint16_t)v29;
                        }
                        v30 = v29 + (int16_t)a2->f0x30_16;
                        v31 = v30 < 2400 ? v30 : 2400;
                        a2->f0x30_16 = v31 > -2400 ? v31 : -2400;
                        goto L_b25;
                    case 2:
                        if (v4) {
                            v32 = a1->f0xb0_32;
                            a1->f0xb0_16 = (uint16_t)v32 == 0xffff ? (uint32_t)v19 : (v19 != -1 ? v19 : 0) + v32;
                        }
                        v33 = a2->f0x2c_32;
                        a2->f0x2c_16 = (uint16_t)v33 == 0xffff ? (uint32_t)v19 : (v19 != -1 ? v19 : 0) + v33;
                        goto L_b25;
                    case 3: case 4: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 23: case 24: case 25: case 26: case 27: case 33: case 36: case 38:
                        v27 = 0;
                        break;
                    case 5:
                        if (v4) {
                            v34 = a1->f0x94_16;
                            v35 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v12))), 0, 32))));
                            a1->f0x94_16 = v34 < v35 ? v34 : v35;
                            a4 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                        }
                        v36 = a2->f0x20_16;
                        v37 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v12))), 0, 32))));
                        a2->f0x20_16 = v36 < v37 ? v36 : v37;
                        goto L_b25;
                    case 6:
                        if (v4) {
                            v38 = a1->f0x96_16;
                            v39 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f) & as_u32(f32_min_x86(23900.0f, as_f32((uint32_t)v12)))));
                            a1->f0x96_16 = v38 > v39 ? v38 : v39;
                        }
                        v40 = a2->f0x24_16;
                        v41 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f) & as_u32(f32_min_x86(23900.0f, as_f32((uint32_t)v12)))));
                        a2->f0x24_16 = v40 > v41 ? v40 : v41;
                        goto L_b25;
                    case 8:
                        if (!(as_f32((uint32_t)v12) > 0.0f)) {
                            v12 = 0x3f800000;
                        }
                        __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v42);
                        __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v42)), 0, 32),   &v43);
                        a2->f0x32_16 = v43;
                        v27 = 0;
                        break;
                    case 15:
                        v44 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 != 0x1000000) {
                            if (v44 == 71) {
                                v27 = 0;
                                break;
                            }
                            v45 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v44 * 0.01f), 0, 32);
                        } else {
                            if (v44 == 71) {
                                v27 = 1;
                                break;
                            }
                            v46 = 0.01f * (float)(int32_t)(uint32_t)v44;
                            v45 = insert128(0x3c23d70a, as_u32(v46), 0, 32);
                            v47 = 0.01f * (float)(int32_t)(uint32_t)a1->f0x9c_16;
                            v48 = insert128(0x3c23d70a, as_u32(v47), 0, 32);
                            v49 = f32_unordered(v47, 0.71f);
                            if (f32_lessgreater(v47, 0.71f) || v49) {
                                v50 = f32_unordered(v46, 0.71f);
                                if (f32_lessgreater(v46, 0.71f) || v50) {
                                    v48 = insert128(0x3c23d70a, as_u32((v47 + v46) * 0.5f), 0, 32);
                                }
                            } else {
                                v48 = v45;
                            }
                            v51 = as_f32((uint32_t)v48) * 100.0f;
                            a1->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v51);
                        }
                        v52 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
                        v53 = insert128(__clobbered_xmm5, as_u32(v52), 0, 32);
                        v54 = f32_unordered(v52, 0.71f);
                        if (f32_lessgreater(v52, 0.71f) || v54) {
                            v55 = f32_unordered(as_f32((uint32_t)v45), 0.71f);
                            if (f32_lessgreater(as_f32((uint32_t)v45), 0.71f) || v55) {
                                v45 = insert128(__clobbered_xmm5, as_u32((v52 + as_f32((uint32_t)v45)) * 0.5f), 0, 32);
                            } else {
                                v45 = v53;
                            }
                        }
                        v56 = as_f32((uint32_t)v45) * 100.0f;
                        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v56);
                        goto L_b25;
                    case 16:
                        v57 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 != 0x1000000) {
                            if (v57 == 71) {
                                v27 = 0;
                                break;
                            }
                            v58 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v57 * 0.01f), 0, 32);
                        } else {
                            if (v57 == 71) {
                                v27 = 1;
                                break;
                            }
                            v59 = 0.01f * (float)(int32_t)(uint32_t)v57;
                            v58 = insert128(0x3c23d70a, as_u32(v59), 0, 32);
                            v60 = 0.01f * (float)(int32_t)(uint32_t)a1->f0x9a_16;
                            v61 = insert128(0x3c23d70a, as_u32(v60), 0, 32);
                            v62 = f32_unordered(v60, 0.71f);
                            if (f32_lessgreater(v60, 0.71f) || v62) {
                                v63 = f32_unordered(v59, 0.71f);
                                if (f32_lessgreater(v59, 0.71f) || v63) {
                                    v61 = insert128(0x3c23d70a, as_u32((v60 + v59) * 0.5f), 0, 32);
                                }
                            } else {
                                v61 = v58;
                            }
                            v64 = as_f32((uint32_t)v61) * 100.0f;
                            a1->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v64);
                        }
                        v65 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
                        v66 = insert128(__clobbered_xmm5, as_u32(v65), 0, 32);
                        v67 = f32_unordered(v65, 0.71f);
                        if (f32_lessgreater(v65, 0.71f) || v67) {
                            v68 = f32_unordered(as_f32((uint32_t)v58), 0.71f);
                            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v58), 0.71f) || v68), 0)) {
                                v58 = insert128(__clobbered_xmm5, as_u32((v65 + as_f32((uint32_t)v58)) * 0.5f), 0, 32);
                            } else {
                                v58 = v66;
                            }
                        }
                        v69 = as_f32((uint32_t)v58) * 100.0f;
                        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v69);
                        goto L_b25;
                    case 17: case 20:
                        if ((uint32_t)a3 > 0x5dbf) {
                            v27 = 0;
                        } else {
                            v70 = (uint64_t)a2 + ((uint64_t)(v16 != 17) << 1) + 20;
                            v71 = *(uint16_u *)v70;
                            if (v71 < 0x5dc0) {
                                v72 = (uint32_t)a3 + v71;
                                *(uint16_u *)v70 = f32_to_i32_trunc((float)v72 * 0.5f);
                                a3 = (uint32_t)v72;
                                v27 = 0;
                            } else {
                                *(uint16_u *)v70 = a3;
                                v27 = 0;
                            }
                        }
                        break;
                    case 18: case 21:
                        v73 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)v12))), 0, 32))));
                        if (v3 == 0x1000000) {
                            if ((uint16_t)v73 > 1) {
                                v74 = a1->f0xaa_16;
                                a1->f0xaa_16 = v74 <= (uint16_t)v73 ? (uint32_t)v73 : (uint32_t)v74;
                                goto L_144ddcdfa;
                            }
                        }
                        if ((uint16_t)v73 < 2) {
                            v27 = v5;
                            a3 = (uint32_t)v73;
                            break;
                        }
                    L_144ddcdfa:
                        v75 = (uint64_t)a2 + ((uint64_t)(v16 != 18) << 1) + 28;
                        v76 = *(uint16_u *)v75;
                        *(uint16_u *)v75 = v76 <= (uint16_t)v73 ? (uint32_t)v73 : (uint32_t)v76;
                        v27 = v5;
                        a3 = (uint32_t)v73;
                        break;
                    case 19: case 22:
                        v77 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v12)) * 100.0f), 0, 32))));
                        if (v4) {
                            if (v77 == 71) {
                                v27 = 1;
                                a3 = v77;
                                break;
                            }
                            v78 = 0.01f * (float)(int32_t)(uint32_t)v77;
                            v79 = insert128(0x3c23d70a, as_u32(v78), 0, 32);
                            v80 = 0.01f * (float)(int32_t)(uint32_t)a1->f0xac_16;
                            v81 = insert128(0x3c23d70a, as_u32(v80), 0, 32);
                            if (v80 != 0.71f) {
                                v82 = f32_unordered(v78, 0.71f);
                                if (f32_lessgreater(v78, 0.71f) || v82) {
                                    v81 = insert128(0x3c23d70a, as_u32((v80 + v78) * 0.5f), 0, 32);
                                }
                            } else {
                                v81 = v79;
                            }
                            v83 = as_f32((uint32_t)v81) * 100.0f;
                            a1->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v83 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v83);
                        } else {
                            if (v77 == 71) {
                                a3 = v77;
                                v27 = 0;
                                break;
                            }
                            v79 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v77 * 0.01f), 0, 32);
                        }
                        v84 = (uint64_t)a2 + ((uint64_t)(v16 != 19) << 1) + 24;
                        v85 = (float)(int32_t)(uint32_t)*(uint16_u *)v84 * 0.01f;
                        v86 = insert128(__clobbered_xmm5, as_u32(v85), 0, 32);
                        if (v85 != 0.71f) {
                            if (f32_lessgreater(as_f32((uint32_t)v79), 0.71f) || f32_unordered(as_f32((uint32_t)v79), 0.71f)) {
                                v79 = insert128(__clobbered_xmm5, as_u32((v85 + as_f32((uint32_t)v79)) * 0.5f), 0, 32);
                            } else {
                                v79 = v86;
                            }
                        }
                        v87 = as_f32((uint32_t)v79) * 100.0f;
                        *(uint16_u *)v84 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v87);
                        a3 = v77;
                        goto L_b25;
                    case 28:
                        v88 = a2->f0x3c_32;
                        v89 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x3c_16 = (uint16_t)v88 > (uint16_t)v89 ? v88 : v89;
                        goto L_b20;
                    case 29:
                        v90 = a2->f0x44_32;
                        v91 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x44_8 = (uint8_t)v90 > (uint8_t)v91 ? v90 : v91;
                        goto L_b20;
                    case 30:
                        v92 = a2->f0x45_8;
                        v93 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x45_8 = v92 > (uint8_t)v93 ? (uint32_t)v92 : (uint32_t)v93;
                        goto L_b20;
                    case 31:
                        v94 = a2->f0x46_8;
                        v95 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x46_8 = v94 > (uint8_t)v95 ? (uint32_t)v94 : (uint32_t)v95;
                        goto L_b20;
                    case 32:
                        v96 = a2->f0x36_16;
                        v97 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 100.0f);
                        a2->f0x36_16 = v96 < (uint16_t)v97 ? (uint32_t)v96 : (uint32_t)v97;
                        goto L_b20;
                    case 34:
                        if (v4) {
                            a1->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(v19 + (int16_t)a1->f0xae_16))));
                            a3 = __clobbered_r8;
                            a4 = __clobbered_xmm3;
                        }
                        a2->f0x2a_16 = a2->f0x2a_16 + (uint16_t)v19;
                        goto L_b25;
                    case 35:
                        a2->f0x38_f32 = as_f32((uint32_t)v12) + a2->f0x38_f32;
                        goto L_b20;
                    case 37:
                        a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, as_f32((uint32_t)v12));
                        goto L_b20;
                    case 39:
                        if (!(as_f32((uint32_t)v12) > 0.0f)) {
                            v12 = 0x3f800000;
                        }
                        __unknown("unlifted vcvtph2ps",   a2->f0x34_32,   &v98);
                        __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v98)), 0, 32),   &v99);
                        a2->f0x34_16 = v99;
                        v27 = 0;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (v16 <= 39) {
                    v100 = *(int32_u *)(g_146767654 + ((uint64_t)v16 << 2)) + (uint64_t)g_146767654;
                    __indirect_jump(v100,   v16,   0,   a2,   v5,   a2,   a1,   v3,   a3,   v100,   g_146767654,   v8,   (uint32_t)v19,   v6,   g_146767654);
                }
                v27 = 0;
            }
        L_b16:
            *(uint8_t *)v10 = v27;
            goto continue_b17;
        L_b20:
            v27 = 0;
            goto L_b16;
        L_b25:
            v27 = v5;
            goto L_b16;
        continue_b17:
            v8 = v8 + 24;
        } while (v7 != v8);
        v101 = a2->f0x0_32;
    } else {
        v101 = (uint128_t)as_u32(v1);
    }
    v102 = as_f32((uint32_t)v101) - v1;
    v103 = exp2f(v102 * 0.1660964f);
    v104 = a1->f0xfa_8;
    v105 = v_fcmp_ugt32x4(0, insert128(v101, as_u32(v102 + 99.0f), 0, 32)) | v_fcmp_ole32x4(v103, 0x3727c5ac);
    if (((uint8_t)v105 & 1) != 0) {
        v106 = 128;
    } else {
        v106 = 0;
    }
    v107 = (v104 & 0x7f) | v106;
    a1->f0xfa_8 = v107;
    return __regs(  v107,   v105);
}

float sub_144ddd7c0(struct s_144ddd7c0_0 *a1, struct s_140017a60_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5, v6;

    v1 = a1->f0x98_16;
    v2 = *(uint64_u *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f9120__vf0), 0)) {
        if (v2 != (uint64_t)class_1465f7e20__vf0) {
            v3 = ((fn_t)v2)(a1, a2, class_1465f7e20__vf0);
        } else {
            v3 = ((float (*)(FD_ANYARGS))class_1465f7e20__vf0)((struct class_1465f7e20 *)a1, a2, 48);
        }
    } else {
        v3 = ((float (*)(FD_ANYARGS))class_1465f9120__vf0)((struct class_1465f9120 *)a1, a2, class_1465f9120__vf0);
    }
    __unknown("unlifted vcvtph2ps",   v1,   &v4);
    if (!(as_f32((uint32_t)v4) + 99.0f >= 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v4) * 0.1660964f)));
    }
    if (!(v5 > 0.0f)) {
        v6 = 1.0f;
    } else {
        v6 = 1.0f / v5;
    }
    return as_f32((uint32_t)v3) * v6;
}

float class_1465f9120__vf0(struct class_1465f9120 *self, struct s_140017a60_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2;
    uint16_t v3;
    void *v4, *v5, *v6;
    uint128_t v8;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint16_u *)(((char *)((void *)self)) + (v1 << 1) + 180);
        if (v3 == 0xffff) goto continue_b2;
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) goto continue_b2;
        v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v5 == NULL) goto continue_b2;
        v6 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88;
        v7 = *(uint64_u *)*(uint64_u *)v6;
        if (v7 != (uint64_t)class_1465f9120__vf0) {
            if (v7 != (uint64_t)class_1465f7e20__vf0) {
                v8 = ((fn_t)v7)(v6);
            } else {
                v8 = class_1465f7e20__vf0((struct class_1465f7e20 *)v6, a2);
            }
        } else {
            v8 = class_1465f9120__vf0((struct class_1465f9120 *)v6, a2);
        }
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v8)));
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 16);
    return as_f32(v2);
}

float class_1465f7e20__vf0(struct class_1465f7e20 *self, struct s_140017a60_1 *a2)
{
    int16_t v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;
    uint8_t local_28[15];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_140017a60(self, a2) == 0) {
            return 0.0f;
        }
    }
    v1 = self->f0x21c_16;
    if (v1 == 0xffff) {
        return 0.0f;
    }
    v2 = sub_144dcc4b0(v1, local_28);
    if ((uint8_t)v2 == 0 || (*(uint8_t *)&local_28[14] & 8) == 0) {
        return 0.0f;
    }
    v3 = (float)(int32_t)(uint32_t)*(uint16_u *)&local_28[8] * 1.5259022e-5f;
    __unknown("unlifted vcvtph2ps",   self->f0x98_32,   &v4);
    if (!(as_f32((uint32_t)v4) + 99.0f >= 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v4) * 0.1660964f)));
    }
    return v3 * v5;
}

int32_t class_1465f9850::vf14(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint16_t v1, v18, v28;
    void *v2, *v3, *v19, *v20, *v21, *v29;
    uint8_t v4, v12, v14;
    struct class_1465f9850 *v5;
    uint32_t v6, v7, v15, v16, v17, v23, v24, v32;
    uint32_t v8, v9, v10, v25;
    struct s_144ddd9d0_34 *v11;
    uint64_t v13, v22;
    v256_t v26, v27, v30, v31;
    uint8_t local_190[44];
    uint8_t local_164[80];
    uint8_t local_114[21];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0xb4_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = 0;
                v5 = ((struct class_1465f9850 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88));
                goto L_b4;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x250_8 != 1), 1)) {
        return 0;
    }
    v4 = 1;
    v5 = NULL;
L_b4:
    if ((int8_t)this->f0xfa_8 >= 0 && (this->f0x38_32 & 0xc0000) != 0x40000) {
        this->f0x24c_32 = a2;
    }
    v6 = (uint32_t)a2 - this->f0x24c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (this->f0x251_8 != 1 || this->f0x250_8 != 1) {
            return 0;
        }
        if (__builtin_expect(!!(v6 >= 250), 0)) {
            v7 = this->f0x248_32;
            if (v7 == -1) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v8 = this->f0x58_32;
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v8 > -1 ? (uint32_t)a2 - v8 : 0) < v7);
        }
        v9 = this->f0x1d8_32;
        *(uint32_u *)&local_190[40] = v9;
        if (v9 != 0) {
            memcpy(local_190, ((char *)((void *)this)) + 432, (int64_t)v9 << 2);
        }
        v10 = this->f0x1f4_32;
        *(uint32_u *)&local_164[24] = v10;
        if (v10 != 0) {
            memcpy(local_164, ((char *)((void *)this)) + 476, (int64_t)v10 << 2);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_164[28] = this->f0x1f8_64;
            if (v11->f0x8_8 != 0) {
                *(uint64_u *)&local_164[36] = this->f0x200_64;
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_164[36] = this->f0x200_64;
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_164[28] = this->f0x1f8_64;
            *(uint64_u *)&local_164[36] = this->f0x200_64;
        }
        *(uint8_t *)&local_164[44] = this->f0x208_8;
        *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 524);
        sub_14520fcb0(local_114, ((char *)((void *)this)) + 556);
        *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 558);
        *(uint32_u *)&local_114[17] = this->f0x23d_32;
        v13 = sub_1450061f0(*(uint64_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff)), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), ((struct s_1411a4eb0_3 *)(local_190)), 0);
        sub_144ed3190(this, 0, ((void *)(v13)));
        sub_144de1380(local_114);
        v5 = this;
        a2 = (uint32_t)a2;
        v7 = this->f0x248_32;
        if (__builtin_expect(!!(v7 == -1), 0)) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v8 = this->f0x58_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v8 > -1 ? (uint32_t)a2 - v8 : 0) < v7);
    }
    if (this->f0x250_8 != 0) {
        v14 = v6 > 249;
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(v14 != 0), 1)) {
        this->f0x251_8 = 1;
        *(uint8_t *)local_190 = 0;
        v15 = ((uint32_t (*)(FD_ANYARGS))v5->vt->vf6__purecall)(v5, local_190);
        this->f0x248_32 = v15;
        if (__builtin_expect(!!(*(uint8_t *)local_190 == 0), 0)) {
            if (v15 == -1) {
                v16 = 0x4e20;
                this->f0x248_32 = v16;
            }
        } else {
            v17 = 0xffffffff;
            this->f0x248_32 = v17;
        }
        v18 = this->f0xb4_16;
        if (v18 == 0xffff) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v19 = *(ptr_u *)&g_14ab73aa0;
        if (v19 == NULL) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v20 == NULL) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
        if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
        } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
        } else {
            ((fn_t)v22)(v21, 1);
        }
        sub_144ed3190(this, 0, 0);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x251_8 == 1) {
        if ((v5->f0xfe_8 & 3) != 2) {
            v23 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
            v24 = (rbx & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, 4), v24, 0, v23) == 1) {
                v25 = this->f0x58_32;
                sub_144ead240(v5, insert128(0x3f50624dd2f1a9fc, as_u64(f64_fma((double)(int64_t)(uint64_t)(v25 < 0 ? 0 : (uint32_t)a2 - v25), 0.001, this->f0x30_f64)), 0, 64));
                v5->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v26 = *(v256_u *)a3;
                v27 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_98 = v26;
                *(v256_u *)&local_98[52] = v27;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_98)));
                v28 = this->f0xb4_16;
                if (v28 == 0xffff) {
                    v5 = NULL;
                } else {
                    v29 = *(ptr_u *)&g_14ab73aa0;
                    if (v29 != NULL) {
                        v5 = (struct class_1465f9850 *)(v28 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v29)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        this->f0x251_8 = 0;
                        goto L_b46;
                    }
                    v5 = NULL;
                }
                this->f0x251_8 = 0;
            }
        }
    L_b46:
        a2 = (uint32_t)a2;
    }
    if ((v5->f0xfe_8 & 3) != 2) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | this->f0x250_8;
    }
    v30 = *(v256_u *)a3;
    v31 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_f8[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_f8[32] = v31;
    *(v256_u *)local_f8 = v30;
    v32 = (uint32_t)sub_144ddab50(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_f8)));
    return v32;
}

void class_1465f9850__vf28(struct class_1465f9850 *self, struct s_144dddf20_1 *a2)
{
    struct s_144dddf20_32 *v1, *v20, *v29, *v51, *v64;
    uint16_t v2, v5, v8, v11, v12, v14, v17, v22, v35, v43, v52, v53, v54, v55, v56, v65, v66, v67, v68,
        v69, v70;
    uint128_t v3, v4, v6, v7, v9, v10, v30, v37, v39, v45, v47, v59, v61, v72, v74;
    uint32_t v13, v15, v16, v21, v24, v31, v57;
    uint8_t v18, v19, v23, v25, v26, v27, v28, v32, v33, v34;
    float v36, v38, v42, v44, v46, v50, v58, v60, v63, v71, v73, v76;
    bool v40, v41, v48, v49, v62, v75;

    v1 = (struct s_144dddf20_32 *)self->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    a2->f0x0_f32 = f32_fma(0.01f, (float)(int32_t)(int16_t)v1->f0x9_16, a2->f0x0_f32);
    v2 = v1->f0x21_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v3);
    __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * (0.01f * (float)(int32_t)(uint32_t)v2)), 0, 32),   &v4);
    a2->f0x32_16 = v4;
    v5 = v1->f0x55_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x34_32,   &v6);
    __unknown("unlifted vcvtps2ph",   insert128(v6, as_u32(as_f32((uint32_t)v6) * (0.01f * (float)(int32_t)(uint32_t)v5)), 0, 32),   &v7);
    a2->f0x34_16 = v7;
    v8 = v1->f0x32_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x28_32,   &v9);
    __unknown("unlifted vcvtps2ph",   insert128(v9, as_u32(as_f32((uint32_t)v9) * (0.01f * (float)(int32_t)(uint32_t)v8)), 0, 32),   &v10);
    a2->f0x28_16 = v10;
    a2->f0x30_16 = a2->f0x30_16 + v1->f0x30_16;
    v11 = v1->f0x3a_16;
    v12 = a2->f0x2c_16;
    if (v11 != 0xffff) {
        v13 = v11;
    } else {
        v13 = 0;
    }
    a2->f0x2c_16 = v12 != 0xffff ? v13 + v12 : (uint32_t)v11;
    a2->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)a2->f0x2a_16 + (int32_t)(int16_t)v1->f0x53_16))));
    v14 = v1->f0xb_16;
    v15 = a2->f0x20_32;
    v16 = a2->f0x24_32;
    a2->f0x20_16 = (uint16_t)v15 < v14 ? v15 : (uint32_t)v14;
    v17 = v1->f0xd_16;
    a2->f0x24_16 = (uint16_t)v16 > v17 ? v16 : (uint32_t)v17;
    v18 = v1->f0x29_8;
    v19 = a2->f0x47_8;
    a2->f0x47_8 = v19 > v18 ? (uint32_t)v19 : (uint32_t)v18;
    v20 = (struct s_144dddf20_32 *)self->f0x100_64;
    v21 = a2->f0x3c_32;
    v22 = v20->f0x2b_16;
    v23 = v20->f0x2d_8;
    a2->f0x3c_16 = (uint16_t)v21 > v22 ? v21 : (uint32_t)v22;
    v24 = a2->f0x44_32;
    a2->f0x44_8 = (uint8_t)v24 > v23 ? v24 : (uint32_t)v23;
    v25 = a2->f0x45_8;
    v26 = *(uint8_t *)(self->f0x100_64 + 46);
    a2->f0x45_8 = v25 > v26 ? (uint32_t)v25 : (uint32_t)v26;
    v27 = a2->f0x46_8;
    v28 = *(uint8_t *)(self->f0x100_64 + 47);
    v29 = (struct s_144dddf20_32 *)self->f0x100_64;
    a2->f0x46_8 = v27 > v28 ? (uint32_t)v27 : (uint32_t)v28;
    a2->f0x36_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v29->f0x2a_8, (float)(int32_t)(uint32_t)a2->f0x36_16 * 0.01f, 0.5f));
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v29->f0x23_32)), v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a2->f0x3e_32)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    a2->f0x3e_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    a2->f0x42_16 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v29->f0x27_16, (float)(int32_t)(uint32_t)a2->f0x42_16 * 0.01f, 0.5f));
    v31 = a2->f0x48_32;
    v32 = v29->f0xf_8;
    a2->f0x48_8 = (uint8_t)v31 > v32 ? v31 : (uint32_t)v32;
    v33 = a2->f0x49_8;
    v34 = v29->f0x12_8;
    a2->f0x49_8 = v33 > v34 ? (uint32_t)v33 : (uint32_t)v34;
    v35 = v29->f0x10_16;
    if (__builtin_expect(!!(v35 != 71), 0)) {
        v36 = (float)(int32_t)(uint32_t)v35 * 0.01f;
        v37 = insert128(__clobbered_xmm4, as_u32(v36), 0, 32);
        v38 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
        v39 = insert128(__clobbered_xmm4, as_u32(v38), 0, 32);
        v40 = f32_unordered(v38, 0.71f);
        if (f32_lessgreater(v38, 0.71f) || v40) {
            v41 = f32_unordered(v36, 0.71f);
            if (f32_lessgreater(v36, 0.71f) || v41) {
                v37 = insert128(__clobbered_xmm4, as_u32((v38 + v36) * 0.5f), 0, 32);
            } else {
                v37 = v39;
            }
        }
        v42 = as_f32((uint32_t)v37) * 100.0f;
        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v42);
    }
    v43 = v29->f0x13_16;
    if (__builtin_expect(!!(v43 != 71), 0)) {
        v44 = (float)(int32_t)(uint32_t)v43 * 0.01f;
        v45 = insert128(__clobbered_xmm4, as_u32(v44), 0, 32);
        v46 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
        v47 = insert128(__clobbered_xmm4, as_u32(v46), 0, 32);
        v48 = f32_unordered(v46, 0.71f);
        if (__builtin_expect(!!(f32_lessgreater(v46, 0.71f) || v48), 0)) {
            v49 = f32_unordered(v44, 0.71f);
            if (f32_lessgreater(v44, 0.71f) || v49) {
                v45 = insert128(__clobbered_xmm4, as_u32((v46 + v44) * 0.5f), 0, 32);
            } else {
                v45 = v47;
            }
        }
        v50 = as_f32((uint32_t)v45) * 100.0f;
        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v50);
    }
    v51 = (struct s_144dddf20_32 *)self->f0x100_64;
    v52 = v51->f0x15_16;
    v53 = v51->f0x17_16;
    v54 = v51->f0x19_16;
    if (v52 < 0x5dc0) {
        v55 = a2->f0x14_16;
        if (v55 > 0x5dbf) {
            v56 = v52;
        } else {
            v56 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)(v55 + v52) * 0.5f);
        }
        a2->f0x14_16 = v56;
    }
    if (v53 > 1) {
        v57 = a2->f0x1c_32;
        a2->f0x1c_16 = (uint16_t)v57 <= v53 ? (uint32_t)v53 : v57;
    }
    if (v54 != 71) {
        v58 = (float)(int32_t)(uint32_t)v54 * 0.01f;
        v59 = insert128(__clobbered_xmm4, as_u32(v58), 0, 32);
        v60 = (float)(int32_t)(uint32_t)a2->f0x18_16 * 0.01f;
        v61 = insert128(__clobbered_xmm4, as_u32(v60), 0, 32);
        v62 = f32_unordered(v60, 0.71f);
        if (f32_lessgreater(v60, 0.71f) || v62) {
            if (v58 != 0.71f) {
                v59 = insert128(__clobbered_xmm4, as_u32((v60 + v58) * 0.5f), 0, 32);
            } else {
                v59 = v61;
            }
        }
        v63 = as_f32((uint32_t)v59) * 100.0f;
        a2->f0x18_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v63 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v63);
    }
    v64 = (struct s_144dddf20_32 *)self->f0x100_64;
    v65 = v64->f0x1b_16;
    v66 = v64->f0x1d_16;
    v67 = v64->f0x1f_16;
    if (v65 < 0x5dc0) {
        v68 = a2->f0x16_16;
        if (v68 > 0x5dbf) {
            v69 = v65;
        } else {
            v69 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)(v68 + v65) * 0.5f);
        }
        a2->f0x16_16 = v69;
    }
    if (v66 > 1) {
        v70 = a2->f0x1e_16;
        a2->f0x1e_16 = v70 <= v66 ? (uint32_t)v66 : (uint32_t)v70;
    }
    if (v67 != 71) {
        v71 = (float)(int32_t)(uint32_t)v67 * 0.01f;
        v72 = insert128(__clobbered_xmm4, as_u32(v71), 0, 32);
        v73 = (float)(int32_t)(uint32_t)a2->f0x1a_16 * 0.01f;
        v74 = insert128(__clobbered_xmm4, as_u32(v73), 0, 32);
        v75 = f32_unordered(v73, 0.71f);
        if (f32_lessgreater(v73, 0.71f) || v75) {
            if (v71 != 0.71f) {
                v72 = insert128(__clobbered_xmm4, as_u32((v73 + v71) * 0.5f), 0, 32);
            } else {
                v72 = v74;
            }
        }
        v76 = as_f32((uint32_t)v72) * 100.0f;
        a2->f0x1a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v76 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v76);
    }
    if ((v29->f0x1_32 & 3) == 1) {
        a2->f0x50_8 = 1;
    }
    a2->f0x38_f32 = f32_fma((float)(int32_t)(int16_t)v29->f0x41_16, 0.01f, a2->f0x38_f32);
    return;
}

__regs_t sub_144dde4f0(struct s_144dde4f0_0 *a1)
{
    uint128_t xmm0;
    uint16_t v1;
    float v2;
    int32_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a1->f0xa0_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = f32_max_x86(0.0f, (float)(int32_t)(uint32_t)v1 - *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)));
        v3 = f32_to_i32_trunc(v2);
        a1->f0xa0_16 = v3;
        if ((a1->f0xfe_8 & 3) == 2) {
            if ((uint16_t)v3 != 0) {
                v4 = (uint32_t)v3;
                xmm0 = (uint128_t)as_u32(v2);
                return __regs(  v4,   xmm0);
            }
            return __tailcall(sub_1451e15a0(a1));
        }
        v4 = (uint32_t)v3;
        xmm0 = (uint128_t)as_u32(v2);
    } else {
        v5 = a1->f0xfe_8 & 3;
        if (v5 == 2) {
            return __tailcall(sub_1451e15a0(a1));
        }
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    a1->f0xf7_8 = a1->f0xf7_8 | 0x10;
    return __regs(  v4,   xmm0);
}

void *sub_144dde560(struct s_144dde560_0 *a1)
{
    uint16_t v1, v2, v5;
    struct s_144dde560_32 *v3;
    void *v4;
    uint64_t v6;
    uint8_t local_58[53];

    v1 = a1->f0x80_16;
    if (__builtin_expect(!!((v1 != 0xffff && v1 != 0) || a1->f0x82_16 != 0xffff), 0)) {
        return (void *)a1;
    }
    if ((uint8_t)sub_144de0f90(a1) != 0) {
        return (void *)a1;
    }
    v2 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint16_t)sub_145006370(a1) << 1) + 180);
    if (v2 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144dde560_32 *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    v3->f0xe0_16 = a1->f0xe0_16;
    *(v256_u *)&local_58[21] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_144dde810(a1, ((struct s_144dde810_1 *)(local_58)));
    sub_144de1e00(((struct s_144de1e00_0 *)(v3)), ((struct s_144de1e00_1 *)(local_58)));
    v5 = a1->f0xd4_16;
    if (v5 != 0xffff) {
        v3->f0xd4_16 = v5;
        a1->f0xd4_16 = 0xffff;
    }
    sub_144de1ab0(((struct class_1465f9850 *)(a1->f0xe0_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8))), a1, v3);
    a1->f0xf8_8 = a1->f0xf8_8 | 0x40;
    v6 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (__builtin_expect(!!(v6 == (uint64_t)class_1465f9010__deleting_dtor), 0)) {
        class_1465f9010__deleting_dtor((struct class_1465f9010 *)a1, 1);
        return (void *)v3;
    }
    ((fn_t)v6)(a1, 1);
    return (void *)v3;
}

struct class_1465f9850 *class_1465f9850__deleting_dtor(struct class_1465f9850 *self, uint32_t a2)
{
    ((struct class_1465f9850 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

void sub_144dde700(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    void *v6, *v7, *v8;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14ab73a88;
    v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a2 * 0x8ad0;
    sub_144dde7c0(&local_2c, a2);
    v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / v1;
    v4 = (int32_t)v3;
    v5 = v2 + ((uint64_t)(v3 >> 5) << 2) + 0x6000;
    *(uint32_u *)v5 = *(uint32_u *)v5 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
    v6 = (void *)(v2 + (v4 << 2));
    *(uint32_u *)(((char *)(v6)) + 0x6208) = 0;
    *(uint32_u *)(((char *)(v6)) + 0x7608) = 0;
    v7 = (void *)(v2 + 0x8aac);
    *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
    v8 = (void *)(v2 + 0x8ac8);
    *(uint16_u *)(v2 + (v4 << 1) + 0x5600) = *(uint16_u *)v8;
    *(uint16_u *)v8 = v3;
    sub_144dde7b0(local_2c);
    return;
}

void sub_144dde7b0(uint32_t a1)
{
    if (a1 != -1) {
        sub_1400175a0(a1); return;
    }
    sub_1425a2540(); return;
}

void *sub_144dde7c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    sub_1400175c0(a2);
    return a1;
}

struct class_1465f9010 *class_1465f9010__deleting_dtor(struct class_1465f9010 *self, uint32_t a2)
{
    ((struct class_1465f9010 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

void sub_144dde810(struct s_144dde810_0 *a1, struct s_144dde810_1 *a2)
{
    uint128_t v1;

    a2->f0x0_32 = a1->f0x88_32;
    a2->f0x8_32 = (int16_t)a1->f0x8e_16;
    a2->f0xc_64 = v_sext16to32x4((uint64_t)a1->f0xae_32);
    a2->f0x14_32 = a1->f0x80_16;
    a2->f0x4_32 = a1->f0x5c_32;
    a2->f0x18_64 = v_zext16to32x4((uint64_t)a1->f0x94_32);
    v1 = a1->f0x9a_32;
    a2->f0x30_32 = v_shuffle16x8(v1, v1, 1, 0, 2, 3, 4, 5, 6, 7);
    a2->f0x20_32 = a1->f0xa2_16;
    a2->f0x28_16 = a1->f0xa4_16;
    a2->f0x2c_16 = a1->f0xa6_16;
    a2->f0x24_32 = a1->f0xa8_16;
    a2->f0x2a_16 = a1->f0xaa_16;
    a2->f0x2e_16 = a1->f0xac_16;
    a2->f0x34_8 = (a1->f0xfa_8 >> 6) & 1;
    return;
}

int32_t class_1465f9c10::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint128_t v1, v10;
    uint64_t v2, v6, v12, v16, v17, v25, v26, v28, v29, v30, v33, v42, v49;
    int16_t v3, v23, v39, v45;
    void *v4, *v5, *v13, *v22, *v40, *v46, *v47, *v48;
    struct s_144dde8c0_33 *v7;
    float v8, v9, v15;
    uint32_t v11, v19, v34, v35, v52;
    struct s_144dde8c0_34 *v14;
    uint8_t v18, v31, v32, v41, v43;
    uint32_t v20, v24, v27, v36;
    struct s_144dde8c0_35 *v21;
    v256_t v37, v38, v50, v51;
    bool v44;
    uint8_t local_1f8[72];
    uint8_t local_1b0[124];
    uint8_t local_134[21];
    uint8_t local_118[84];
    uint8_t local_b8[84];

    v1 = *(uint32_u *)(g_14aa31a70 + (((uint32_t)this->f0x7f_8 & 0x1f) << 5));
    v2 = this->f0x38_64 & 0xc000000000;
    v3 = this->f0xb4_16;
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = 0;
                v7 = ((struct class_1465f7e20 *)(((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88));
                goto L_b4;
            }
        }
    }
    if (this->f0x259_8 == 0) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
        if (v2 == 0x4000000000 || this->f0x25b_8 == 0) {
            v7 = NULL;
            goto L_b8;
        }
        v7 = NULL;
        goto L_b5;
    }
    v6 = (rbp & 0xffffffffffffff00) | 1;
    v7 = NULL;
L_b4:
    if (v2 != 0x4000000000) {
    L_b5:
        v8 = *(float_u *)a3;
        *(uint128_u *)&local_1f8[32] = 0;
        sub_144ddef30(this, v1, a3, 0, *(uint64_u *)&local_1f8[32], __unset(stack_30), 0, 0);
        v9 = *(float_u *)a3 - v8;
        v10 = exp2f(v9 * 0.1660964f);
        if (v9 + 99.0f >= 0.0f) {
            if (!(1e-5f >= as_f32((uint32_t)v10))) {
                this->f0x250_32 = a2;
            }
        }
    }
L_b8:
    v11 = a2 - this->f0x250_32;
    if (__builtin_expect(!!(this->f0x25c_8 == 1), 1)) {
        if (__builtin_expect(!!(this->f0x258_8 != 0), 0)) {
            *(uint64_u *)&local_1f8[64] = 0;
            v12 = 0;
            do {
                v13 = (void *)(this->f0x100_64 + v12);
                v14 = ((struct s_140105560_49 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13));
                if (v15 >= v14->f0x4_f32) {
                    if (v14->f0x8_f32 > v15) goto L_b9;
                }
                v16 = this->f0x258_8;
                v17 = *(uint64_u *)&local_1f8[64] + 1;
                *(uint64_u *)&local_1f8[64] = v17;
                v12 = v12 + 104;
            } while (v17 < v16);
        }
        if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            return 0;
        }
        return 0;
    }
L_b9:
    v18 = this->f0x259_8;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
        if (v18 == 0 || this->f0x25a_8 != 1) {
            return (v6 & 0xffffffffffffff00) | this->f0x25b_8;
        }
        if (v11 >= 250) {
            v19 = this->f0x248_32;
            if (__builtin_expect(!!(v19 == -1), 1)) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v20 = this->f0x58_32;
            return (v6 & 0xffffffffffffff00) | (uint8_t)((v20 > -1 ? a2 - v20 : 0) < v19);
        }
        v21 = (struct s_144dde8c0_35 *)this->f0x108_64;
        v22 = (void *)this->f0x18_64;
        v23 = this->f0xfc_16;
        v24 = v21->f0x28_32;
        *(uint32_u *)&local_1b0[40] = v24;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            do {
                *(uint32_u *)(local_1f8 + v26 + 72) = *(uint32_u *)(((char *)((void *)v21)) + v26);
                v26 = v26 + 4;
            } while (v25 != v26);
        }
        v27 = v21->f0x44_32;
        v28 = (uint32_t)v23 & 0x1ff;
        *(uint32_u *)&local_1b0[68] = v27;
        if (v27 != 0) {
            v29 = (int64_t)v27 << 2;
            v30 = 0;
            do {
                *(uint32_u *)(local_1f8 + v30 + 116) = *(uint32_u *)(((char *)((void *)v21)) + v30 + 44);
                v30 = v30 + 4;
            } while (v29 != v30);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_1b0[72] = v21->f0x48_64;
            if (v31 != 0) {
                *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
            } else {
                sub_1455db994();
                v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
                if (v32 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_1b0[80] = v21->f0x50_64;
            *(uint64_u *)&local_1b0[72] = v21->f0x48_64;
        }
        *(uint8_t *)&local_1b0[88] = v21->f0x58_8;
        *(v256_u *)&local_1b0[92] = *(v256_u *)(((char *)((void *)v21)) + 92);
        sub_14520fcb0(local_134, ((char *)((void *)v21)) + 124);
        *(uint128_u *)&local_134[2] = *(uint128_u *)(((char *)((void *)v21)) + 126);
        *(uint32_u *)&local_134[17] = v21->f0x8d_32;
        v33 = sub_14528e070((uint8_t)*(uint32_u *)(((char *)(v22)) + v28), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_1b0, 0);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v33)));
        sub_144de1380(local_134);
        v19 = this->f0x248_32;
        if (v19 == -1) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v20 = this->f0x58_32;
        return (v6 & 0xffffffffffffff00) | (uint8_t)((v20 > -1 ? a2 - v20 : 0) < v19);
    }
    if (v18 != 0) {
        if ((v7->f0xfe_8 & 3) != 2) {
            v34 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
            v35 = (v6 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
            if ((uint32_t)sub_144de14c0(v7, sub_145181e40(this->f0x7c_16), v35, 0, v34) == 1) {
                v36 = this->f0x58_32;
                sub_144ead240(v7, insert128(__clobbered_xmm3, as_u64(f64_fma(0.001, (double)(int64_t)(uint64_t)(v36 < 0 ? 0 : a2 - v36), this->f0x30_f64) + f64_max_x86(0.0, (double)(int32_t)this->f0x24c_32 * 0.001)), 0, 64));
                v7->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v37 = *(v256_u *)a3;
                v38 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_b8 = v37;
                *(v256_u *)&local_b8[52] = v38;
                sub_144f1e2c0(v7, a2, ((struct s_144ddab50_2 *)(local_b8)));
                v39 = this->f0xb4_16;
                if (v39 == 0xffff) {
                    v7 = NULL;
                    this->f0x259_8 = 0;
                } else {
                    v40 = *(ptr_u *)&g_14ab73aa0;
                    if (v40 == NULL) {
                        v7 = NULL;
                        this->f0x259_8 = 0;
                    } else {
                        v7 = (struct s_144dde8c0_33 *)(v39 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v40)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        this->f0x259_8 = 0;
                    }
                }
            }
        }
    }
    v41 = this->f0x25a_8;
    if ((v7->f0xfe_8 & 3) != 2) {
        return (uint32_t)v41;
    }
    if ((v41 & (v11 > 249)) == 1) {
        *(uint8_t *)local_1b0 = 0;
        v42 = VCALL(v7, 6)(v7, local_1b0);
        v43 = *(uint8_t *)local_1b0;
        v44 = (uint32_t)v42 == -1;
        if (__builtin_expect(!!((v44 & (v43 ^ 1)) == 0), 1)) {
            this->f0x248_32 = v43 != 0 ? 0xffffffff : (uint32_t)v42;
            this->f0x259_8 = 1;
            v45 = this->f0xb4_16;
            if (v45 == 0xffff) {
                return 1;
            }
            v46 = *(ptr_u *)&g_14ab73aa0;
            if (v46 == NULL) {
                return 1;
            }
            v47 = *(ptr_u *)(((char *)(v46)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v47 == NULL) {
                return 1;
            }
            v48 = ((char *)(v47)) + v45 * *(uint32_u *)&g_14ab73a88;
            v49 = *(uint64_u *)(*(uint64_u *)v48 + 80);
            if (v49 == (uint64_t)class_1465f7e20__deleting_dtor) {
                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v48, 1);
            } else if (v49 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v48, 1);
            } else {
                ((fn_t)v49)(v48, 1, v44);
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            return 1;
        }
    }
    v50 = *(v256_u *)a3;
    v51 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_118[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_118[32] = v51;
    *(v256_u *)local_118 = v50;
    v52 = (uint32_t)sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(local_118)));
    return v52;
}

void sub_144ddef30(struct class_1465f9c10 *a1, uint128_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t xmm3;
    uint64_t v1, v2, v3, v4, v12, v16, v19, v20, v22;
    uint8_t v5, v10, v13;
    void *v6, *v8, *v9, *v11, *v14;
    struct s_144ddf450_2 *v7;
    struct s_144ddf260_0 *v15;
    struct s_144ddef30_36 *v17;
    uint32_t v18;
    uint128_t v21;
    uint8_t local_158[84];
    uint8_t local_104[36];
    uint8_t local_e0[80];
    uint8_t local_90[56];

    *(uint32_u *)&local_e0[40] = 0;
    *(uint64_u *)&local_e0[48] = 0;
    *(uint32_u *)&local_e0[56] = 0;
    *(uint64_u *)&local_104[20] = a4;
    *(ptr_u *)&local_104[12] = a3;
    *(uint128_u *)&local_e0[64] = 0;
    sub_144ddf390(((struct s_140088f00_0 *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64)), ((struct s_144ddf390_1 *)(local_e0)));
    if (a1->f0x258_8 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ddf670(((struct class_1465fa500 *)(a1->f0x100_64 + v1)), a2, __noarg, xmm3);
            v2 = v2 + 1;
            v1 = v1 + 104;
            xmm3 = __clobbered_xmm3;
        } while (v2 < a1->f0x258_8);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_104 = 0;
    }
    if (a1->f0x258_8 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1->f0x100_64;
        v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)(local_158 + (v3 << 3) + 120)));
        v8 = ((char *)(v6)) + v3 * 104;
        *(ptr_u *)&local_104[28] = v7;
        sub_144ddf450(((struct s_144ddf450_0 *)(v8)), a1, v7);
        v9 = ((char *)(v8)) + 92;
        v10 = *(uint8_t *)v9;
        *(uint64_u *)&local_104[4] = v4;
        if ((v10 & 0x1f) == 0) goto continue_b20;
        v11 = ((char *)(v6)) + v4;
        v12 = 0;
        v13 = v10;
        do {
            v14 = ((char *)(v8)) + 8;
            if (*(uint8_t *)(*(uint64_u *)v14 + 12) != 0 && (*(uint8_t *)(((char *)(v11)) + v12 + 88) & 4) == 0) goto continue_b19;
            v15 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_104[28]));
            *(uint32_u *)&local_90[32] = 0;
            *(uint128_u *)&local_90[40] = 0;
            sub_144ddf260(v15, ((struct s_144ddf260_1 *)(local_90)));
            if (!((*(uint32_u *)local_104 >> ((uint32_t)v5 & 0x1f)) & 1)) {
                v16 = v12 << 3;
                v17 = ((struct s_144ddef30_36 *)(*(ptr_u *)(local_158 + v16 + 200)));
                if (v17->f0x6_8 == 0) {
                    v18 = v17->f0xa_32;
                    v19 = sub_144ddf220(((struct s_140003c30_33 *)(*(uint64_u *)v14)), (uint32_t)v12);
                    v20 = sub_144ddf350((uint32_t)v19, v18, ((struct s_144ddf350_2 *)(*(uint64_u *)&local_e0[48])), *(uint32_u *)&local_e0[56]);
                    if ((uint32_t)v20 != 5) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144de1770)(a1, (uint32_t)v19, (uint32_t)v20, v18, local_104, local_e0,   &v21);
                    } else {
                        v21 = *(uint32_u *)(((char *)(v11)) + (v12 << 2) + 56);
                    }
                    if ((*(uint8_t *)(((char *)(v11)) + v12 + 88) & 0x10) != 0) {
                        v22 = 0;
                    } else {
                        v22 = *(uint64_u *)(((char *)(v11)) + v16 + 24);
                    }
                    ((struct class_1465f9120 *)(a1))->sub_144ddfe30(((struct s_144ddfe30_1 *)(*(uint64_u *)&local_104[12])), (uint32_t)v19, v21, v22, a8, a5, a7, *(uint64_u *)&local_104[20], a6);
                }
            }
            v13 = *(uint8_t *)v9;
            v5 = v5 + 1;
        continue_b19:
            v12 = v12 + 1;
        } while (v12 < (v13 & 0x1f));
    continue_b20:
        v3 = v3 + 1;
        v4 = *(uint64_u *)&local_104[4] + 104;
    } while (v3 < a1->f0x258_8);
    return;
}

int8_t sub_144ddf220(struct s_144ddf260_0 *a1, uint32_t a2)
{
    uint8_t local_68[40];
    uint8_t local_40[56];

    *(uint32_u *)&local_40[32] = 0;
    *(uint128_u *)&local_40[40] = 0;
    sub_144ddf260(a1, ((struct s_144ddf260_1 *)(local_40)));
    return *(uint8_t *)(*(uint64_u *)(local_68 + ((uint64_t)a2 << 3) + 40) + 4);
}

void sub_144ddf260(struct s_144ddf260_0 *a1, struct s_144ddf260_1 *a2)
{
    struct s_144ddf300_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_78[48];

    a2->f0x28_64 = 16;
    if (a1->f0x10_8 != 0) {
        v1 = ((struct s_1402f3050_36 *)(((char *)((void *)a1)) + 17));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x20_32;
            a2->f0x20_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_78[32] = 0;
            sub_144ddf300(v1, ((struct s_140198950_1 *)(local_78)));
            v1 = ((struct s_1402f3050_36 *)(((char *)((void *)v1)) + *(uint64_u *)&local_78[40]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x10_8) {
                a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_1402f3050_36 *)(((char *)((void *)a1)) + 17));
    a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_144ddf300(struct s_144ddf300_0 *a1, struct s_144ddf300_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint8_t v2, v4;
    uint32_t v7;

    a2->f0x20_64 = 22;
    v1 = ((char *)((void *)a1)) + 23;
    v2 = a1->f0x16_8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 23;
    }
    v4 = *(uint8_t *)v3;
    v5 = ((char *)(v3)) + 1;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v6 = v5;
    } else {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 2) + 1;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v7 = *(uint8_t *)v3;
    a2->f0x18_32 = v7;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x28_64 = (uint64_t)v6 - (uint64_t)a1;
    return;
}

int32_t sub_144ddf350(uint32_t a1, uint32_t a2, struct s_144ddf350_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return 5;
    }
    v1 = a4;
    v2 = (v1 << 1) + (v1 << 2);
    for (; a3->f0x0_8 != a1 || a3->f0x1_32 != a2; v2 = v3) {
        a3 = ((struct s_144ddf350_2 *)(((char *)((void *)a3)) + 6));
        v3 = v2 - 6;
        if (v2 == 6) {
            return 5;
        }
    }
    return a3->f0x5_8;
}

void sub_144ddf390(struct s_144ddf390_0 *a1, struct s_144ddf390_1 *a2)
{
    struct s_144ddf390_32 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t v5;
    void *v6;
    uint8_t local_80[56];

    a2->f0x40_64 = 4;
    if (a1->f0x4_8 == 0) {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 5));
    } else {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 5));
        v2 = 0;
        do {
            v3 = a2->f0x28_32;
            a2->f0x28_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint32_u *)&local_80[32] = 0;
            *(uint128_u *)&local_80[40] = 0;
            sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_80)));
            v1 = ((struct s_1400032a0_0 *)(((char *)((void *)v1)) + *(uint64_u *)&local_80[48]));
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < a1->f0x4_8);
    }
    v5 = v1->f0x0_8;
    v6 = ((char *)((void *)v1)) + 1;
    a2->f0x30_64 = (uint64_t)v6;
    a2->f0x48_64 = (v5 == 0 ? (uint64_t)v6 : (uint64_t)v1 + (uint64_t)v5 * 6 + 1) - (uint64_t)a1;
    a2->f0x38_32 = v5;
    return;
}

void sub_144ddf450(struct s_144ddf450_0 *a1, struct class_1465f9c10 *a2, struct s_144ddf450_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_60[56];

    if ((a1->f0x5c_8 & 0x40) != 0) {
        *(uint32_u *)local_60 = 0;
        a1->f0x10_64 = a2->vt->vf9(a2, a3->f0x0_32, 0, local_60);
        a1->f0x5c_8 = (a1->f0x5c_8 & 0xbf) | ((*(uint32_u *)local_60 == 7) << 6);
    }
    if ((a1->f0x58_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 1) {
            v1 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)local_60 + 10), 1, 0);
            a1->f0x18_64 = v1;
            if (v1 != 0) {
                a1->f0x58_8 = a1->f0x58_8 & 0xef;
            }
        }
    }
    if ((a1->f0x59_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 2) {
            v2 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[8] + 10), 1, 0);
            a1->f0x20_64 = v2;
            if (v2 != 0) {
                a1->f0x59_8 = a1->f0x59_8 & 0xef;
            }
        }
    }
    if ((a1->f0x5a_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 3) {
            v3 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[16] + 10), 1, 0);
            a1->f0x28_64 = v3;
            if (v3 != 0) {
                a1->f0x5a_8 = a1->f0x5a_8 & 0xef;
            }
        }
    }
    if ((a1->f0x5b_8 & 0x10) != 0) {
        *(uint32_u *)&local_60[32] = 0;
        *(uint128_u *)&local_60[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_60)));
        if (*(int32_u *)&local_60[32] >= 4) {
            v4 = a2->vt->vf9(a2, *(uint32_u *)(*(uint64_u *)&local_60[24] + 10), 1, 0);
            a1->f0x30_64 = v4;
            if (v4 != 0) {
                a1->f0x5b_8 = a1->f0x5b_8 & 0xef;
            }
        }
    }
    return;
}

void sub_144ddf670(struct s_144ddf670_0 *a1, float a2, uint8_t a3, uint128_t a4)
{
    struct s_144ddf670_32 *v1, *v47, *v93;
    float v2, v3, v5, v13, v15, v31, v33, v35, v41, v52, v58, v60, v76, v79, v81, v87;
    uint8_t v4, v10, v19, v20, v21, v22, v23, v28, v29, v30, v44, v46, v49, v50, v51, v63, v64, v65, v66,
        v67, v71, v73, v74, v75, v77, v90, v92, v95, v96, v97;
    uint128_t v6, v7, v14, v27, v32, v36, v37, v40, v42, v53, v54, v59, v72, v78, v82, v83, v86, v88;
    uint64_t v8, v16, v17, v18, v24, v45, v48, v55, v61, v62, v68, v91, v94;
    uint8_t v9, v56;
    int32_t v11, v57;
    void *v12, *v43, *v89;
    struct s_144ddf670_34 *v25;
    bool v26, v34, v70, v80;
    uint32_t v38, v39, v84, v85;
    struct s_144ddf670_33 *v69;
    uint8_t local_128[40];
    uint8_t local_100[56];

    v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_f32;
    v3 = v1->f0x8_f32;
    v4 = v1->f0xd_8;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = v2 - v3;
            __unknown("unlifted vcvtph2ps",   v1->f0xe_16,   &v6);
            v7 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v6), v5, v3));
        } else {
            v8 = *(uint64_u *)(a1->f0x0_64 + 8);
            if (__builtin_expect(!!(v8 != (uint64_t)class_1465fa500__vf1), 0)) {
                v7 = ((fn_t)v8)(a1);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1465fa500__vf1)((struct class_1465fa500 *)a1, __noarg, a3, a4,   &v7);
            }
            v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
        }
        *(uint32_u *)&local_100[32] = 0;
        *(uint128_u *)&local_100[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_100)));
        v9 = a1->f0x5c_8;
        v10 = v9;
        if (v9 < 0) {
            return;
        }
        v11 = *(uint32_u *)&local_100[32];
        if (v11 < 1) {
            v12 = ((char *)((void *)a1)) + 92;
        } else {
            v13 = v2 - v3;
            v14 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v7))));
            v15 = v13 * (a2 * 0.001f);
            v16 = 0;
            v17 = __clobbered_rcx;
            for (;;) {
                v18 = (uint64_t)a1 + v16 + 88;
                v19 = *(uint8_t *)v18;
                v17 = (v17 & 0xffffffffffffff00) | v19;
                v20 = v17;
                v21 = v19 & 8;
                if (v21 != 0) {
                    v22 = v21;
                } else {
                    v23 = *(uint8_t *)v18;
                    a1->f0x5c_8 = a1->f0x5c_8 & 0xdf;
                    v22 = v23 & 8;
                    v20 = v23;
                }
                v24 = v16 << 3;
                v25 = ((struct s_144ddf670_33 *)(*(ptr_u *)(local_128 + v24 + 40)));
                v26 = (v19 & 1) != 0;
                if (__builtin_expect(!!(v26 || v22 == 0), 0)) {
                    if (v25->f0x6_8 != 0) {
                        v20 = v20 | 3;
                    } else {
                        *(uint8_t *)v18 = v20 & 0xfd;
                        __unknown("unlifted vcvtph2ps",   v25->f0x8_16,   &v27);
                        v28 = v20 & 0xf9;
                        v29 = v28;
                        if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)v27), 0.0f) & !f32_unordered(as_f32((uint32_t)v27), 0.0f)) == 0), 0)) {
                            v30 = v28 | 4;
                            *(uint8_t *)v18 = v30;
                            v29 = v30;
                        } else {
                            *(uint8_t *)v18 = v28;
                            if (*(uint8_t *)(a1->f0x8_64 + 12) != 0) {
                                v20 = v29;
                                goto L_b75;
                            }
                        }
                        if (v25->f0x7_8 != 0) {
                            v31 = f32_fma(v13, as_f32((uint32_t)v27), v3);
                            v32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v31 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v31)));
                        } else {
                            v32 = v14;
                        }
                        if (v25->f0x4_8 <= 39 && v25->f0x16_8 != 0) {
                            if (!v26) {
                                v33 = *(float_u *)(((char *)((void *)a1)) + (v16 << 2) + 72);
                                v34 = f32_unordered(as_f32((uint32_t)v32), v33);
                                if (!f32_lessgreater(as_f32((uint32_t)v32), v33) && !v34) goto L_b73;
                                v35 = as_f32((uint32_t)v32) - v33;
                                __unknown("unlifted vcvtph2ps",   v25->f0x0_16,   &v36);
                                if (v35 >= 0.0f) {
                                    v37 = (uint128_t)as_u32(v15 / (1e-6f + as_f32((uint32_t)v36)) + v33);
                                    v38 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + as_f32((uint32_t)v36)), 0, 32));
                                    v39 = v_fcmp_olt32x4(v37, v32);
                                } else {
                                    __unknown("unlifted vcvtph2ps",   v25->f0x2_16,   &v40);
                                    if (as_f32((uint32_t)v40) >= 0.0f) {
                                        v41 = as_f32((uint32_t)v40);
                                    } else {
                                        v41 = as_f32((uint32_t)v36);
                                    }
                                    v37 = (uint128_t)as_u32(v33 + v15 / (-1e-6f - v41));
                                    v38 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + v41), 0, 32));
                                    v39 = v_fcmp_olt32x4(v32, v37);
                                }
                                if (((uint8_t)(v38 & v39) & 1) == 0) {
                                    v37 = v32;
                                }
                                v32 = v37;
                            }
                            v42 = sub_144ddfde0(((struct s_144ddfde0_0 *)(v25)), v32, v3, v2);
                            v43 = ((char *)((void *)a1)) + (v16 << 2);
                            *(uint32_u *)(((char *)(v43)) + 56) = v42;
                            *(uint32_u *)(((char *)(v43)) + 72) = v32;
                            v44 = *(uint8_t *)v18;
                            v29 = v44;
                            if ((v44 & 0x10) != 0) {
                                v17 = __clobbered_rcx;
                            } else {
                                v17 = a1->f0x0_64;
                                v45 = *(uint64_u *)(v17 + 16);
                                if (v45 != (uint64_t)sub_144e89130) {
                                    ((fn_t)v45)(a1, v25->f0x4_8, v45, *(uint64_u *)(((char *)((void *)a1)) + v24 + 24));
                                    v29 = *(uint8_t *)v18;
                                    v17 = __clobbered_rcx;
                                }
                            }
                        }
                    L_b73:
                        v20 = v29 & 0xfe;
                    }
                    *(uint8_t *)v18 = v20;
                }
            L_b75:
                v16 = v16 + 1;
                if ((uint32_t)v11 != v16) continue;
                v46 = a1->f0x5c_8;
                v10 = v46;
                if ((v46 & 0x20) == 0) {
                    return;
                }
                v47 = (struct s_144ddf670_32 *)a1->f0x8_64;
                v48 = 0;
                for (;;) {
                    v49 = *(uint8_t *)(((char *)((void *)a1)) + v48 + 88);
                    if ((v49 & 0x10) != 0) {
                        v12 = ((char *)((void *)a1)) + 92;
                        v17 = 0;
                        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                        return;
                    }
                    if ((v49 & 2) == 0) {
                        v50 = v47->f0xc_8 != 0;
                        v51 = (v49 & 4) == 0;
                        if ((v49 & 1) != 0 && (v51 & v50) == 0) {
                            v12 = ((char *)((void *)a1)) + 92;
                            v17 = 0;
                            *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                            return;
                        }
                    }
                    v48 = v48 + 1;
                    v17 = (v17 & 0xffffffffffffff00) | 128;
                    if ((uint32_t)v11 == v48) {
                        v12 = ((char *)((void *)a1)) + 92;
                        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                        return;
                    }
                }
            }
        }
    } else {
        if (v4 != 0) {
            v52 = v3 - v2;
            __unknown("unlifted vcvtph2ps",   v1->f0xe_16,   &v53);
            v54 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v53), v52, v2));
        } else {
            v55 = *(uint64_u *)(a1->f0x0_64 + 8);
            if (v55 != (uint64_t)class_1465fa500__vf1) {
                v54 = ((fn_t)v55)(a1);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1465fa500__vf1)((struct class_1465fa500 *)a1, __noarg, a3, a4,   &v54);
            }
            v1 = (struct s_144ddf670_32 *)a1->f0x8_64;
        }
        *(uint32_u *)&local_100[32] = 0;
        *(uint128_u *)&local_100[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(v1)), ((struct s_144ddf260_1 *)(local_100)));
        v56 = a1->f0x5c_8;
        if (v56 < 0) {
            return;
        }
        v57 = *(uint32_u *)&local_100[32];
        if (v57 < 1) {
            v10 = v56;
            v12 = ((char *)((void *)a1)) + 92;
        } else {
            v58 = v3 - v2;
            v59 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v54))));
            v60 = v58 * (a2 * 0.001f);
            v61 = 0;
            for (;;) {
                v62 = (uint64_t)a1 + v61 + 88;
                v63 = *(uint8_t *)v62;
                v64 = v63 & 8;
                if (v64 != 0) {
                    v65 = v64;
                    v66 = v63;
                } else {
                    v67 = *(uint8_t *)v62;
                    a1->f0x5c_8 = a1->f0x5c_8 & 0xdf;
                    v65 = v67 & 8;
                    v66 = v67;
                }
                v68 = v61 << 3;
                v69 = ((struct s_144ddf670_33 *)(*(ptr_u *)(local_128 + v68 + 40)));
                v70 = (v63 & 1) != 0;
                if (__builtin_expect(!!(v70 || v65 == 0), 0)) {
                    if (v69->f0x6_8 != 0) {
                        v71 = v66 | 3;
                        v17 = v63;
                    } else {
                        *(uint8_t *)v62 = v66 & 0xfd;
                        __unknown("unlifted vcvtph2ps",   v69->f0x8_16,   &v72);
                        v73 = v66 & 0xf9;
                        v74 = v73;
                        if ((f32_lessgreater(as_f32((uint32_t)v72), 0.0f) | f32_unordered(as_f32((uint32_t)v72), 0.0f)) != 0) {
                            v75 = v73 | 4;
                            *(uint8_t *)v62 = v75;
                            v74 = v75;
                        } else {
                            *(uint8_t *)v62 = v73;
                            if (*(uint8_t *)(a1->f0x8_64 + 12) != 0) {
                                v17 = v63;
                                goto L_b26;
                            }
                        }
                        v76 = f32_fma(v58, as_f32((uint32_t)v72), v2);
                        v77 = v69->f0x7_8;
                        if ((v76 > v3 || v2 > v76 || v77 != 0) && v77 != 0) {
                            v78 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v76 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v76)));
                        } else {
                            v78 = v59;
                        }
                        if (__builtin_expect(!!(v69->f0x4_8 > 39 || v69->f0x16_8 == 0), 1)) {
                            v17 = v63;
                        } else {
                            if (!v70) {
                                v79 = *(float_u *)(((char *)((void *)a1)) + (v61 << 2) + 72);
                                v80 = f32_unordered(as_f32((uint32_t)v78), v79);
                                if (!f32_lessgreater(as_f32((uint32_t)v78), v79) && !v80) {
                                    v17 = v63;
                                    goto L_b24;
                                }
                                v81 = as_f32((uint32_t)v78) - v79;
                                __unknown("unlifted vcvtph2ps",   v69->f0x0_16,   &v82);
                                if (__builtin_expect(!!(v81 >= 0.0f), 0)) {
                                    v83 = (uint128_t)as_u32(v60 / (1e-6f + as_f32((uint32_t)v82)) + v79);
                                    v84 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + as_f32((uint32_t)v82)), 0, 32));
                                    v85 = v_fcmp_olt32x4(v83, v78);
                                } else {
                                    __unknown("unlifted vcvtph2ps",   v69->f0x2_16,   &v86);
                                    if (as_f32((uint32_t)v86) >= 0.0f) {
                                        v87 = as_f32((uint32_t)v86);
                                    } else {
                                        v87 = as_f32((uint32_t)v82);
                                    }
                                    v83 = (uint128_t)as_u32(v79 + v60 / (-1e-6f - v87));
                                    v84 = v_fcmp_ole32x4(0, insert128(0xb58637bd, as_u32(-1e-6f + v87), 0, 32));
                                    v85 = v_fcmp_olt32x4(v78, v83);
                                }
                                if (((uint8_t)(v84 & v85) & 1) == 0) {
                                    v83 = v78;
                                }
                                v78 = v83;
                            }
                            v88 = sub_144ddfde0(((struct s_144ddfde0_0 *)(v69)), v78, v2, v3);
                            v89 = ((char *)((void *)a1)) + (v61 << 2);
                            *(uint32_u *)(((char *)(v89)) + 56) = v88;
                            *(uint32_u *)(((char *)(v89)) + 72) = v78;
                            v90 = *(uint8_t *)v62;
                            if ((v90 & 0x10) != 0) {
                                v74 = v90;
                                v17 = __clobbered_rcx;
                            } else {
                                v17 = a1->f0x0_64;
                                v91 = *(uint64_u *)(v17 + 16);
                                if (v91 == (uint64_t)sub_144e89130) {
                                    v74 = v90;
                                } else {
                                    ((fn_t)v91)(a1, v69->f0x4_8, v91, *(uint64_u *)(((char *)((void *)a1)) + v68 + 24));
                                    v74 = *(uint8_t *)v62;
                                    v17 = __clobbered_rcx;
                                }
                            }
                        }
                    L_b24:
                        v71 = v74 & 0xfe;
                    }
                    *(uint8_t *)v62 = v71;
                } else {
                    v17 = v63;
                }
            L_b26:
                v61 = v61 + 1;
                if ((uint32_t)v57 != v61) continue;
                v92 = a1->f0x5c_8;
                if ((v92 & 0x20) == 0) {
                    return;
                }
                v93 = (struct s_144ddf670_32 *)a1->f0x8_64;
                v94 = 0;
                for (;;) {
                    v95 = *(uint8_t *)(((char *)((void *)a1)) + v94 + 88);
                    if ((v95 & 0x10) != 0) {
                        v10 = v92;
                        v12 = ((char *)((void *)a1)) + 92;
                        v17 = 0;
                        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                        return;
                    }
                    if ((v95 & 2) != 0) goto continue_144ddf9ff;
                    v96 = v93->f0xc_8 != 0;
                    v97 = (v95 & 4) == 0;
                    if (__builtin_expect(!!((v95 & 1) != 0 && (v97 & v96) == 0), 0)) {
                        v10 = v92;
                        v12 = ((char *)((void *)a1)) + 92;
                        v17 = 0;
                        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                        return;
                    }
                continue_144ddf9ff:
                    v94 = v94 + 1;
                    v17 = (v17 & 0xffffffffffffff00) | 128;
                    if ((uint32_t)v57 == v94) {
                        v10 = v92;
                        v12 = ((char *)((void *)a1)) + 92;
                        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
                        return;
                    }
                }
            }
        }
    }
    if ((v10 & 0x20) != 0) {
        v17 = (__clobbered_rcx & 0xffffffffffffff00) | 128;
        *(uint8_t *)v12 = (v10 & 0x7f) | (uint8_t)v17;
    }
    return;
}

uint64_t class_1465fa500__vf1(struct class_1465fa500 *self, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    struct s_144de2f40_0 *v2;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        a3 = (uint64_t)((uint32_t)self->f0x62_8 & 0x1f) * 0x8ad0;
        v2 = (struct s_144de2f40_0 *)(((uint32_t)self->f0x60_16 & 0x7ff) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v1)) + a3 + 0x8ab8));
    }
    return sub_144ddfdc0(v2, ((void *)(self->f0x10_64)), a3, a4);
}

uint128_t sub_144ddfdc0(struct s_144de2f40_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    if ((uint64_t)a2 >= 1024) {
        return *(uint32_u *)a2;
    }
    if (a1 == NULL) {
        return 0;
    }
    return ((uint128_t)(sub_144de2f40(a1, ((uint32_t)(a2)), ((void *)(a3)), a4)).reg[0]);
}

float sub_144ddfde0(struct s_144ddfde0_0 *a1, uint128_t a2, float a3, float a4)
{
    uint128_t v1, v2;
    float v3;

    if (__builtin_expect(!!(a3 != a4), 1)) {
        v1 = insert128(a2, as_u32((as_f32((uint32_t)a2) - a3) / (a4 - a3)), 0, 32);
    } else {
        v1 = 0x3f800000;
    }
    v2 = sub_144de0bc0(((struct s_1402f3050_36 *)(a1)), v1);
    v3 = a1->f0xe_f32;
    return f32_fma(a1->f0x12_f32 - v3, as_f32((uint32_t)v2), v3);
}

void class_1465f9120::sub_144ddfe30(struct s_144ddfe30_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t xmm4;
    uint128_t xmm0;
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    float v7, v21, v24, v25, v26, v28, v31, v33, v36, v37, v39, v42, v44, v46, v49, v51, v54, v55, v57,
        v59, v62, v70, v77, v80, v82, v84, v85, v88, v90, v92, v94, v98, v102, v103;
    uint128_t v8, v18, v19, v20, v22, v23, v27, v32, v34, v38, v40, v45, v50, v52, v56, v58, v76, v81,
        v83, v86, v91, v93, v96, v97;
    uint16_t v9, v14, v30, v48, v63, v64, v65, v67, v72, v73, v75, v79, v101, v105, v106;
    int32_t v10, v16, v17, v29, v47, v78, v95, v99, v100, v104;
    uint32_t v11, v13, v15, v71;
    bool v12, v35, v41, v43, v53, v60, v61, v68, v69, v87;
    uint64_t v66, v74, v89;

    v1 = (void *)a7;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a10;
    v5 = (void *)a5;
    v6 = a6;
    if (a3 > 39) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v7 = as_f32(((uint32_t)a4 & 0x7fffff) | 0x3f800000);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1e-5f), insert128(xmm0, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        if (v6 != 0) {
            this->f0x88_f32 = as_f32((uint32_t)v8) + this->f0x88_f32;
        }
        if (a2 != NULL) {
            a2->f0x0_f32 = as_f32((uint32_t)v8) + a2->f0x0_f32;
        }
        break;
    case 1:
        v9 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a4))) * 3986.3137f);
        if (v6 != 0) {
            this->f0x8e_16 = this->f0x8e_16 + v9;
        }
        if (a2 != NULL) {
            a2->f0x30_16 = a2->f0x30_16 + v9;
        }
        break;
    case 2:
        v10 = f32_to_i32_trunc(as_f32((uint32_t)sub_144da0150(f32_round_trunc(as_f32((uint32_t)a4) * 360.0f))));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v11 = this->f0xb0_32;
            this->f0xb0_16 = (uint16_t)v11 == 0xffff ? (uint32_t)v10 : (v10 != -1 ? v10 : 0) + v11;
        }
        v12 = a2 == NULL;
        if (v12 || v10 == -1) {
            if (v12) break;
            v13 = a2->f0x2c_32;
            v14 = (uint16_t)v13 == 0xffff ? (uint32_t)v10 : (v10 != -1 ? v10 : 0) + v13;
        } else {
            v15 = a2->f0x2c_32;
            v14 = ((uint16_t)v15 != 0xffff ? v15 : 0) + v10;
        }
        a2->f0x2c_16 = v14;
        break;
    case 3:
        if (v1 != NULL) {
            v16 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 1000.0f);
            v17 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v17 > v16 ? v17 : v16;
        }
        break;
    case 4:
        if (v2 != NULL) {
            *(uint32_u *)v2 = *(uint32_u *)v2 + f32_to_i32_trunc(as_f32((uint32_t)a4) * 1000.0f);
        }
        break;
    case 5:
        goto L_b22;
    case 6:
        goto L_b13;
    case 7:
        if (v5 != NULL) {
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 8:
        if (a2 != NULL) {
            __unknown("unlifted vcvtph2ps",   a2->f0x32_16,   &v18);
            __unknown("unlifted vcvtps2ph",   insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)a4)), 0, 32),   &v19);
            a2->f0x32_16 = v19;
        }
        break;
    case 9:
        a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        goto L_b22;
    case 10:
        a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        goto L_b13;
    case 11:
        if (v5 != NULL) {
            v20 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
            v21 = as_f32((uint32_t)v20) * 24000.0f;
            v22 = ~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v21)), 0, 32);
            a4 = insert128(v22, as_u32(f32_round_trunc(as_f32((uint32_t)v22))), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 12:
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v23 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
            v24 = as_f32((uint32_t)v23) * 24000.0f;
            v22 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v24)), 0, 32));
            a4 = insert128(v22, as_u32(f32_round_trunc(as_f32((uint32_t)v22))), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 13:
        if (v5 != NULL) {
            v25 = as_f32(((uint32_t)a4 & 0x7fffff) | 0x3f800000);
            a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1e-5f), insert128(xmm0, as_u32(f32_fma(v25, f32_fma(v25, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 14:
        if (v5 != NULL) {
            a4 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)(int16_t)f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a4))) * 3986.3137f)), 0, 32);
            sub_144e72060(v5, a4, 4); return;
        }
        break;
    case 15:
        v26 = as_f32((uint32_t)a4) * 1000.0f;
        v27 = insert128(a4, as_u32(v26), 0, 32);
        v28 = as_f32((uint32_t)a4) * 10.0f;
        if (v28 > 10.0f || v6 != 0 || 0.07f > v28) {
            v29 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v28 < 0.07f), 0, 32), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f < v28), 0, 32), v27, u128(0x447a0000447a0000, 0x447a0000447a0000)), u128(0x40e0000040e00000, 0x40e0000040e00000))));
            if (v6 == 0) {
                v30 = v29;
            } else {
                v31 = (float)(int32_t)(uint32_t)(uint16_t)v29 * 0.01f;
                v32 = insert128(xmm4, as_u32(v31), 0, 32);
                v33 = (float)(int32_t)(uint32_t)this->f0x9c_16 * 0.01f;
                v34 = insert128(xmm4, as_u32(v33), 0, 32);
                if (v33 != 0.71f) {
                    v35 = f32_unordered(v31, 0.71f);
                    if (f32_lessgreater(v31, 0.71f) || v35) {
                        v32 = insert128(xmm4, as_u32((v33 + v31) * 0.5f), 0, 32);
                    } else {
                        v32 = v34;
                    }
                }
                v36 = as_f32((uint32_t)v32) * 100.0f;
                this->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v36);
                v30 = v29;
            }
        } else {
            v30 = f32_to_i32_trunc(v26);
        }
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return;
        }
        v37 = (float)(int32_t)(uint32_t)v30 * 0.01f;
        v38 = insert128(xmm4, as_u32(v37), 0, 32);
        v39 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
        v40 = insert128(xmm4, as_u32(v39), 0, 32);
        v41 = f32_unordered(v39, 0.71f);
        if (__builtin_expect(!!(!f32_lessgreater(v39, 0.71f) && !v41), 1)) {
            v42 = as_f32((uint32_t)v38) * 100.0f;
            a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v42);
            return;
        }
        v43 = f32_unordered(v37, 0.71f);
        if (f32_lessgreater(v37, 0.71f) || v43) {
            v38 = insert128(xmm4, as_u32((v39 + v37) * 0.5f), 0, 32);
        } else {
            v38 = v40;
        }
        v42 = as_f32((uint32_t)v38) * 100.0f;
        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v42);
        break;
    case 16:
        v44 = as_f32((uint32_t)a4) * 1000.0f;
        v45 = insert128(a4, as_u32(v44), 0, 32);
        v46 = as_f32((uint32_t)a4) * 10.0f;
        if (__builtin_expect(!!(v46 > 10.0f || v6 != 0 || 0.07f > v46), 0)) {
            v47 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v46 < 0.07f), 0, 32), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f < v46), 0, 32), v45, u128(0x447a0000447a0000, 0x447a0000447a0000)), u128(0x40e0000040e00000, 0x40e0000040e00000))));
            if (v6 == 0) {
                v48 = v47;
            } else {
                v49 = (float)(int32_t)(uint32_t)(uint16_t)v47 * 0.01f;
                v50 = insert128(xmm4, as_u32(v49), 0, 32);
                v51 = (float)(int32_t)(uint32_t)this->f0x9a_16 * 0.01f;
                v52 = insert128(xmm4, as_u32(v51), 0, 32);
                if (v51 != 0.71f) {
                    v53 = f32_unordered(v49, 0.71f);
                    if (f32_lessgreater(v49, 0.71f) || v53) {
                        v50 = insert128(xmm4, as_u32((v51 + v49) * 0.5f), 0, 32);
                    } else {
                        v50 = v52;
                    }
                }
                v54 = as_f32((uint32_t)v50) * 100.0f;
                this->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v54);
                v48 = v47;
            }
        } else {
            v48 = f32_to_i32_trunc(v44);
        }
        if (a2 == NULL) {
            return;
        }
        v55 = (float)(int32_t)(uint32_t)v48 * 0.01f;
        v56 = insert128(xmm4, as_u32(v55), 0, 32);
        v57 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
        v58 = insert128(xmm4, as_u32(v57), 0, 32);
        if (v57 == 0.71f) {
            v59 = as_f32((uint32_t)v56) * 100.0f;
            a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v59);
            return;
        }
        if (v55 != 0.71f) {
            v56 = insert128(xmm4, as_u32((v57 + v55) * 0.5f), 0, 32);
        } else {
            v56 = v58;
        }
        v59 = as_f32((uint32_t)v56) * 100.0f;
        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v59);
        break;
    case 17: case 20: case 24: case 26:
        v60 = a3 != 17;
        v61 = a3 != 24;
        if (__builtin_expect(!!(a3 - 24 <= 2), 0)) {
            a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        }
        v62 = as_f32((uint32_t)a4) * 24000.0f;
        v63 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a4, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x46bb8000, as_u32(f32_min_x86(24000.0f, v62)), 0, 32))));
        if (v63 > 0x5dbf) {
            return;
        }
        if (v6 != 0) {
            if (a3 == 24 || !v60) {
                v64 = this->f0xa2_16;
                this->f0xa2_16 = v64 > 0x5dbf ? (uint32_t)v63 : f32_to_i32_trunc((float)(int32_t)(v64 + (uint64_t)v63) * 0.5f);
            } else {
                v65 = this->f0xa8_16;
                this->f0xa8_16 = v65 > 0x5dbf ? (uint32_t)v63 : f32_to_i32_trunc((float)(int32_t)(v65 + (uint64_t)v63) * 0.5f);
            }
        }
        if (a2 != NULL) {
            v66 = (uint64_t)a2 + ((uint64_t)(v60 & v61) << 1) + 20;
            v67 = *(uint16_u *)v66;
            *(uint16_u *)v66 = v67 > 0x5dbf ? (uint32_t)v63 : f32_to_i32_trunc((float)(int32_t)(v67 + (uint64_t)v63) * 0.5f);
        }
        break;
    case 18: case 21: case 25: case 27:
        v68 = a3 != 18;
        v69 = a3 != 25;
        if ((a3 & 0xfffffffc) == 24) {
            a4 = exp2f(f32_fma(as_f32((uint32_t)a4), 11.513367f, -11.513367f));
        }
        v70 = as_f32((uint32_t)a4) * 24000.0f;
        if (__builtin_expect(!!(v70 > 20000.0f || 1.0f > v70), 0)) {
            v71 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(v70 < 1.0f), 0, 32), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v70)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            if (v6 == 0) goto L_b81;
            if (a3 == 18 || a3 == 25) goto L_b94;
        } else {
            v71 = f32_to_i32_trunc(v70);
            if (v6 == 0) goto L_b81;
            if (a3 == 25 || !v68) goto L_b94;
        }
        v72 = this->f0xaa_16;
        this->f0xaa_16 = v72 <= (uint16_t)v71 ? v71 : (uint32_t)v72;
        goto L_b81;
    L_b94:
        v73 = this->f0xa4_16;
        this->f0xa4_16 = v73 <= (uint16_t)v71 ? v71 : (uint32_t)v73;
    L_b81:
        if (a2 != NULL) {
            v74 = (uint64_t)a2 + ((uint64_t)(v68 & v69) << 1) + 28;
            v75 = *(uint16_u *)v74;
            *(uint16_u *)v74 = v75 <= (uint16_t)v71 ? v71 : (uint32_t)v75;
        }
        break;
    case 19: case 22:
        v76 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 1000.0f), 0, 32);
        v77 = as_f32((uint32_t)a4) * 10.0f;
        if (__builtin_expect(!!(v77 > 10.0f || v6 != 0), 1)) {
            v78 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v77 < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < v77), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), v76))));
            if (v6 == 0) {
                v79 = v78;
            } else {
                v80 = (float)(int32_t)(uint32_t)(uint16_t)v78 * 0.01f;
                v81 = insert128(xmm4, as_u32(v80), 0, 32);
                if (a3 != 19) {
                    v82 = (float)(int32_t)(uint32_t)this->f0xac_16 * 0.01f;
                    v83 = insert128(xmm4, as_u32(v82), 0, 32);
                    if (v82 != 0.71f) {
                        if (__builtin_expect(!!(v80 != 0.71f), 1)) {
                            v81 = insert128(xmm4, as_u32((v82 + v80) * 0.5f), 0, 32);
                        } else {
                            v81 = v83;
                        }
                    }
                    v84 = as_f32((uint32_t)v81) * 100.0f;
                    this->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v84 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v84);
                    v79 = v78;
                } else {
                    v85 = (float)(int32_t)(uint32_t)this->f0xa6_16 * 0.01f;
                    v86 = insert128(xmm4, as_u32(v85), 0, 32);
                    v87 = f32_unordered(v85, 0.71f);
                    if (f32_lessgreater(v85, 0.71f) || v87) {
                        if (v80 != 0.71f) {
                            v81 = insert128(xmm4, as_u32((v85 + v80) * 0.5f), 0, 32);
                        } else {
                            v81 = v86;
                        }
                    }
                    v88 = as_f32((uint32_t)v81) * 100.0f;
                    this->f0xa6_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v88);
                    v79 = v78;
                }
            }
        } else {
            v79 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v77 < 0.07f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), v76)));
        }
        if (a2 == NULL) {
            return;
        }
        v89 = (uint64_t)a2 + ((uint64_t)(a3 != 19) << 1) + 24;
        v90 = (float)(int32_t)(uint32_t)v79 * 0.01f;
        v91 = insert128(xmm4, as_u32(v90), 0, 32);
        v92 = (float)(int32_t)(uint32_t)*(uint16_u *)v89 * 0.01f;
        v93 = insert128(xmm4, as_u32(v92), 0, 32);
        if (__builtin_expect(!!(v92 == 0.71f), 0)) {
            v94 = as_f32((uint32_t)v91) * 100.0f;
            *(uint16_u *)v89 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v94 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v94);
            return;
        }
        if (v90 != 0.71f) {
            v91 = insert128(xmm4, as_u32((v92 + v90) * 0.5f), 0, 32);
        } else {
            v91 = v93;
        }
        v94 = as_f32((uint32_t)v91) * 100.0f;
        *(uint16_u *)v89 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v94 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v94);
        break;
    case 23:
        this->f0x80_16 = f32_to_i32_trunc(as_f32((uint32_t)a4));
        break;
    case 28: case 29: case 30: case 31: case 32: case 35: case 38:
        break;
    case 33:
        if (v3 != NULL) {
            *(float_u *)v3 = f32_max_x86(*(float_u *)v3, as_f32((uint32_t)a4));
        }
        break;
    case 34:
        v95 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 90.0f);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            this->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)this->f0xae_16 + v95))));
        }
        if (a2 != NULL) {
            a2->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)((int16_t)a2->f0x2a_16 + v95))));
        }
        break;
    case 36:
        if (v4 != NULL) {
            v1 = v4;
            v16 = f32_to_i32_trunc(as_f32((uint32_t)a4));
            v17 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v17 > v16 ? v17 : v16;
        }
        break;
    case 37:
        if (a2 != NULL) {
            a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, as_f32((uint32_t)a4));
        }
        break;
    case 39:
        if (a2 != NULL) {
            __unknown("unlifted vcvtph2ps",   a2->f0x34_16,   &v96);
            __unknown("unlifted vcvtps2ph",   insert128(v96, as_u32(as_f32((uint32_t)v96) * as_f32((uint32_t)a4)), 0, 32),   &v97);
            a2->f0x34_16 = v97;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b22:
    v98 = as_f32((uint32_t)a4) * 24000.0f;
    v99 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v98 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v98)), 0, 32))));
    if (v6 != 0) {
        v100 = this->f0x94_32;
        this->f0x94_16 = (uint16_t)v100 >= (uint16_t)v99 ? v99 : v100;
    }
    if (a2 == NULL) {
        return;
    }
    v101 = a2->f0x20_16;
    a2->f0x20_16 = v101 >= (uint16_t)v99 ? (uint32_t)v99 : (uint32_t)v101;
    return;
L_b13:
    v102 = as_f32((uint32_t)a4) * 24000.0f;
    v103 = v102;
    if (__builtin_expect(!!(v102 > 23900.0f || 0.0f > v102), 0)) {
        v103 = as_f32((uint32_t)(insert128(a4, (uint32_t)-(int32_t)!(v102 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v102)), 0, 32)));
    }
    v104 = f32_to_i32_trunc(v103);
    if (v6 != 0) {
        v105 = this->f0x96_16;
        this->f0x96_16 = v105 <= (uint16_t)v104 ? (uint32_t)v104 : (uint32_t)v105;
    }
    if (a2 == NULL) {
        return;
    }
    v106 = a2->f0x24_16;
    a2->f0x24_16 = v106 <= (uint16_t)v104 ? (uint32_t)v104 : (uint32_t)v106;
    return;
}

uint128_t sub_144de0bc0(struct s_144de0bc0_0 *a1, float a2)
{
    int32_t v1, v5, v18;
    uint128_t v2, v4, v7, v11, v12, v16, v17, v19, v23, v24, v27, v28, v30, v31, v32, v35, v36, v39, v40,
        v43, v44, v46, v47, v48;
    struct s_144de0bc0_32 *v3;
    void *v6, *v13;
    uint64_t v8, v10, v25, v26, v41, v42;
    float v9, v20, v29, v33, v34, v45, v49, v50, v51, v52, v53, v54;
    uint16_t v14, v15, v22, v38;
    struct s_144de0bc0_34 *v21;
    struct s_144de0bc0_33 *v37;
    uint8_t local_78[28];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    sub_144ddf300(a1, ((struct s_140198950_1 *)(local_78)));
    v1 = *(uint32_u *)&local_78[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14006eb50_1 *)(*(ptr_u *)local_78));
        __unknown("unlifted vcvtph2ps",   v3->f0x0_16,   &v4);
        if (as_f32((uint32_t)v4) >= a2) {
            v5 = v3->f0x2_16;
        } else {
            v6 = ((char *)((void *)v3)) + ((uint64_t)((uint32_t)a1->f0x16_8 - 1) << 2);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v6,   &v7);
            if (!(a2 >= as_f32((uint32_t)v7))) {
                if (v1 == 1) {
                    v8 = 0;
                    v9 = as_f32((uint32_t)v4);
                } else {
                    v10 = v1 - 1;
                    v8 = 1;
                    for (;;) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + (v8 << 2)),   &v11);
                        if (as_f32((uint32_t)v11) >= a2) {
                            v10 = (uint32_t)v8;
                            break;
                        }
                        if (v8 == v10) {
                            v8 = v10;
                            break;
                        }
                        v8 = v8 + 1;
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + (v10 << 2)),   &v12);
                    v9 = as_f32((uint32_t)v12);
                }
                v13 = ((char *)((void *)v3)) + ((uint64_t)((int32_t)v8 > 1 ? (uint32_t)v8 : 1) << 2);
                v14 = *(uint16_u *)(((char *)(v13)) - 4);
                v15 = *(uint16_u *)(((char *)(v13)) - 2);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v8 << 2) + 2),   &v16);
                __unknown("unlifted vcvtph2ps",   v14,   &v17);
                v18 = *(uint32_u *)&local_78[24];
                __unknown("unlifted vcvtph2ps",   v15,   &v19);
                v20 = v9 - as_f32((uint32_t)v17);
                if (1e-6f > v20) {
                    if (v18 != 0) {
                        v21 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_78[16]));
                        v22 = v21->f0x0_16;
                        if (v18 != 1) {
                            __unknown("unlifted vcvtph2ps",   v14,   &v23);
                            __unknown("unlifted vcvtph2ps",   v22,   &v24);
                            if (!(as_f32((uint32_t)v24) >= as_f32((uint32_t)v23))) {
                                v25 = 0;
                                do {
                                    v22 = *(uint16_u *)(((char *)((void *)v21)) + (v25 << 2) + 4);
                                    v26 = v25 + 1;
                                    if ((uint32_t)(v25 + 2) >= v18) break;
                                    __unknown("unlifted vcvtph2ps",   v14,   &v27);
                                    __unknown("unlifted vcvtph2ps",   v22,   &v28);
                                    v25 = v26;
                                } while (!(as_f32((uint32_t)v28) >= as_f32((uint32_t)v27)));
                                v21 = ((struct s_14006eb50_1 *)(((char *)((void *)v21)) + (v26 << 2)));
                            }
                        }
                        v29 = (a2 - as_f32((uint32_t)v17)) / f32_max_x86(1e-6f, v20);
                        v30 = v21->f0x2_16;
                        __unknown("unlifted vcvtph2ps",   v22,   &v31);
                        __unknown("unlifted vcvtph2ps",   v30,   &v32);
                        v33 = f32_fma(v29, as_f32((uint32_t)v32) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
                        v34 = f32_fma(v29, as_f32((uint32_t)v31) - as_f32((uint32_t)v17), as_f32((uint32_t)v17));
                        v35 = insert128(v32, as_u32(v33 + (f32_fma(v29, as_f32((uint32_t)v16) - as_f32((uint32_t)v32), as_f32((uint32_t)v32)) - v33) * (a2 - v34) / f32_max_x86(1e-6f, f32_fma(v29, v9 - as_f32((uint32_t)v31), as_f32((uint32_t)v31)) - v34)), 0, 32);
                        return ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
                    }
                    v36 = insert128(v16, as_u32((as_f32((uint32_t)v16) - as_f32((uint32_t)v19)) * (a2 - as_f32((uint32_t)v17)) / f32_max_x86(1e-6f, v20)), 0, 32);
                } else {
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v37 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_78[16]));
                        v38 = v37->f0x0_16;
                        if (v18 != 1) {
                            __unknown("unlifted vcvtph2ps",   v14,   &v39);
                            __unknown("unlifted vcvtph2ps",   v38,   &v40);
                            if (!(as_f32((uint32_t)v40) >= as_f32((uint32_t)v39))) {
                                v41 = 0;
                                do {
                                    v38 = *(uint16_u *)(((char *)((void *)v37)) + (v41 << 2) + 4);
                                    v42 = v41 + 1;
                                    if ((uint32_t)(v41 + 2) >= v18) break;
                                    __unknown("unlifted vcvtph2ps",   v14,   &v43);
                                    __unknown("unlifted vcvtph2ps",   v38,   &v44);
                                    v41 = v42;
                                } while (!(as_f32((uint32_t)v44) >= as_f32((uint32_t)v43)));
                                v37 = ((struct s_14006eb50_1 *)(((char *)((void *)v37)) + (v42 << 2)));
                            }
                        }
                        v45 = (a2 - as_f32((uint32_t)v17)) / v20;
                        v46 = v37->f0x2_16;
                        __unknown("unlifted vcvtph2ps",   v38,   &v47);
                        __unknown("unlifted vcvtph2ps",   v46,   &v48);
                        v49 = f32_fma(v45, as_f32((uint32_t)v16) - as_f32((uint32_t)v48), as_f32((uint32_t)v48));
                        v50 = f32_fma(v45, as_f32((uint32_t)v48) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
                        v51 = f32_fma(v45, as_f32((uint32_t)v47) - as_f32((uint32_t)v17), as_f32((uint32_t)v17));
                        v52 = a2 - v51;
                        v53 = f32_fma(v45, v9 - as_f32((uint32_t)v47), as_f32((uint32_t)v47)) - v51;
                        if (1e-6f > v53) {
                            v53 = 1e-6f;
                        }
                        v54 = (v49 - v50) * v52 / v53 + v50;
                        if (0.0f > v54) {
                            return 0;
                        }
                        return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32);
                    }
                    v36 = insert128(v16, as_u32((as_f32((uint32_t)v16) - as_f32((uint32_t)v19)) * (a2 - as_f32((uint32_t)v17)) / v20), 0, 32);
                }
                v35 = insert128(v36, as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v19)), 0, 32);
                return ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
            }
            v5 = *(uint16_u *)(((char *)(v6)) + 2);
        }
        __unknown("unlifted vcvtph2ps",   v5,   &v2);
    }
    return v2;
}

int8_t sub_144de0f90(struct s_144de0f90_0 *a1)
{
    uint32_t v1, v9, v13, v16, v20, v23;
    void *v2;
    int8_t v3;
    uint8_t v4, v5, v10;
    uint64_t v6, v7, v8, v11, v12, v14, v15, v17, v18, v19, v21, v22;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = a1->f0xf9_8;
        v4 = a1->f0xfa_8;
        v5 = a1->f0xfe_8;
        v6 = (uint64_t)v1 << 3;
        if ((v4 & 2) == 0) {
            v7 = v6 + ((uint64_t)v1 << 4);
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v2)) + v8);
                v10 = 1;
                if (v9 == 36) {
                    if (__builtin_expect(!!(v3 > -1), 1)) {
                        return v10;
                    }
                } else if (v9 - 3 < 2) {
                    if ((v5 & 2) == 0) {
                        return v10;
                    }
                } else if (v9 != 38 || (v4 & 1) == 0) {
                    return v10;
                }
                v8 = v8 + 24;
                if (v7 == v8) {
                    return 0;
                }
                v6 = 0;
            }
        }
        if (v3 >= 0) {
            v11 = v6 + ((uint64_t)v1 << 4);
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(v2)) + v12);
                v10 = 1;
                if (__builtin_expect(!!(v13 - 3 < 2), 0)) {
                    if (__builtin_expect(!!((v5 & 2) == 0), 1)) {
                        return v10;
                    }
                } else if (v13 == 38) {
                    if ((v4 & 1) == 0) {
                        return v10;
                    }
                } else if (v13 != 23) {
                    return v10;
                }
                v12 = v12 + 24;
                if (v11 == v12) {
                    return 0;
                }
                v6 = 0;
            }
        }
        if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
            v14 = v6 + ((uint64_t)v1 << 4);
            v15 = 0;
            for (;;) {
                v16 = *(uint32_u *)(((char *)(v2)) + v15);
                v10 = 1;
                if (v16 > 38) {
                    return v10;
                }
                v17 = (uint64_t)v16 & 0x3f;
                if (!(lshr64(0x5000800000, v17) & 1) && (!(lshr64(24, v17) & 1) || (v5 & 2) == 0)) {
                    return v10;
                }
                v15 = v15 + 24;
                if (__builtin_expect(!!(v14 == v15), 1)) {
                    return 0;
                }
                v6 = 0;
            }
        }
        if ((v5 & 2) == 0) {
            v18 = v6 + ((uint64_t)v1 << 4);
            v19 = 0;
            for (;;) {
                v20 = *(uint32_u *)(((char *)(v2)) + v19);
                if (v20 != 36) {
                    if (v20 != 23) {
                        return 1;
                    }
                }
                v19 = v19 + 24;
                if (v18 == v19) {
                    return 0;
                }
                v6 = 0;
            }
        }
        v21 = v6 + ((uint64_t)v1 << 4);
        v22 = 0;
        for (;;) {
            v23 = *(uint32_u *)(((char *)(v2)) + v22);
            v10 = 1;
            if (v23 > 36 || !(((uint64_t)0x1000800018 >> ((uint64_t)v23 & 0x3f)) & 1)) {
                return v10;
            }
            v22 = v22 + 24;
            if (__builtin_expect(!!(v21 == v22), 1)) {
                return 0;
            }
            v6 = 0;
        }
    }
    return 0;
}

int8_t sub_144de1120(struct s_144de1120_0 *a1, uint32_t a2, struct s_144de1120_2 *a3, uint128_t a4)
{
    float v1, v3, v4, v6, v7, v8;
    uint128_t v2;
    uint8_t v5;

    sub_144de1230(a1, __noarg, __noarg, a4);
    v1 = a1->f0x60_f32;
    if ((a1->f0xfa_8 & 8) == 0) {
        v2 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(a2 - a1->f0x58_32)), 0, 32);
    } else {
        v2 = a1->f0x64_32;
    }
    v3 = (float)(int32_t)(uint32_t)a1->f0x80_16;
    v4 = v1 + v3;
    v5 = (uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v1)) & (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v4), v2)) & 1;
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce1020)), insert128(v2, as_u32((as_f32((uint32_t)v2) - v4) / v3 + 1.0f), 0, 32)));
    }
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    a3->f0x0_f32 = v8 + a3->f0x0_f32;
    if (__builtin_expect(!!(a3->f0x50_8 == 1), 0)) {
        a3->f0x38_f32 = v8 + a3->f0x38_f32;
    }
    return v5;
}

void sub_144de1230(struct s_144de1230_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144de1230_32 *v1;
    uint128_t v2;
    uint32_t v3;
    int32_t v4;

    if (__builtin_expect(!!((a1->f0xfa_8 & 2) != 0), 1)) {
        return;
    }
    v1 = (struct s_144de1230_32 *)sub_144f1e8a0(a1->f0xc_32, ((void *)(a1->f0x10_64)), 23);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(v1->f0x8_64)), 23, a4);
        v3 = a1->f0x80_32;
        v4 = (uint16_t)((uint16_t)v3 != 0xffff ? v3 : 0) + f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f);
        if (v4 <= 65534) {
            a1->f0x80_16 = v4 > -1 ? v4 : -1;
        }
    }
    a1->f0xfa_8 = a1->f0xfa_8 | 2;
    return;
}

void class_1465f9850::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465f9850_vtbl *)((void *)&g_1465f9850));
    if ((this->f0xf8_8 & 0x40) != 0) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 556);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
    } else {
        ((fn_t)v5)(v4, 1);
    }
    sub_144ed3190(this, 0, 0);
    sub_144de1380(((char *)((void *)this)) + 556);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_144de1380(void *a1)
{
    sub_144de1390(a1); return;
}

void sub_144de1390(void *a1)
{
    sub_144de13b0(*(uint16_u *)a1);
    *(uint16_u *)a1 = 0xffff;
    return;
}

void sub_144de13b0(int16_t a1)
{
    if (__builtin_expect(!!(a1 != -1), 0)) {
        sub_144de13c0((uint32_t)a1); return;
    }
    return;
}

void sub_144de13c0(int32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((int64_t)a1 << 2) + (uint64_t)g_149aec5d8;
    v2 = atomic_add32(v1, 0xffffffff);
    return;
}

struct class_1465f7e20 *class_1465f7e20__deleting_dtor(struct class_1465f7e20 *self, uint32_t a2)
{
    ((struct class_1465f7e20 *)(self))->dtor();
    if (a2 != 0) {
        sub_144dde700(self, self->f0x7e_8);
    }
    return self;
}

int32_t sub_144de1410(struct s_144de1410_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6;
    uint16_t v5;

    v1 = a1->f0x54_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
    v3 = *(uint32_u *)(v2 + 1560);
    v4 = v1 > v3 ? v1 : v3;
    a1->f0x54_32 = v4;
    v5 = *(uint16_u *)(v2 + 1584);
    v6 = ((uint64_t)(sub_144de14c0(a1, ((void *)(v5 != -1 ? (int64_t)v5 * 2152 + *(uint64_u *)&g_14a9246e8 : 0)), ((uint64_t)v4 & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 1594) & 0x10) >> 4), 0, (uint32_t)*(uint8_t *)(v2 + 1593) & 3)));
    return sub_144de14b0((uint32_t)v6);
}

int32_t sub_144de14b0(uint32_t a1)
{
    return a1 == 1 ? a1 : (uint32_t)(a1 != 0) << 1;
}

void *sub_144de14c0(struct s_144de14c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v2, v4;
    int16_t v3;
    uint16_t v5;
    uint32_t v6;

    v1 = a5;
    v2 = a1->f0xf8_8;
    if ((v2 & 2) != 0) {
        return (void *)1;
    }
    if ((v2 & 4) != 0) {
        return (void *)21;
    }
    if (a2 == NULL) {
        v3 = a1->f0x7c_16;
        if (v3 != -1) {
            a2 = (void *)((int64_t)v3 * 2152 + *(uint64_u *)&g_14a9246e8);
        } else {
            a2 = NULL;
        }
    }
    if ((uint8_t)a4 != 0) {
        return ((void *)(VCALL(a1, 16)(a1, a2, 1, a4)));
    }
    v4 = (uint8_t)a3 << 5;
    a1->f0xf8_8 = (v2 & 0xd9) | v4;
    a1->f0xfe_8 = (a1->f0xfe_8 & 0xcf) | ((v1 << 4) & 0x30);
    ((void (*)(FD_ANYARGS))sub_144de1600)(a1, 1, v4);
    if (a2 != NULL) {
        v5 = (uint32_t)mulhi_u64((uint64_t)a2 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v5 = 0xffff;
    }
    a1->f0x7c_16 = v5;
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1, a2, 0);
    if (v6 != 1) {
        if (v6 != 0) {
            a1->f0xf8_8 = a1->f0xf8_8 | 4;
            return (void *)2;
        }
        a1->f0xf8_8 = a1->f0xf8_8 & 0xfd;
        return NULL;
    }
    sub_144de1600(a1, 0);
    sub_144f1e610(a1, __noarg, __noarg, __noarg);
    a1->f0xf8_8 = a1->f0xf8_8 | 2;
    return (void *)1;
}

void sub_144de1600(struct s_144de1600_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0xfe_8;
    if (((uint32_t)v1 & 3) != a2) {
        a1->f0xfe_8 = (v1 & 0xfc) | ((uint8_t)a2 & 3);
        if (a2 == 3) {
            sub_144de1630(a1); return;
        }
    }
    return;
}

void sub_144de1630(struct s_144de1630_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    int16_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x7e_8;
        v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)v1 * 0x8ad0;
        v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        if (v1 != 255) {
            if (v3 != 0xffff) {
                *(uint32_u *)(v2 + ((uint64_t)v3 << 2) + 0x7608) = 0;
            }
        }
    }
    return;
}

uint64_t sub_144de1690(struct s_144de1690_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    int16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144f1e610(a1, __noarg, __noarg, a4);
                sub_144ead240(v4, a1->f0x30_64);
                v5 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v4)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)a1->f0xfe_8 >> 4) & 3)));
                return v5;
            }
        }
    }
    return 1;
}

struct class_1465f9c10 *class_1465f9c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

__regs_t sub_144de1770(struct class_1465f9c10 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v19;
    uint8_t v2, v4, v8, v21;
    uint128_t v5, v17, v23;
    uint64_t v6, v7, v9, v14;
    void *v10, *v11, *v12, *v13, *v20, *v22;
    struct s_144ddf260_0 *v15;
    float v16, v18;
    uint8_t local_138[56];
    uint8_t local_100[56];

    *(uint32_u *)&local_138[48] = a4;
    v1 = a2 - 1;
    v2 = a2 == 14;
    *(uint8_t *)&local_138[43] = v2;
    if (v1 > 38) {
        *(uint8_t *)&local_138[42] = a3 == 4;
    } else {
        *(uint8_t *)&local_138[42] = 1;
        if (!(((uint64_t)0x4000002081 >> ((uint64_t)v1 & 0x3f)) & 1)) {
            *(uint8_t *)&local_138[42] = a3 == 4;
        }
    }
    v3 = a2 - 7;
    if (v3 <= 6) {
        *(uint8_t *)&local_138[43] = lshr8(113, (uint8_t)v3 & 0x1f) | v2;
    }
    v4 = a1->f0x258_8;
    *(uint32_u *)&local_138[52] = a3;
    if (v4 == 0) {
        v5 = 0;
        v6 = v4;
    } else {
        *(uint32_u *)&local_138[44] = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v7 = 0;
        v8 = 0;
        v9 = 56;
        v5 = 0;
        v6 = v4;
        do {
            v10 = (void *)a1->f0x100_64;
            v11 = ((char *)(v10)) + v7 * 104;
            v12 = ((char *)(v11)) + 92;
            if ((*(uint8_t *)v12 & 0x1f) == 0) goto continue_b24;
            v13 = ((char *)(v10)) + v9;
            v14 = 0;
            do {
                if ((uint32_t)sub_144ddf220(((struct s_140003c30_33 *)(*(uint64_u *)(((char *)(v11)) + 8))), (uint32_t)v14) != a2) goto continue_b10;
                if (__builtin_expect(!!((*(uint8_t *)&local_138[43] & 1) != 0), 0)) {
                    v15 = ((struct s_140003c30_33 *)(*(ptr_u *)(a6 + (v7 << 3))));
                    *(uint32_u *)&local_100[32] = 0;
                    *(uint128_u *)&local_100[40] = 0;
                    sub_144ddf260(v15, ((struct s_144ddf260_1 *)(local_100)));
                    if (*(uint32_u *)(*(uint64_u *)(local_138 + (v14 << 3) + 56) + 10) != *(uint32_u *)&local_138[48]) goto continue_b10;
                }
                v16 = *(float_u *)(((char *)(v13)) + (v14 << 2));
                if (a2 != 0 && a2 != 13) {
                    v17 = (uint128_t)as_u32(v16);
                } else {
                    v18 = as_f32((as_u32(v16) & 0x7fffff) | 0x3f800000);
                    if (!(-1e-5f + v16 >= 0.0f)) {
                        v17 = 0xc2c80000;
                    } else {
                        v17 = insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v18, f32_fma(v18, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v16) >> 23) - 127))), 0, 32);
                    }
                }
                if (((uint8_t)*(uint32_u *)&local_138[44] & 1) == 0) {
                    v19 = *(uint32_u *)&local_138[52];
                    if (__builtin_expect(!!(v19 == 1), 0)) {
                        v17 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v17))), 0, 32);
                    } else if (v19 != 0) {
                        if (__builtin_expect(!!(v19 != 2), 0)) {
                            v17 = v5;
                        } else {
                            v17 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v17))), 0, 32);
                        }
                    } else if (*(uint8_t *)&local_138[42] != 0) {
                        v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v5)), 0, 32);
                    } else {
                        v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v5)), 0, 32);
                    }
                }
                v20 = (void *)a5;
                *(uint32_u *)&local_138[44] = 0;
                v21 = v8 + v14;
                v22 = ((char *)(v20)) + ((uint64_t)((uint32_t)v21 >> 5) << 2);
                *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << (v21 & 0x1f));
                v5 = v17;
            continue_b10:
                v14 = v14 + 1;
            } while (v14 < ((uint32_t)*(uint8_t *)v12 & 0x1f));
            v6 = a1->f0x258_8;
            v8 = (uint32_t)v14 + v8;
        continue_b24:
            v7 = v7 + 1;
            v9 = v9 + 104;
        } while (v7 < (uint8_t)v6);
    }
    if (a2 == 0 || a2 == 13) {
        ((float (*)(FD_ANYARGS))exp2f)(as_f32((uint32_t)v5) * 0.1660964f,   &v23);
        v5 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & v23;
        v6 = __clobbered_rax;
    }
    return __regs(  v6,   v5);
}

void sub_144de1ab0(struct s_144de1ab0_0 *a1, void *a2, void *a3)
{
    void *v1;
    int32_t v2, v5;
    uint16_t v3, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    uint64_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        if (a2 != NULL) {
            return;
        }
        v2 = 0;
    } else {
        v3 = a1->f0xb4_16;
        v4 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
        v5 = *(uint32_u *)&g_14ab73a88;
        if (v3 != 0xffff) {
            v6 = v3 * v5 + *(uint64_u *)v4;
        } else {
            v6 = 0;
        }
        if (v6 == (uint64_t)a2) {
            v2 = 0;
            sub_144ed3190(a1, v2, a3); return;
        }
        v7 = a1->f0xb6_16;
        if (v7 != 0xffff) {
            v8 = v7 * v5 + *(uint64_u *)v4;
        } else {
            v8 = 0;
        }
        if (__builtin_expect(!!(v8 == (uint64_t)a2), 0)) {
            v2 = 1;
        } else {
            v9 = a1->f0xb8_16;
            if (v9 != 0xffff) {
                v10 = v9 * v5 + *(uint64_u *)v4;
            } else {
                v10 = 0;
            }
            if (__builtin_expect(!!(v10 == (uint64_t)a2), 0)) {
                v2 = 2;
            } else {
                v11 = a1->f0xba_16;
                if (__builtin_expect(!!(v11 != 0xffff), 0)) {
                    v12 = v11 * v5 + *(uint64_u *)v4;
                } else {
                    v12 = 0;
                }
                if (__builtin_expect(!!(v12 == (uint64_t)a2), 0)) {
                    v2 = 3;
                } else {
                    v13 = a1->f0xbc_16;
                    if (v13 != 0xffff) {
                        v14 = v13 * v5 + *(uint64_u *)v4;
                    } else {
                        v14 = 0;
                    }
                    if (__builtin_expect(!!(v14 == (uint64_t)a2), 0)) {
                        v2 = 4;
                    } else {
                        v15 = a1->f0xbe_16;
                        if (v15 != 0xffff) {
                            v16 = v15 * v5 + *(uint64_u *)v4;
                        } else {
                            v16 = 0;
                        }
                        if (__builtin_expect(!!(v16 == (uint64_t)a2), 0)) {
                            v2 = 5;
                        } else {
                            v17 = a1->f0xc0_16;
                            if (v17 != 0xffff) {
                                v18 = v17 * v5 + *(uint64_u *)v4;
                            } else {
                                v18 = 0;
                            }
                            if (__builtin_expect(!!(v18 == (uint64_t)a2), 0)) {
                                v2 = 6;
                            } else {
                                v19 = a1->f0xc2_16;
                                if (__builtin_expect(!!(v19 != 0xffff), 1)) {
                                    v20 = v19 * v5 + *(uint64_u *)v4;
                                } else {
                                    v20 = 0;
                                }
                                if (__builtin_expect(!!(v20 == (uint64_t)a2), 0)) {
                                    v2 = 7;
                                } else {
                                    v21 = a1->f0xc4_16;
                                    if (v21 != 0xffff) {
                                        v22 = v21 * v5 + *(uint64_u *)v4;
                                    } else {
                                        v22 = 0;
                                    }
                                    if (__builtin_expect(!!(v22 == (uint64_t)a2), 0)) {
                                        v2 = 8;
                                    } else {
                                        v23 = a1->f0xc6_16;
                                        if (v23 != 0xffff) {
                                            v24 = v23 * v5 + *(uint64_u *)v4;
                                        } else {
                                            v24 = 0;
                                        }
                                        if (__builtin_expect(!!(v24 == (uint64_t)a2), 0)) {
                                            v2 = 9;
                                        } else {
                                            v25 = a1->f0xc8_16;
                                            if (v25 != 0xffff) {
                                                v26 = v25 * v5 + *(uint64_u *)v4;
                                            } else {
                                                v26 = 0;
                                            }
                                            if (__builtin_expect(!!(v26 == (uint64_t)a2), 0)) {
                                                v2 = 10;
                                            } else {
                                                v27 = a1->f0xca_16;
                                                if (v27 != 0xffff) {
                                                    v28 = v27 * v5 + *(uint64_u *)v4;
                                                } else {
                                                    v28 = 0;
                                                }
                                                if (__builtin_expect(!!(v28 == (uint64_t)a2), 0)) {
                                                    v2 = 11;
                                                } else {
                                                    v29 = a1->f0xcc_16;
                                                    if (__builtin_expect(!!(v29 != 0xffff), 0)) {
                                                        v30 = v29 * v5 + *(uint64_u *)v4;
                                                    } else {
                                                        v30 = 0;
                                                    }
                                                    if (__builtin_expect(!!(v30 == (uint64_t)a2), 0)) {
                                                        v2 = 12;
                                                    } else {
                                                        v31 = a1->f0xce_16;
                                                        if (__builtin_expect(!!(v31 != 0xffff), 0)) {
                                                            v32 = v31 * v5 + *(uint64_u *)v4;
                                                        } else {
                                                            v32 = 0;
                                                        }
                                                        if (v32 == (uint64_t)a2) {
                                                            v2 = 13;
                                                        } else {
                                                            v33 = a1->f0xd0_16;
                                                            if (v33 != 0xffff) {
                                                                v34 = v33 * v5 + *(uint64_u *)v4;
                                                            } else {
                                                                v34 = 0;
                                                            }
                                                            if (v34 == (uint64_t)a2) {
                                                                v2 = 14;
                                                            } else {
                                                                v35 = a1->f0xd2_16;
                                                                if (v35 != 0xffff) {
                                                                    v36 = v5 * v35 + *(uint64_u *)v4;
                                                                } else {
                                                                    v36 = 0;
                                                                }
                                                                if (v36 != (uint64_t)a2) {
                                                                    return;
                                                                }
                                                                v2 = 15;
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
    sub_144ed3190(a1, v2, a3); return;
}

void sub_144de1e00(struct s_144de1e00_0 *a1, struct s_144de1e00_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v42;
    uint16_t v8, v11, v13, v14;
    int32_t v9, v12;
    float v15, v17, v21, v22, v25, v28, v29, v32, v35, v36, v38, v41;
    uint128_t v16, v18, v23, v26, v30, v33, v37, v39;
    bool v19, v20, v24, v27, v31, v34, v40;

    a1->f0x88_f32 = a1->f0x88_f32 + a2->f0x0_f32;
    a1->f0x8e_16 = a1->f0x8e_16 + a2->f0x8_16;
    a1->f0xae_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)((int16_t)a1->f0xae_16 + a2->f0xc_32))));
    v2 = a1->f0xb0_32;
    v1 = a2->f0x10_32;
    v3 = a1->f0xa4_32;
    a1->f0xb0_16 = (uint16_t)v2 == 0xffff ? v1 : (v1 != -1 ? v1 : 0) + v2;
    v5 = a1->f0x96_16;
    v4 = a2->f0x1c_32;
    a1->f0x96_16 = v5 > v4 ? v5 : v4;
    v7 = a1->f0x94_16;
    v6 = a2->f0x18_32;
    a1->f0x94_16 = v7 < v6 ? v7 : v6;
    v8 = a1->f0xa2_16;
    v9 = a2->f0x20_32;
    a1->f0xa2_16 = v8 > 0x5dbf ? (uint32_t)v9 : f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((uint32_t)v9 + (uint64_t)v8) * 0.5f);
    v10 = a2->f0x28_32;
    a1->f0xa4_16 = (uint16_t)v3 > (uint16_t)v10 ? v3 : v10;
    v11 = a1->f0xa8_16;
    v12 = a2->f0x24_32;
    a1->f0xa8_16 = v11 > 0x5dbf ? (uint32_t)v12 : f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)((uint32_t)v12 + (uint64_t)v11) * 0.5f);
    v14 = a1->f0xaa_16;
    v13 = a2->f0x2a_16;
    a1->f0xaa_16 = v14 > v13 ? (uint32_t)v14 : (uint32_t)v13;
    v15 = (float)(int32_t)(uint32_t)a2->f0x30_16 * 0.01f;
    v16 = insert128(__clobbered_xmm2, as_u32(v15), 0, 32);
    v17 = (float)(int32_t)(uint32_t)a1->f0x9c_16 * 0.01f;
    v18 = insert128(__clobbered_xmm2, as_u32(v17), 0, 32);
    v19 = f32_unordered(v17, 0.71f);
    if (f32_lessgreater(v17, 0.71f) || v19) {
        v20 = f32_unordered(v15, 0.71f);
        if (f32_lessgreater(v15, 0.71f) || v20) {
            v16 = insert128(__clobbered_xmm2, as_u32((v17 + v15) * 0.5f), 0, 32);
        } else {
            v16 = v18;
        }
    }
    v21 = as_f32((uint32_t)v16) * 100.0f;
    a1->f0x9c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v21);
    v22 = (float)(int32_t)(uint32_t)a1->f0x9a_16 * 0.01f;
    v23 = insert128(xmm6, as_u32(v22), 0, 32);
    v24 = f32_unordered(v22, 0.71f);
    v25 = (float)(int32_t)(uint32_t)a2->f0x32_16 * 0.01f;
    v26 = insert128(xmm6, as_u32(v25), 0, 32);
    if (__builtin_expect(!!(f32_lessgreater(v22, 0.71f) || v24), 0)) {
        v27 = f32_unordered(v25, 0.71f);
        if (f32_lessgreater(v25, 0.71f) || v27) {
            v26 = insert128(xmm6, as_u32((v22 + v25) * 0.5f), 0, 32);
        } else {
            v26 = v23;
        }
    }
    v28 = as_f32((uint32_t)v26) * 100.0f;
    a1->f0x9a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v28);
    v29 = (float)(int32_t)(uint32_t)a1->f0xa6_16 * 0.01f;
    v30 = insert128(xmm6, as_u32(v29), 0, 32);
    v31 = f32_unordered(v29, 0.71f);
    v32 = (float)(int32_t)(uint32_t)a2->f0x2c_16 * 0.01f;
    v33 = insert128(xmm6, as_u32(v32), 0, 32);
    if (f32_lessgreater(v29, 0.71f) || v31) {
        v34 = f32_unordered(v32, 0.71f);
        if (__builtin_expect(!!(f32_lessgreater(v32, 0.71f) || v34), 1)) {
            v33 = insert128(xmm6, as_u32((v29 + v32) * 0.5f), 0, 32);
        } else {
            v33 = v30;
        }
    }
    v35 = as_f32((uint32_t)v33) * 100.0f;
    a1->f0xa6_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v35);
    v36 = (float)(int32_t)(uint32_t)a2->f0x2e_16 * 0.01f;
    v37 = insert128(xmm6, as_u32(v36), 0, 32);
    v38 = (float)(int32_t)(uint32_t)a1->f0xac_16 * 0.01f;
    v39 = insert128(xmm6, as_u32(v38), 0, 32);
    v40 = f32_unordered(v38, 0.71f);
    if (f32_lessgreater(v38, 0.71f) || v40) {
        if (v36 != 0.71f) {
            v37 = insert128(xmm6, as_u32((v38 + v36) * 0.5f), 0, 32);
        } else {
            v37 = v39;
        }
    }
    v41 = as_f32((uint32_t)v37) * 100.0f;
    a1->f0xac_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v41);
    a1->f0x5c_f32 = a1->f0x5c_f32 + a2->f0x4_f32;
    v42 = a2->f0x14_32;
    if (v42 != 0xffff) {
        a1->f0x80_16 = v42;
    }
    a1->f0xfa_8 = a1->f0xfa_8 | (a2->f0x34_8 << 6);
    return;
}

void class_1465f9010::dtor()
{
    int32_t v1, v2, v3, v10;
    uint16_t v4;
    void *v5, *v7, *v8;
    uint64_t v6, v9;

    this->vt = ((struct class_1465f9010_vtbl *)((void *)&g_1465f9010));
    if (__builtin_expect(!!((this->f0xf8_8 & 0x40) == 0), 0)) {
        v1 = this->f0x128_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            for (;;) {
                v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
                if (v4 != 0xffff) {
                    v5 = *(ptr_u *)&g_14ab73aa0;
                    if (v5 != NULL) {
                        v6 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                        v7 = *(ptr_u *)(((char *)(v5)) + v6 + 0x8ab8);
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v4 * *(uint32_u *)&g_14ab73a88;
                            v9 = *(uint64_u *)(*(uint64_u *)v8 + 80);
                            if (__builtin_expect(!!(v9 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v8, 1);
                            } else if (v9 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v8, 1);
                            } else {
                                ((fn_t)v9)(v8, 1, v9, v6);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
                            v3 = this->f0x128_32;
                        }
                    }
                }
                v10 = v2 + 1;
                if (v10 >= v3) break;
                v2 = v10;
            }
        }
    }
    if (this->f0x108_64 != 0) {
        sub_1408925f0(((char *)((void *)this)) + 264);
    }
    sub_144de1380(((char *)((void *)this)) + 302);
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 280)));
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int8_t sub_144de2290(struct s_144de2290_0 *a1)
{
    void *v1, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47,
        *v50;
    uint64_t v2, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48;
    uint32_t v3;
    int16_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
    v3 = *(uint32_u *)&g_14ab73a88;
    v4 = a1->f0xb4_16;
    if (v4 != 0xffff) {
        v5 = *(ptr_u *)v2;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v4 * v3;
            if ((*(uint8_t *)(((char *)(v5)) + v6 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v7 = a1->f0xb6_16;
    if (v7 != 0xffff) {
        v8 = *(ptr_u *)v2;
        if (v8 != NULL) {
            v9 = v7 * v3;
            if ((*(uint8_t *)(((char *)(v8)) + v9 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v10 = a1->f0xb8_16;
    if (v10 != 0xffff) {
        v11 = *(ptr_u *)v2;
        if (v11 != NULL) {
            v12 = v10 * v3;
            if ((*(uint8_t *)(((char *)(v11)) + v12 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v13 = a1->f0xba_16;
    if (v13 != 0xffff) {
        v14 = *(ptr_u *)v2;
        if (v14 != NULL) {
            v15 = v13 * v3;
            if ((*(uint8_t *)(((char *)(v14)) + v15 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v16 = a1->f0xbc_16;
    if (v16 != 0xffff) {
        v17 = *(ptr_u *)v2;
        if (v17 != NULL) {
            v18 = v16 * v3;
            if ((*(uint8_t *)(((char *)(v17)) + v18 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v19 = a1->f0xbe_16;
    if (v19 != 0xffff) {
        v20 = *(ptr_u *)v2;
        if (v20 != NULL) {
            v21 = v19 * v3;
            if ((*(uint8_t *)(((char *)(v20)) + v21 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v22 = a1->f0xc0_16;
    if (v22 != 0xffff) {
        v23 = *(ptr_u *)v2;
        if (v23 != NULL) {
            v24 = v22 * v3;
            if ((*(uint8_t *)(((char *)(v23)) + v24 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v25 = a1->f0xc2_16;
    if (v25 != 0xffff) {
        v26 = *(ptr_u *)v2;
        if (v26 != NULL) {
            v27 = v25 * v3;
            if ((*(uint8_t *)(((char *)(v26)) + v27 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v28 = a1->f0xc4_16;
    if (v28 != 0xffff) {
        v29 = *(ptr_u *)v2;
        if (v29 != NULL) {
            v30 = v28 * v3;
            if ((*(uint8_t *)(((char *)(v29)) + v30 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v31 = a1->f0xc6_16;
    if (v31 != 0xffff) {
        v32 = *(ptr_u *)v2;
        if (v32 != NULL) {
            v33 = v31 * v3;
            if ((*(uint8_t *)(((char *)(v32)) + v33 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v34 = a1->f0xc8_16;
    if (v34 != 0xffff) {
        v35 = *(ptr_u *)v2;
        if (v35 != NULL) {
            v36 = v34 * v3;
            if ((*(uint8_t *)(((char *)(v35)) + v36 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v37 = a1->f0xca_16;
    if (v37 != 0xffff) {
        v38 = *(ptr_u *)v2;
        if (v38 != NULL) {
            v39 = v37 * v3;
            if ((*(uint8_t *)(((char *)(v38)) + v39 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v40 = a1->f0xcc_16;
    if (v40 != 0xffff) {
        v41 = *(ptr_u *)v2;
        if (v41 != NULL) {
            v42 = v40 * v3;
            if ((*(uint8_t *)(((char *)(v41)) + v42 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v43 = a1->f0xce_16;
    if (v43 != 0xffff) {
        v44 = *(ptr_u *)v2;
        if (v44 != NULL) {
            v45 = v43 * v3;
            if ((*(uint8_t *)(((char *)(v44)) + v45 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v46 = a1->f0xd0_16;
    if (v46 != 0xffff) {
        v47 = *(ptr_u *)v2;
        if (v47 != NULL) {
            v48 = v46 * v3;
            if ((*(uint8_t *)(((char *)(v47)) + v48 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    v49 = a1->f0xd2_16;
    if (v49 != 0xffff) {
        v50 = *(ptr_u *)v2;
        if (v50 != NULL) {
            if ((*(uint8_t *)(((char *)(v50)) + v3 * v49 + 254) & 3) == 2) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144de2690(struct s_144de2690_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((~a1->f0xfe_8 & 3) == 0), 0)) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v1 != (uint64_t)class_1465f7e20__vf15) {
        ((fn_t)v1)(a1);
    } else {
        class_1465f7e20__vf15((struct class_1465f7e20 *)a1);
    }
    sub_144de1600(a1, 3); return;
}

int16_t class_1465f7e20__vf15(struct class_1465f7e20 *self)
{
    uint16_t v1;

    if (self->f0x22e_16 != 0xffff) {
        sub_144de2db0(self);
    }
    if (__builtin_expect(!!(self->f0x21c_16 != 0xffff), 0)) {
        if (__builtin_expect(!!((~self->f0x23b_8 & 0x60) == 0), 0)) {
            sub_144de2e50(((char *)((void *)self)) + 540);
            self->f0x23b_8 = self->f0x23b_8 & 0xbf;
        }
        sub_144de1390(((char *)((void *)self)) + 540);
    }
    v1 = self->f0x230_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        *(uint16_u *)((uint64_t)self->f0x7e_8 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + ((uint64_t)v1 << 1) + 0x5400) = 0xffff;
        self->f0x230_16 = 0xffff;
    }
    return v1;
}

int32_t sub_144de2770(struct s_144de2770_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1, v2, v3, v6, v13, v17;
    uint64_t v4;
    float v5, v8, v9, v10, v11, v12, v14, v16;
    uint128_t v7, v18, v19;
    bool v15;

    a1->f0xf7_8 = a1->f0xf7_8 | 0xc0;
    v1 = a1->f0xd4_16;
    if (v1 != 0xffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1 * *(uint32_u *)&g_14ab73a8c + 1574);
        if (v2 != 0xffff) {
            a1->f0x80_16 = v2;
        }
    }
    a1->f0x82_16 = 0xffff;
    sub_144de1230(a1, __noarg, __noarg, a4);
    v3 = a1->f0x80_16;
    if (__builtin_expect(!!(v3 == 0xffff), 1)) {
        a1->f0x80_16 = 0;
        v4 = *(uint64_u *)(a1->f0x0_64 + 176);
        if (v4 != (uint64_t)class_1465f9120__vf22) {
            ((fn_t)v4)(a1);
        } else {
            class_1465f9120__vf22((struct class_1465f9120 *)a1);
        }
        return sub_144de2a30(a1);
    }
    if (!((a1->f0xfa_8 & 8) == 0)) {
        v5 = a1->f0x64_f32;
    } else {
        v5 = (float)(int64_t)(uint64_t)(a2 - a1->f0x58_32);
    }
    v6 = a1->f0x9e_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
        v8 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x8c_16, a1->f0x44_f32, (float)(as_f64((uint64_t)v7) * 1000.0));
        v9 = (float)(int32_t)(uint32_t)v6;
        if (0.0f >= v8 || v9 >= v8) {
            v10 = (float)(int64_t)(uint64_t)(uint32_t)sub_144ddb760(a1, __noarg, __noarg, __noarg);
            v11 = v10 + (float)(int32_t)sub_144ddb6f0(a1, __noarg, __noarg, __noarg);
            v12 = as_f32((uint32_t)-(int32_t)!(v11 <= 30.0f) & as_u32(v11)) * a1->f0x44_f32;
            if (__builtin_expect(!!((float)(int32_t)(uint32_t)a1->f0x9e_16 - v8 + v12 > v5), 0)) {
                v14 = (v8 + v5 - v12) / v9;
                v13 = a1->f0x80_16;
                v15 = !(v5 >= f32_round_trunc(v12));
                if (v15 || v14 > 1.0f) {
                    if (v15) {
                        v16 = 1.0f;
                        v17 = v13;
                        goto L_b9;
                    }
                    v18 = ~insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
                    if (!(as_f32((uint32_t)v18) > 0.0f)) {
                        v16 = as_f32((uint32_t)v18);
                        v17 = v13;
                        goto L_b9;
                    }
                } else {
                    v16 = f32_max_x86(0.0f, v14);
                    if (!(v16 > 0.0f)) {
                        v17 = v13;
                        goto L_b9;
                    }
                    v18 = (uint128_t)as_u32(v16);
                }
                if (v13 == 0xffff || *(uint8_t *)&g_149ce1050 != 8) {
                    v16 = as_f32((uint32_t)v18);
                    v17 = v13;
                } else {
                    v19 = logf(v18);
                    v16 = as_f32((uint32_t)v19) / *(float_u *)&g_149ce1020 + 1.0f;
                    v17 = v13;
                }
            } else {
                v16 = 1.0f;
                v17 = a1->f0x80_16;
            }
        } else {
            v16 = 1.0f;
            v17 = v3;
        }
    } else {
        v16 = 1.0f;
        v17 = v3;
    }
L_b9:
    a1->f0x60_f32 = f32_fma((float)(int32_t)(uint32_t)v17, v16 + -1.0f, v5);
    a1->f0xf8_8 = a1->f0xf8_8 | 1;
    return v17;
}

int32_t sub_144de2a30(struct s_144de2a30_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
    a1->f0x48_32 = v1;
    a1->f0xf8_8 = a1->f0xf8_8 | 0x10;
    return v1;
}

void *class_1465f9120__vf22(struct class_1465f9120 *self)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3;
    int16_t v4;

    v1 = *(ptr_u *)&g_14ab73aa0;
    v2 = *(uint32_u *)&g_14ab73a88;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)((void *)self)) + (v3 << 1) + 180);
        if (((v4 == 0xffff) | (v1 == NULL)) != 0) goto continue_144de2a90;
        v5 = *(ptr_u *)(((char *)(v1)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v5 == NULL) goto continue_144de2a90;
        v6 = ((char *)(v5)) + v4 * v2;
        if ((~*(uint8_t *)(((char *)(v6)) + 254) & 3) != 0) {
            v7 = ((char *)(v6)) + 248;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
            v8 = ((char *)(v6)) + 247;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        }
    continue_144de2a90:
        v3 = v3 + 1;
    } while (v3 != 16);
    return v1;
}

void class_1465f7e20::dtor()
{
    int16_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint16_t v15;
    uint64_t v17, v18, v19, v20, v21, v23;
    bool v22;

    this->vt = ((struct class_1465f7e20_vtbl *)((void *)&g_1465f7e20));
    v1 = this->f0x174_16;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1400177b0((uint32_t)v1);
    }
    v2 = this->f0x166_16;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_1400177b0((uint32_t)v2);
    }
    v3 = this->f0x176_16;
    if (__builtin_expect(!!(v3 != -1), 0)) {
        sub_1400177b0((uint32_t)v3);
    }
    v4 = this->f0x168_16;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        sub_1400177b0((uint32_t)v4);
    }
    v5 = this->f0x178_16;
    if (__builtin_expect(!!(v5 != -1), 0)) {
        sub_1400177b0((uint32_t)v5);
    }
    v6 = this->f0x16a_16;
    if (__builtin_expect(!!(v6 != -1), 0)) {
        sub_1400177b0((uint32_t)v6);
    }
    v7 = this->f0x17a_16;
    if (__builtin_expect(!!(v7 != -1), 0)) {
        sub_1400177b0((uint32_t)v7);
    }
    v8 = this->f0x16c_16;
    if (__builtin_expect(!!(v8 != -1), 0)) {
        sub_1400177b0((uint32_t)v8);
    }
    v9 = this->f0x17c_16;
    if (__builtin_expect(!!(v9 != -1), 0)) {
        sub_1400177b0((uint32_t)v9);
    }
    v10 = this->f0x16e_16;
    if (__builtin_expect(!!(v10 != -1), 0)) {
        sub_1400177b0((uint32_t)v10);
    }
    v11 = this->f0x17e_16;
    if (v11 != -1) {
        sub_1400177b0((uint32_t)v11);
    }
    v12 = this->f0x170_16;
    if (v12 != -1) {
        sub_1400177b0((uint32_t)v12);
    }
    v13 = this->f0x180_16;
    if (v13 != -1) {
        sub_1400177b0((uint32_t)v13);
    }
    v14 = this->f0x172_16;
    if (v14 != -1) {
        sub_1400177b0((uint32_t)v14);
    }
    v15 = this->f0x230_16;
    if (v15 != 0xffff) {
        *(uint16_u *)((uint64_t)this->f0x7e_8 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + ((uint64_t)v15 << 1) + 0x5400) = 0xffff;
        this->f0x230_16 = 0xffff;
    }
    v16 = this->f0x234_16;
    if (v16 > -1) {
        v17 = *(uint64_u *)(*(uint64_u *)&g_14a924088 + 24) + (int64_t)v16 * 2080 + 2016;
        *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
    }
    sub_144de2db0(this);
    v18 = this->f0x100_64;
    if (v18 != 0) {
        v19 = (uint64_t)(uint16_t)(((uint32_t)v18 - *(uint32_u *)&g_149c60e18) / *(uint32_u *)&g_149c60e24) << 32;
        v20 = *(uint64_u *)&g_149c60e10;
        for (;;) {
            *(uint16_u *)v18 = (uint16_t)(v20 >> 32);
            v21 = atomic_cas64((uint64_t)&g_149c60e10, v20, (uint32_t)(v20 + 1) | (((v20 & 0xffff000000000000) | v19) + 0x1000000000000));
            v22 = v20 == v21;
            if (v20 != v21) {
                v20 = v22 ? v20 : v21;
            } else {
                break;
            }
        }
    }
    sub_144ddb0c0(this->f0x224_16);
    sub_144ddb0c0(this->f0x222_16);
    sub_144ddb0c0(this->f0x220_16);
    sub_144de1380(((char *)((void *)this)) + 540);
    this->f0x14c_32 = 0;
    v23 = this->f0x150_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_144de2db0(struct class_1465f7e20 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x22e_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(uint64_u *)&g_149ce1160 + (uint64_t)v1 * 1472;
        v3 = (void *)(v2 + 1465);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        if (*(uint8_t *)(v2 + 1468) == 0) {
            sub_144de2e90(a1->f0x22e_16);
        }
        a1->f0x22e_16 = 0xffff;
    }
    if (a1->f0x21c_16 == 0xffff) {
        return;
    }
    if ((~a1->f0x23b_8 & 0x60) == 0) {
        sub_144de2e50(((char *)((void *)a1)) + 540);
        a1->f0x23b_8 = a1->f0x23b_8 & 0xbf;
    }
    sub_144de1390(((char *)((void *)a1)) + 540); return;
}

void sub_144de2e50(void *a1)
{
    sub_144de2e60(a1); return;
}

void sub_144de2e60(void *a1)
{
    if ((uint8_t)sub_144ea95a0(*(uint16_u *)a1, 8) == 0) {
        return;
    }
    sub_144fb9ad0(*(uint16_u *)a1); return;
}

void sub_144de2e90(uint16_t a1)
{
    uint64_t v1, v5, v11, v12;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v13;
    bool v10;

    v1 = a1;
    *(uint8_t *)(*(uint64_u *)&g_149ce1130 + v1) = 0;
    sub_144de1390(((void *)(*(uint64_u *)&g_149ce1160 + v1 * 1472 + 1460)));
    v2 = *(uint32_u *)&g_149ce1140;
    if (*(uint32_u *)&g_149ce1148 - *(uint32_u *)&g_149ce1144 >= v2) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = *(uint32_u *)&g_149ce1148;
        for (;;) {
            v6 = *(uint32_u *)(*(uint64_u *)&g_149ce1150 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = *(uint32_u *)&g_149ce1148;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&g_149ce1148, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    *(uint16_u *)(*(uint64_u *)&g_149ce1158 + (v12 << 1)) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_149ce1150 + (v12 << 2)) = v8;
                    return;
                }
                v5 = v11;
            }
        }
        v13 = *(uint32_u *)&g_149ce1140;
        v3 = v13;
    } while (v7 - *(uint32_u *)&g_149ce1144 < v3);
    return;
}

__regs_t sub_144de2f40(struct s_144de2f40_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm1;
    void *rax;
    int16_t v1, v262, v265;
    struct s_144de2f40_32 *v2;
    uint32_t v3, v244, v247, v248, v255, v258, v260;
    uint64_t v4, v8, v11, v12, v19, v25, v26, v33, v45, v53, v61, v64, v107, v110, v121, v125, v134, v201,
        v241, v243, v249, v250, v251, v252, v254, v259;
    void *v5, *v6, *v7, *v18, *v23, *v24, *v31, *v32, *v42, *v43, *v47, *v48, *v51, *v52, *v57, *v62,
        *v63, *v106, *v109, *v120, *v124, *v133, *v136, *v159, *v164, *v165, *v166, *v191, *v197, *v199,
        *v200, *v206, *v238, *v240, *v261, *v263, *v266, *v267;
    uint128_t v9, v10, v13, v15, v16, v17, v20, v21, v22, v27, v29, v30, v34, v35, v36, v37, v38, v39,
        v46, v49, v50, v54, v55, v56, v58, v59, v60, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v122, v123, v126, v127, v128, v129, v130, v131, v132, v135, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v161, v162, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v195, v202,
        v203, v204, v205, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v242, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v292, v294, v295, v296, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313;
    float v14, v28, v40, v41, v44, v137, v160, v163, v192, v193, v194, v196, v198, v288, v289, v290, v291,
        v293, v314;
    uint8_t v239;
    struct s_145171e00_0 *v245;
    uint32_t v246, v253, v257;
    struct s_145171e00_0 *v256;
    bool v264;
    uint8_t local_1d8[60];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        rax = (void *)((uint64_t)a1->f0x7e_8 * 0x8ad0);
        v2 = (struct s_144de2f40_32 *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(((char *)(rax)) + *(uint64_u *)&g_14ab73aa0 + 0x8ac0));
    }
    v3 = a2 - 1;
    if (__builtin_expect(!!(v3 > 40), 1)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v4 = *(int32_u *)(g_146767510 + ((uint64_t)v3 << 2)) + (uint64_t)g_146767510;
    switch ((uint64_t)v3) {
    case 0:
        v5 = *(ptr_u *)&g_149e50650;
        v6 = ((char *)(v5)) + 0x4c50;
        v7 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v8 = *(uint64_u *)(((char *)(v7)) + 924);
        v9 = *(uint32_u *)(((char *)(v7)) + 920);
        v10 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        v11 = sub_144de48a0(v2);
        v12 = sub_144de48c0(v2);
        *(uint128_t *)local_1d8 = v10;
        v13 = ((float (*)(FD_ANYARGS))sub_144de4970)(v6, local_1d8, (uint8_t)v12, (uint8_t)v11,   &rax);
        v14 = f32_sqrt(as_f32((uint32_t)v13));
        v15 = insert128(v13, as_u32(v14), 0, 32);
        if (__builtin_expect(!!((v2->f0x318_8 & 8) != 0), 1)) {
            v16 = 0;
        } else {
            rax = (void *)sub_144de48e0(v6);
            if ((uint8_t)(uint64_t)rax != 0) {
                v16 = 0;
            } else {
                local_c8 = v10;
                ((float (*)(FD_ANYARGS))sub_144db0270)(((char *)(v5)) + 3224, &local_c8, v15,   &rax,   &v16);
            }
        }
        v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32);
        break;
    case 1:
        v18 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v19 = *(uint64_u *)(((char *)(v18)) + 924);
        v20 = *(uint32_u *)(((char *)(v18)) + 920);
        v21 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
        ((void (*)(FD_ANYARGS))sub_144de4e70)(a1,   &v22);
        v23 = *(ptr_u *)&g_149e50650;
        v24 = ((char *)(v23)) + 0x4c50;
        v25 = sub_144de48a0(v2);
        v26 = sub_144de48c0(v2);
        *(uint128_t *)local_1d8 = v21;
        v27 = ((float (*)(FD_ANYARGS))sub_144de4970)(v24, local_1d8, (uint8_t)v26, (uint8_t)v25,   &rax);
        v28 = f32_sqrt(as_f32((uint32_t)v27));
        v29 = insert128(v27, as_u32(v28), 0, 32);
        if ((v2->f0x318_8 & 8) != 0) {
            v30 = 0;
        } else {
            rax = (void *)sub_144de48e0(v24);
            if ((uint8_t)(uint64_t)rax != 0) {
                v30 = 0;
            } else {
                local_d8 = v21;
                ((float (*)(FD_ANYARGS))sub_144db0270)(((char *)(v23)) + 3224, &local_d8, v29,   &rax,   &v30);
            }
        }
        v17 = insert128(v30, as_u32((as_f32((uint32_t)v30) + v28) * as_f32((uint32_t)v22)), 0, 32);
        break;
    case 2:
        v31 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v32 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v33 = *(uint64_u *)(((char *)(v32)) + 924);
        v34 = *(uint32_u *)(((char *)(v32)) + 920);
        v35 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
        local_168 = v35;
        rax = (void *)sub_144de4a40(v31, local_1d8, &local_168);
        v36 = *(uint128_t *)local_1d8;
        v37 = v_fsub32x4(v_shuffle32x4(v35, v36, 0, 1, 6, 3), v36);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32);
        break;
    case 3:
        v42 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v43 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v44 = *(float_u *)(((char *)(v43)) + 920);
        v45 = *(uint64_u *)(((char *)(v43)) + 924);
        local_198 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v44), v45, 64, 64), (uint128_t)v45, 0, 2, 5, 7), (uint128_t)as_u32(v44), 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v42, local_1d8, &local_198);
        v46 = (uint128_t)as_u32(v44 - *(float_u *)local_1d8);
        v17 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 4:
        v47 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v48 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v49 = *(uint64_u *)(((char *)(v48)) + 920);
        local_188 = v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)*(uint32_u *)(((char *)(v48)) + 928), 0, 1, 4, 3), v49, 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v47, local_1d8, &local_188);
        v50 = v_fsub32x4(v49, *(uint128_u *)local_1d8);
        v46 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
        v17 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 5:
        v51 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v52 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v53 = *(uint64_u *)(((char *)(v52)) + 924);
        v54 = *(uint32_u *)(((char *)(v52)) + 920);
        v55 = v_shuffle32x4(insert128(v54, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7);
        local_178 = v_shuffle32x4(v55, v54, 0, 1, 2, 4);
        rax = (void *)sub_144de4a40(v51, local_1d8, &local_178);
        v56 = v_fsub32x4(v55, *(uint128_u *)local_1d8);
        v46 = v_shuffle64x2(v56, v56, 1, 2);
        v17 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        break;
    case 6:
        if (__builtin_expect(!!(*(uint64_u *)&g_149e74c28 != 0), 1)) {
            v57 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
            v58 = *(uint64_u *)(((char *)(v57)) + 920);
            v59 = *(uint32_u *)(((char *)(v57)) + 928);
            v60 = v_shuffle32x4(v_shuffle32x4(v58, v59, 0, 1, 4, 3), v58, 0, 1, 2, 4);
            v61 = (uint64_t)local_e8;
            goto L_b76;
        }
        rax = (void *)g_146767510;
        v17 = 0;
        break;
    case 7:
        if (*(uint64_u *)&g_149e74c28 != 0) {
            v60 = *(uint128_t *)&g_14aa3ee70;
            v61 = (uint64_t)local_f8;
            v59 = *(uint32_u *)&g_14aa3ee78;
            goto L_b76;
        }
        rax = (void *)g_146767510;
        v17 = 0;
        break;
    case 8:
        if (*(uint64_u *)&g_149e74c28 == 0) {
            rax = (void *)g_146767510;
            v17 = 0;
        } else {
            v62 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
            v63 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
            v64 = *(uint64_u *)(((char *)(v63)) + 924);
            v65 = *(uint32_u *)(((char *)(v63)) + 920);
            local_158 = v_shuffle32x4(v_shuffle32x4(insert128(v65, v64, 64, 64), (uint128_t)v64, 0, 2, 5, 7), v65, 0, 1, 2, 4);
            sub_144de4a40(v62, local_108, &local_158);
            rax = (void *)sub_144de4a80(((struct s_140014c20_0 *)(local_1d8)), ((struct s_1401a1ca0_37 *)(local_108)), ((uint64_t)(&local_158)), a4);
            v17 = (uint128_t)as_u32(*(float_u *)&local_108[8] - *(float_u *)&local_1d8[8]);
        }
        break;
    case 9:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 920);
        break;
    case 10:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 924);
        break;
    case 11:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)rax + 928);
        break;
    case 12:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 908) * 33.33f);
        break;
    case 13:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 912) * 33.33f);
        break;
    case 14:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v17 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + (uint64_t)rax + 916) * 33.33f);
        break;
    case 15:
        v66 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + 888)));
        v67 = v_fmul32x4(v66, u128(0x3800010038000100, 0x3800010038000100));
        v68 = v_fmul32x4(v66, u128(0x3880010038800100, 0x3880010038800100));
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v70 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v71 = v_fmuladd32x4(v70, v68, v_fmul32x4(v69, v_shuffle32x4(v67, v67, 3, 3, 7, 7)));
        v72 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v69, v_shuffle32x4(v67, v67, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
        ((float (*)(FD_ANYARGS))atan2f)(v_shuffle32x4(v71, v71, 1, 1, 3, 3), v_shuffle32x4(v72, v72, 1, 1, 3, 3),   &v73);
        rax = (void *)__clobbered_rax;
        v17 = insert128(0x42652ee0, as_u32(f32_fma(as_f32((uint32_t)v73), 57.295776f, 180.0f)), 0, 32);
        break;
    case 16:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v74 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)rax + 888)));
        v75 = v_fmul32x4(v74, u128(0x3800010038000100, 0x3800010038000100));
        v76 = v_fmul32x4(v74, u128(0x3880010038800100, 0x3880010038800100));
        v77 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
        v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v80 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v82 = v_fmuladd32x4(v_fneg32x4(v81), v80, v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v83 = (uint64_t)v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v77), v81, v_fmul32x4(v78, v76)), v82, 0, 5, 2, 3);
        v84 = v_shuffle64x2(v83, v83, 0, 0);
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = rsqrtps(v86);
        v88 = v_fcmp_olt32x4(v82, 0);
        v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
        v90 = v_fmuladd32x4(v80, v76, v_fmul32x4(v79, v77));
        v91 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        goto L_b60;
    case 17:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v92 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)((void *)v2)) + (uint64_t)rax + 888)));
        v93 = v_fmul32x4(v92, u128(0x3880010038800100, 0x3880010038800100));
        v94 = v_fmul32x4(v92, u128(0x3800010038000100, 0x3800010038000100));
        v95 = v_shuffle32x4(v94, v94, 3, 3, 7, 7);
        v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v98 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
        v99 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v100 = v_fmuladd32x4(v_fneg32x4(v99), v98, v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v101 = (uint64_t)v_shuffle32x4(v100, v_fmuladd32x4(v98, v93, v_fmul32x4(v97, v95)), 0, 5, 2, 3);
        v102 = v_shuffle64x2(v101, v101, 0, 0);
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v88 = v_fcmp_olt32x4(v100, 0);
        v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104);
        v90 = v_fmuladd32x4(v_fneg32x4(v95), v99, v_fmul32x4(v96, v93));
        v91 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        goto L_b60;
    case 18:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v106 = ((char *)((void *)v2)) + (uint64_t)rax;
        v107 = *(uint64_u *)(((char *)(v106)) + 912);
        v108 = *(uint32_u *)(((char *)(v106)) + 908);
        v37 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v108, v107, 64, 64), (uint128_t)v107, 0, 2, 5, 7), v108, 0, 1, 2, 4), u128(0x420551ec420551ec, 0x420551ec420551ec));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32);
        break;
    case 19:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v109 = ((char *)((void *)v2)) + (uint64_t)rax;
        v110 = *(uint64_u *)(((char *)(v109)) + 912);
        v111 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v109)) + 888))), u128(0x3800010038000100, 0x3800010038000100));
        v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v113 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
        v114 = v_fmuladd32x4(v113, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v112, u128(0x3f800000, 0x0)));
        v115 = v_fadd32x4(v114, v114);
        v116 = v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v111, v111, 3, 3, 7, 7), u128(0x80000000, 0xbf80000080000000));
        v117 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v109)) + 908), v110, 64, 64), (uint128_t)v110, 0, 2, 5, 7);
        v118 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v117, u128(0xc20551ecc20551ec, 0xc20551ecc20551ec)), v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112))), v116)), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        break;
    case 20:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v120 = ((char *)((void *)v2)) + (uint64_t)rax;
        v121 = *(uint64_u *)(((char *)(v120)) + 912);
        v122 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v120)) + 888))), u128(0x3800010038000100, 0x3800010038000100));
        v112 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
        v113 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
        v123 = v_fmuladd32x4(v113, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v112, 0x3f800000));
        v115 = v_fadd32x4(v123, v123);
        v116 = v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v122, v122, 3, 3, 7, 7), u128(0xbf800000, 0x8000000080000000));
        v117 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v120)) + 908), v121, 64, 64), (uint128_t)v121, 0, 2, 5, 7);
        v118 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v117, u128(0xc20551ecc20551ec, 0xc20551ecc20551ec)), v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112))), v116)), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        break;
    case 21:
        rax = (void *)g_146767510;
        v17 = v2->f0x5e8_32;
        break;
    case 22:
        rax = (void *)(uint64_t)(*(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) - a1->f0x58_32);
        v17 = insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32);
        break;
    case 23:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v124 = ((char *)((void *)v2)) + (uint64_t)rax;
        v125 = *(uint64_u *)(((char *)(v124)) + 924);
        v126 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v124)) + 920), v125, 64, 64), (uint128_t)v125, 0, 2, 5, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v131 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129);
        v132 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = insert128(v131, as_u32(as_f32((uint32_t)v131) - as_f32((uint32_t)v_fround_rtz32x4(v_fmul32x4(v131, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v132), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v132, v132))))), 0, 32);
        break;
    case 24:
        rax = *(ptr_u *)&g_149e50650;
        v133 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v134 = *(uint64_u *)(((char *)(v133)) + 924);
        v135 = *(uint32_u *)(((char *)(v133)) + 920);
        local_138 = *(uint128_t *)(((char *)(rax)) + 0xd170);
        local_148 = v_shuffle32x4(v_shuffle32x4(insert128(v135, v134, 64, 64), (uint128_t)v134, 0, 2, 5, 7), v135, 0, 1, 2, 4);
        ((float (*)(FD_ANYARGS))sub_144de4940)(&local_138, &local_148,   &v17);
        break;
    case 25:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v136 = ((char *)((void *)v2)) + (uint64_t)rax;
        v137 = *(float_u *)(((char *)(v136)) + 920);
        v138 = *(uint32_u *)(((char *)(v136)) + 924);
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        v140 = (uint128_t)as_u32(v137 * 0.62f);
        v141 = (uint128_t)as_u32(as_f32((uint32_t)v139) * 0.35f);
        v142 = v_shuffle32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 0, 0, 0, 0), 0, 4, 1, 5);
        v143 = v_fround_rne32x4(v_fmul32x4(v142, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v144 = v_fmuladd32x4(v143, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v142);
        v145 = v_fmul32x4(v144, v144);
        v146 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v147 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v143) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v146, v144), v_fmuladd32x4(v_fneg32x4(v144), v146, u128(0x8000000080000000, 0x8000000080000000)));
        v148 = v_fmul32x4(v147, u128(0x400eb852400eb852, 0x400eb852400eb852));
        v149 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v147), 1.65f, v137));
        v150 = v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v148, v148, 1, 1, 3, 3), v139), 0, 4, 1, 5);
        v151 = v_fround_rne32x4(v_fmul32x4(v150, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v152 = v_fmuladd32x4(v151, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v150);
        v153 = v_fmul32x4(v152, v152);
        v154 = v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v155 = v_ftosi_rtz32x4(v151) & u128(0x100000001, 0x100000001);
        v156 = v_fmuladd32x4(v_fneg32x4(v152), v154, u128(0x8000000080000000, 0x8000000080000000));
        v157 = v_fmul32x4(v154, v152);
        v158 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        goto L_b31;
    case 26:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v159 = ((char *)((void *)v2)) + (uint64_t)rax;
        v160 = *(float_u *)(((char *)(v159)) + 920);
        v161 = *(uint64_u *)(((char *)(v159)) + 924);
        v162 = 0x3dcccccd;
        v163 = v160 * 0.062000003f;
        goto L_b30;
    case 27:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v164 = ((char *)((void *)v2)) + (uint64_t)rax;
        v160 = *(float_u *)(((char *)(v164)) + 920);
        v161 = *(uint64_u *)(((char *)(v164)) + 924);
        v162 = 0x3c23d70a;
        v163 = v160 * 0.0061999997f;
        goto L_b30;
    case 28:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v165 = ((char *)((void *)v2)) + (uint64_t)rax;
        v166 = ((char *)(v165)) + 920;
        v167 = *(uint64_u *)v166;
        v168 = v_shuffle64x2(v167, v167, 0, 0);
        v169 = v_fround_rne32x4(v_fmul32x4(v168, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v170 = v_fmuladd32x4(v169, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v168);
        v171 = v_fmul32x4(v170, v170);
        v172 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v173 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v169) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v172, v170), v_fmuladd32x4(v_fneg32x4(v170), v172, u128(0x8000000080000000, 0x8000000080000000)));
        v174 = v_fmul32x4(v173, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v175 = (uint128_t)as_u32(0.5f * *(float_u *)v166);
        v176 = (uint128_t)as_u32(f32_fma(0.5f, *(float_u *)(((char *)(v165)) + 924), as_f32((uint32_t)v173) * 0.35f));
        v177 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v174, v174, 1, 1, 3, 3), v_shuffle32x4(v175, v175, 0, 0, 0, 0)), v_shuffle32x4(v176, v176, 0, 0, 0, 0), 0, 4, 1, 5));
        v178 = (uint32_t)v177;
        v179 = v_fmuladd32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v178, v178, 0, 0, 0, 0));
        v180 = v_fround_rne32x4(v_fmul32x4(v179, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v181 = v_fmuladd32x4(v180, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v179);
        v182 = u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d);
        v183 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v184 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v185 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v186 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v187 = v_ftosi_rtz32x4(v180) & u128(0x100000001, 0x100000001);
        v188 = v_fmul32x4(v181, v181);
        v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v182, v183), v184), v185), v186);
        v190 = v_fmul32x4(v_select32x4(v_eq32x4(v187, 0), v_fmul32x4(v181, v189), v_fmuladd32x4(v_fneg32x4(v181), v189, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = insert128(v190, as_u32(as_f32((uint32_t)v190) - as_f32((uint32_t)v_fround_rdn32x4(v190))), 0, 32);
        break;
    case 29:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v191 = ((char *)((void *)v2)) + (uint64_t)rax;
        v192 = *(float_u *)(((char *)(v191)) + 920);
        v193 = 0.1f * *(float_u *)(((char *)(v191)) + 924);
        v194 = v192 * 0.1f;
        v195 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v183 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v184 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v185 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v186 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v196 = v192 * 0.05f;
        goto L_b22;
    case 30:
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v197 = ((char *)((void *)v2)) + (uint64_t)rax;
        v198 = *(float_u *)(((char *)(v197)) + 920);
        v193 = 0.01f * *(float_u *)(((char *)(v197)) + 924);
        v194 = v198 * 0.01f;
        v195 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v183 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
        v184 = u128(0x3c0888893c088889, 0x3c0888893c088889);
        v185 = u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab);
        v186 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v196 = v198 * 0.005f;
        goto L_b22;
    case 31:
        v199 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v200 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v201 = *(uint64_u *)(((char *)(v200)) + 924);
        v202 = *(uint32_u *)(((char *)(v200)) + 920);
        local_128 = v_shuffle32x4(v_shuffle32x4(insert128(v202, v201, 64, 64), (uint128_t)v201, 0, 2, 5, 7), v202, 0, 1, 2, 4);
        sub_1400177c0(v199, local_1d8, &local_128);
        v203 = *(uint128_t *)local_1d8;
        v204 = *(uint128_t *)&local_1d8[32];
        v205 = *(uint128_t *)&local_1d8[16];
        rax = (void *)((uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v206 = ((char *)((void *)v2)) + (uint64_t)rax;
        v207 = *(uint32_u *)(((char *)(v206)) + 928);
        v208 = v_shuffle32x4(v203, v204, 0, 4, 1, 5);
        v209 = v_shuffle32x4(v205, 0, 0, 4, 1, 5);
        v210 = *(uint32_u *)&local_1d8[52];
        v211 = v_shuffle32x4(v_shuffle32x4(v203, v204, 2, 6, 3, 7), v_shuffle32x4(v205, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v212 = v_shuffle32x4(v208, v209, 0, 4, 1, 5);
        v213 = v_shuffle32x4(v208, v209, 2, 6, 3, 7);
        v214 = *(uint32_u *)&local_1d8[48];
        v215 = *(uint32_u *)&local_1d8[56];
        v216 = *(uint32_u *)(((char *)(v206)) + 920);
        v217 = *(uint32_u *)(((char *)(v206)) + 924);
        v218 = v_fmuladd32x4(v211, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v213), v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v212), v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmuladd32x4(v213, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmul32x4(v212, v_shuffle32x4(v214, v214, 0, 0, 0, 0))))))));
        v219 = v_fmul32x4(v218, v218);
        v220 = (uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
        v222 = rsqrtps(v221);
        v223 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v218);
        v224 = v_fmul32x4(v223, v223);
        v225 = (uint64_t)v223;
        v226 = v_fmul32x4(v_shuffle64x2(v225, v225, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v227 = (uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
        v228 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v227, v227, 0, 0, 0, 0));
        v229 = rsqrtps(v228);
        v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)));
        v231 = v230 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v232 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v231);
        v233 = rsqrtps(v232);
        v234 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v232);
        v235 = v_fmul32x4(v230, v230);
        v236 = v_fmuladd32x4(v_fmul32x4(v235, v235), v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v237 = v_select32x4(v230, v_fmuladd32x4(v_fneg32x4(v236), v234, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v234, v236));
        v17 = insert128(v237, as_u32(as_f32((uint32_t)v237) * 57.295776f), 0, 32);
        break;
    case 32:
        v238 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
        v239 = (v2->f0x318_8 & 8) >> 3;
        v240 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
        v241 = *(uint64_u *)(((char *)(v240)) + 924);
        v242 = *(uint32_u *)(((char *)(v240)) + 920);
        local_118 = v_shuffle32x4(v_shuffle32x4(insert128(v242, v241, 64, 64), (uint128_t)v241, 0, 2, 5, 7), v242, 0, 1, 2, 4);
        ((uint128_t (*)(FD_ANYARGS))sub_144db03a0)(v238, &local_118, v239,   &v17,   &rax);
        break;
    case 33: case 34:
        rax = (void *)g_146767510;
        v17 = v2->f0x5e0_32;
        break;
    case 35:
        v243 = VCALL(a1, 9)(a1, 0xb3a8d994, 0, 0);
        if (v243 == 0) {
            v244 = (uint32_t)sub_140018300(a1->f0x7e_8, a1->f0xd6_16);
        } else if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v243)), __noarg, __noarg))) == 0) {
            v244 = (uint32_t)sub_140018300(a1->f0x7e_8, a1->f0xd6_16);
        } else {
            v244 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v243)), __noarg, __noarg)));
        }
        v245 = (struct s_145171e00_0 *)sub_144ddb100(1);
        v246 = (uint32_t)sub_145171e00(v245, a1->f0x18_64);
        if (v246 < 0) {
            v247 = 0;
        } else {
            v248 = a1->f0x18_32;
            v247 = v248 - *(uint32_u *)(*(uint64_u *)(((char *)(sub_144ddb100(1))) + 88) + (uint64_t)(uint32_t)v246 * 248 + 16);
        }
        v249 = (uint64_t)local_1d8;
        v250 = v247 + v244;
        v251 = (uint64_t)local_1d8;
        sub_144e523e0(((void *)(v249)), v250);
        v252 = *(uint64_u *)v251;
        v253 = ((uint32_t)(v252 >> 32) + (uint32_t)v252 * 0x5cfaa7) & 0x7fffff;
        rax = (void *)(uint64_t)(uint32_t)v253;
        v17 = insert128(__clobbered_xmm1, as_u32((float)v253 * 1.1920929e-7f), 0, 32);
        break;
    case 36:
        v254 = VCALL(a1, 9)(a1, 0x3dd4f414, 0, 0);
        if (v254 == 0) {
            sub_1443cb980(a1->f0x7e_8, a1->f0xd6_16, local_1d8);
            v255 = *(uint64_u *)local_1d8;
        } else if ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v254)), __noarg, __noarg))) == 0) {
            sub_1443cb980(a1->f0x7e_8, a1->f0xd6_16, local_1d8);
            v255 = *(uint64_u *)local_1d8;
        } else {
            v255 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, ((void *)(v254)), __noarg, __noarg)));
        }
        v256 = (struct s_145171e00_0 *)sub_144ddb100(1);
        v257 = (uint32_t)sub_145171e00(v256, a1->f0x18_64);
        if (v257 < 0) {
            v258 = 0;
        } else {
            v259 = a1->f0x18_64;
            v258 = v259 - *(uint64_u *)(*(uint64_u *)(((char *)(sub_144ddb100(1))) + 88) + (uint64_t)(uint32_t)v257 * 248 + 16);
        }
        v249 = (uint64_t)local_1d8;
        v250 = v258 + v255;
        v251 = (uint64_t)local_1d8;
        sub_144e523e0(((void *)(v249)), v250);
        v252 = *(uint64_u *)v251;
        v253 = ((uint32_t)(v252 >> 32) + (uint32_t)v252 * 0x5cfaa7) & 0x7fffff;
        rax = (void *)(uint64_t)(uint32_t)v253;
        v17 = insert128(__clobbered_xmm1, as_u32((float)v253 * 1.1920929e-7f), 0, 32);
        break;
    case 37:
        return __tailcall(sub_144ddd7c0(((struct class_1465f7e20 *)(a1)), 0));
    case 38:
        if ((v2->f0x318_8 & 8) == 0) {
            rax = (void *)g_146767510;
            v17 = 0;
        } else {
            rax = (void *)g_146767510;
            v17 = 0x3f800000;
        }
        break;
    case 39:
        rax = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(rax != NULL), 1)) {
            v260 = *(uint32_u *)&g_14ab73a88;
            do {
                v261 = (void *)a1->f0x18_64;
                if (v261 != NULL && *(uint8_t *)v261 == 48 && (a1->f0x38_64 & 0xc0000000000) == 0x40000000000) {
                    rax = (void *)(uint64_t)(uint32_t)sub_1411a5540(a1->f0x100_32, a1->f0x104_32);
                    return __regs(  (uint64_t)rax,   insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32));
                }
                v262 = a1->f0xe0_16;
                if (v262 == 0xffff) {
                    return __regs(  (uint64_t)rax,   0x4cbebc20);
                }
                v263 = *(ptr_u *)(((char *)(rax)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                a1 = ((struct s_1404a5170_0 *)(((char *)(v263)) + v262 * v260));
            } while (v263 != NULL);
            v17 = 0x4cbebc20;
            break;
        }
        rax = (void *)a1->f0x18_64;
        if (rax == NULL || *(uint8_t *)rax != 48) {
            v17 = 0x4cbebc20;
            break;
        }
        rax = (void *)(a1->f0x38_64 & 0xc0000000000);
        if ((uint64_t)rax != 0x40000000000) {
            v17 = 0x4cbebc20;
            break;
        }
        rax = (void *)(uint64_t)(uint32_t)sub_1411a5540(a1->f0x100_32, a1->f0x104_32);
        v17 = insert128(xmm1, as_u32((float)(int64_t)rax * 0.001f), 0, 32);
        break;
    case 40:
        do {
            rax = (void *)VCALL(a1, 1)(a1, v4,   &v17);
            v264 = f32_unordered(as_f32((uint32_t)v17), -1.0f);
            if (f32_lessgreater(as_f32((uint32_t)v17), -1.0f) || v264) {
                return __regs(  (uint64_t)rax,   v17);
            }
            v265 = a1->f0xe0_16;
            if (v265 == 0xffff) {
                a1 = (struct s_144de2f40_0 *)(uint64_t)v265;
                break;
            }
            v266 = *(ptr_u *)&g_14ab73aa0;
            if (v266 == NULL) {
                a1 = (struct s_144de2f40_0 *)(uint64_t)v265;
                break;
            }
            v4 = (uint64_t)a1->f0x7e_8 * 0x8ad0;
            v267 = *(ptr_u *)(((char *)(v266)) + v4 + 0x8ab8);
            a1 = ((struct s_1404a5170_0 *)(((char *)(v267)) + v265 * *(uint32_u *)&g_14ab73a88));
        } while (v267 != NULL);
        rax = (void *)a1;
        v17 = 0xbf800000;
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)rax,   v17);
L_b22:
    v268 = v_shuffle32x4((uint128_t)as_u32(v193), (uint128_t)as_u32(v193), 0, 0, 0, 0);
    v269 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v194), (uint128_t)as_u32(v194), 0, 0, 0, 0), v268, 0, 4, 1, 5);
    v270 = v_fround_rne32x4(v_fmul32x4(v269, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v271 = v_fmuladd32x4(v270, v195, v269);
    v272 = v_fmul32x4(v271, v271);
    v273 = v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), v183), v184), v185), v186);
    v274 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v270) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v273, v271), v_fmuladd32x4(v_fneg32x4(v271), v273, u128(0x8000000080000000, 0x8000000080000000)));
    v275 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v268), 0.5f, as_f32((uint32_t)v274) * 0.35f));
    v276 = v_fmul32x4(v274, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v277 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v276, v276, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v196), (uint128_t)as_u32(v196), 0, 0, 0, 0)), v_shuffle32x4(v275, v275, 0, 0, 0, 0), 0, 4, 1, 5));
    v278 = (uint32_t)v277;
    v279 = v_fmuladd32x4(v_shuffle32x4(v277, v277, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v278, v278, 0, 0, 0, 0));
    v280 = v_fround_rne32x4(v_fmul32x4(v279, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v181 = v_fmuladd32x4(v280, v195, v279);
    v182 = u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d);
    v187 = v_ftosi_rtz32x4(v280) & u128(0x100000001, 0x100000001);
    v188 = v_fmul32x4(v181, v181);
    v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v182, v183), v184), v185), v186);
    v190 = v_fmul32x4(v_select32x4(v_eq32x4(v187, 0), v_fmul32x4(v181, v189), v_fmuladd32x4(v_fneg32x4(v181), v189, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return __regs(  (uint64_t)rax,   insert128(v190, as_u32(as_f32((uint32_t)v190) - as_f32((uint32_t)v_fround_rdn32x4(v190))), 0, 32));
L_b60:
    v281 = v_select32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v89 ^ u128(0x8000000080000000, 0x8000000080000000), v89);
    v282 = v_shuffle64x2(v90, v90, 1, 2);
    v283 = rcpps(v281);
    v284 = v_fneg32x4(v91);
    v285 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v281, v283, v284)), v283, v283), v_shuffle32x4(v90, v90, 2, 2, 6, 6));
    v286 = rcpps(v285);
    v287 = v_fcmp_olt32x4(v91, v285 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v288 = as_f32((uint32_t)v_select32x4(v287, v_fmuladd32x4(v_fmuladd32x4(v285, v286, v284), v286, v_fneg32x4(v286)), v285));
    v289 = v288 * v288;
    v290 = v289 * v289;
    v291 = f32_fma(v290 * v290 * v288, f32_fma(v289, f32_fma(v289, f32_fma(v289, f32_fma(v289, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v289 * v288, f32_fma(v289, f32_fma(v289, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v287 & (((uint32_t)v285 & 0x80000000) | 0x3fc90fdb)) + v288));
    v292 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v282)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v281, (uint32_t)-(int32_t)(as_f32((uint32_t)v281) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v291 + as_f32((uint32_t)v_select32x4(insert128(v282, (uint32_t)-(int32_t)(as_f32((uint32_t)v282) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v291), 0, 32)));
    return __regs(  (uint64_t)rax,   insert128(v292, as_u32(as_f32((uint32_t)v292) * 57.295776f), 0, 32));
L_b76:
    *(uint128_t *)v61 = v60;
    rax = (void *)sub_144de4a80(((struct s_140014c20_0 *)(local_1d8)), ((struct s_1401a1ca0_37 *)(v61)), __noarg, a4);
    return __regs(  (uint64_t)rax,   insert128(v59, as_u32(as_f32((uint32_t)v59) - *(float_u *)&local_1d8[8]), 0, 32));
L_b30:
    v293 = as_f32((uint32_t)v_fmul32x4(v161, v162));
    v294 = (uint128_t)as_u32(v293 * 0.35f);
    v295 = v_shuffle32x4(v_shuffle32x4(v294, v294, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v163), (uint128_t)as_u32(v163), 0, 0, 0, 0), 0, 4, 1, 5);
    v296 = v_fround_rne32x4(v_fmul32x4(v295, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v297 = v_fmuladd32x4(v296, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v295);
    v298 = v_fmul32x4(v297, v297);
    v299 = v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v300 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v296) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v299, v297), v_fmuladd32x4(v_fneg32x4(v297), v299, u128(0x8000000080000000, 0x8000000080000000)));
    v301 = v_fmul32x4(v300, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v302 = (uint128_t)as_u32(f32_fma(v160, as_f32((uint32_t)v162), as_f32((uint32_t)v300) * 1.65f));
    v303 = v_shuffle32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v301, v301, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v293), (uint128_t)as_u32(v293), 0, 0, 0, 0)), 0, 4, 1, 5);
    v304 = v_fround_rne32x4(v_fmul32x4(v303, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v305 = v_fmuladd32x4(v304, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v303);
    v306 = v_fmul32x4(v305, v305);
    v307 = v_fmuladd32x4(v306, v_fmuladd32x4(v306, v_fmuladd32x4(v306, v_fmuladd32x4(v306, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v155 = v_ftosi_rtz32x4(v304) & u128(0x100000001, 0x100000001);
    v156 = v_fmuladd32x4(v_fneg32x4(v305), v307, u128(0x8000000080000000, 0x8000000080000000));
    v157 = v_fmul32x4(v307, v305);
    v158 = u128(0xbf800000bf800000, 0xbf800000bf800000);
L_b31:
    v308 = v_select32x4(v_eq32x4(v155, 0), v157, v156);
    v309 = (uint32_t)v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
    v310 = v_fmuladd32x4(v_shuffle32x4(v309, v309, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v311 = (v310 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v312 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v310, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v311, v158), v_sitof32x4(v_add32x4(v_lshr32x4(v310, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v313 = v_ftosi_rne32x4(v_fadd32x4(v312, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v314 = as_f32((uint32_t)v312) - as_f32((uint32_t)v_sitof32x4(v313));
    return __regs(  (uint64_t)rax,   insert128(0x3c5dbe69, as_u32(f32_fma(v314, f32_fma(v314, f32_fma(v314, f32_fma(v314, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v313, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 32));
}

int8_t sub_144de48a0(void *a1)
{
    return (*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977) >> 1) & 7;
}

int8_t sub_144de48c0(void *a1)
{
    return (*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977) >> 4) & 7;
}

int8_t sub_144de48e0(void *a1)
{
    struct s_144de48e0_32 *v1;
    struct s_144de48e0_33 *v2;

    v1 = (struct s_144de48e0_32 *)sub_144db2b70(a1, 0);
    if (__builtin_expect(!!(!(v1->f0x1080_f32 > 1e-5f) || v1->f0x1088_8 == 1), 0)) {
        v2 = (struct s_144de48e0_33 *)sub_144db2b70(a1, 1);
        if (!(v2->f0x1080_f32 > 1e-5f) || v2->f0x1088_8 == 1) {
            return 1;
        }
    }
    return 0;
}

float sub_144de4940(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}

float sub_144de4970(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_144de4970_32 *v1;
    uint32_t v2;
    uint128_t v3, v5;
    struct s_144de4970_33 *v4;
    uint128_t local_48;

    v1 = (struct s_144de4970_32 *)sub_144db2b70(a1, 0);
    if ((((a4 & 1) == 0) | !(v1->f0x1080_f32 > 1e-5f)) != 0) {
        v2 = 0x7f7fffff;
    } else {
        local_48 = *(uint128_t *)a2;
        v3 = sub_144daf1a0(((struct s_14003ac90_32 *)(v1)), &local_48, a3);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v3), 3.4028235e38f));
    }
    v4 = (struct s_144de4970_33 *)sub_144db2b70(a1, 1);
    if ((((a4 & 2) == 0) | !(v4->f0x1080_f32 > 1e-5f)) == 0) {
        local_48 = *(uint128_t *)a2;
        v5 = sub_144daf1a0(((struct s_14003ac90_32 *)(v4)), &local_48, a3);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32(v2)));
    }
    return as_f32(v2);
}

void *sub_144de4a40(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (void *)sub_144de4d20(a1, &local_18);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 64);
    }
    return v1;
}

struct s_144de4a80_0 *sub_144de4a80(struct s_144de4a80_0 *a1, struct s_144de4a80_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v4, v6;
    float v3, v7;
    uint32_t v5;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_f32;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v1, v2, __noarg, a4,   &v4);
    v5 = *(uint32_u *)&g_149e74d90;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v2, __noarg, __noarg,   &v6);
    v7 = (float)v5;
    if (__builtin_expect(!!(v7 > as_f32((uint32_t)v6) || v7 > as_f32((uint32_t)v4)), 0)) {
        v6 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) < v7), 0, 32), v6, (uint128_t)as_u32(v3));
        v4 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v7), 0, 32) & v4;
    }
    a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v4)), v4, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v3)), 0, 32));
    return a1;
}

void sub_144de4b40(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;

    v1 = (uint32_t)a1 & 0x7fffffff;
    if (__builtin_expect(!!((int32_t)((uint32_t)a2 & 0x7fffffff) > 2139095039 || v1 > 2139095039 || *(uint8_t *)&g_1476d5b50 == 0), 1)) {
        return;
    }
    sub_144de4b80(a1, a2, __noarg, a4); return;
}

void sub_144de4b80(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v3;
    uint64_t v2, v6;
    struct s_144de4c80_0 *v4;
    uint32_t v5;
    struct s_144de4b80_32 *v7;

    v1 = v_eq32x4(a4, a4);
    v2 = *(uint64_u *)&g_1476d5b30;
    v3 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fdiv32x4(v_fsub32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), *(uint128_u *)&g_1476d5af0), (uint128_t)*(uint64_u *)&g_1476d5b10)));
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2, v_umin32x4((uint128_t)v2, v3)) ^ (uint64_t)v1) & v1 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (*(uint64_u *)&g_1476d5918 == 0) {
            return;
        }
        v4 = (struct s_144de4c80_0 *)&g_1476d58d0;
        sub_144de4c80(v4, a1, a2); return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)((uint32_t)v3 + (uint32_t)(v3 >> 32) * (uint32_t)v2) << 2));
    if ((~v5 & 0x3fffff) != 0) {
        v6 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_148002788)), v5)));
        if (v6 != 0) {
            v7 = ((struct s_1408aee00_32 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                v4 = (struct s_144de4c80_0 *)v7->f0x10_64;
                if (v4 != NULL) {
                    sub_144de4c80(v4, a1, a2); return;
                }
            }
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    v4 = (struct s_144de4c80_0 *)&g_1476d58d0;
    sub_144de4c80(v4, a1, a2); return;
}

uint64_t sub_144de4c80(struct s_144de4c80_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v6, v8;
    int32_t v7;

    v1 = a1->f0x0_64;
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)a1->f0x10_64), (uint128_t)a1->f0x40_64)));
    v3 = v_umin32x4(v1, v2);
    v4 = v_eq32x4(v3, v3);
    if ((~v_sext32to64x2((uint64_t)v_eq32x4(v1, v3) ^ (uint64_t)v4) & v4 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x48_64 + ((int64_t)(int32_t)(uint32_t)(v2 >> 32) << 3);
        v7 = *(uint16_u *)v6;
        if ((int32_t)v2 < v7 || (int32_t)(*(uint16_u *)(v6 + 2) + (uint32_t)v7) <= (int32_t)v2) {
            v5 = 0;
        } else {
            v8 = a1->f0x58_64;
            v5 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(v8 + ((int32_t)v2 + (int64_t)*(int32_u *)(v6 + 4)));
        }
    }
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v5);
}

void *sub_144de4d20(void *a1, void *a2)
{
    struct s_144de4d20_32 *v1;
    float v2, v8, v15;
    uint64_t v3, v6, v13;
    uint8_t v4, v5, v9, v11, v12, v16;
    uint128_t v7, v14;
    struct s_144de4d20_33 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144de4d20_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 3.4028235e38f;
        v3 = 0;
    } else {
        v4 = v1->f0x280_8;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v2 = 3.4028235e38f;
            v3 = 0;
        } else {
            v5 = 0;
            v2 = 3.4028235e38f;
            v3 = 0;
            do {
                v6 = ((uint64_t)(sub_144f3cfc0(((struct class_146681b90 *)(v1)), v5)));
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    v7 = *(uint128_t *)(v6 + 64);
                    local_68 = v7;
                    local_78 = *(uint128_t *)a2;
                    v8 = as_f32((uint32_t)sub_144daf250(&local_68, &local_78));
                    v3 = v2 > v8 ? v6 : v3;
                    v2 = f32_min_x86(v8, v2);
                }
                v9 = v5 + 1;
                v5 = v9;
            } while (v4 != v5);
        }
    }
    v10 = (struct s_144de4d20_33 *)sub_144db2b70(a1, 1);
    if (!(v10->f0x1080_f32 > 1e-5f)) {
        return (void *)v3;
    }
    v11 = v10->f0x280_8;
    if (v11 == 0) {
        return (void *)v3;
    }
    v12 = 0;
    do {
        v13 = ((uint64_t)(sub_144f3cfc0(((struct class_146681b90 *)(v10)), v12)));
        if (v13 != 0) {
            v14 = *(uint128_t *)(v13 + 64);
            local_88 = v14;
            local_98 = *(uint128_t *)a2;
            v15 = as_f32((uint32_t)sub_144daf250(&local_88, &local_98));
            v3 = v2 > v15 ? v13 : v3;
            v2 = f32_min_x86(v15, v2);
        }
        v16 = v12 + 1;
        v12 = v16;
    } while (v11 != v12);
    return (void *)v3;
}

void sub_144de4e70(struct s_144de4e70_0 *a1)
{
    void *v1, *v3, *v6, *v23;
    uint32_t v2;
    uint16_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14ab73a88;
        for (;;) {
            if (a1->f0xe0_16 != 0xffff && (int8_t)a1->f0xf8_8 <= -1 && (a1->f0xfe_8 & 3) == 2) {
                return;
            }
            v3 = (void *)a1->f0x18_64;
            if (v3 != NULL && *(uint8_t *)v3 == 17) {
                return;
            }
            v4 = a1->f0xb4_16;
            v5 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
            if (v4 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v4;
                    goto continue_b14;
                }
            }
            v8 = a1->f0xb6_16;
            if (v8 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v8;
                    goto continue_b14;
                }
            }
            v9 = a1->f0xb8_16;
            if (v9 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v9;
                    goto continue_b14;
                }
            }
            v10 = a1->f0xba_16;
            if (v10 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v10;
                    goto continue_b14;
                }
            }
            v11 = a1->f0xbc_16;
            if (v11 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v11;
                    goto continue_b14;
                }
            }
            v12 = a1->f0xbe_16;
            if (v12 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v12;
                    goto continue_b14;
                }
            }
            v13 = a1->f0xc0_16;
            if (v13 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v13;
                    goto continue_b14;
                }
            }
            v14 = a1->f0xc2_16;
            if (v14 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v14;
                    goto continue_b14;
                }
            }
            v15 = a1->f0xc4_16;
            if (v15 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v15;
                    goto continue_b14;
                }
            }
            v16 = a1->f0xc6_16;
            if (v16 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v16;
                    goto continue_b14;
                }
            }
            v17 = a1->f0xc8_16;
            if (v17 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v17;
                    goto continue_b14;
                }
            }
            v18 = a1->f0xca_16;
            if (v18 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v18;
                    goto continue_b14;
                }
            }
            v19 = a1->f0xcc_16;
            if (v19 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v19;
                    goto continue_b14;
                }
            }
            v20 = a1->f0xce_16;
            if (v20 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v20;
                    goto continue_b14;
                }
            }
            v21 = a1->f0xd0_16;
            if (v21 != 0xffff) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v7 = v21;
                    goto continue_b14;
                }
            }
            v22 = a1->f0xd2_16;
            if (v22 == 0xffff) {
                return;
            }
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) {
                return;
            }
            v7 = v22;
        continue_b14:
            a1 = ((struct s_144de4e70_0 *)(((char *)(v6)) + v7 * v2));
        }
    }
    if (a1->f0xe0_16 != 0xffff && (int8_t)a1->f0xf8_8 <= -1) {
        if ((a1->f0xfe_8 & 3) == 2) {
            return;
        }
    }
    v23 = (void *)a1->f0x18_64;
    if (v23 == NULL || *(uint8_t *)v23 != 17) {
        return;
    }
    return;
}

void class_1465f9c10::dtor()
{
    uint16_t v1, v6, v10;
    void *v2, *v3, *v4, *v8, *v12;
    uint64_t v5, v9, v13;
    uint8_t v7, v11;

    this->vt = ((struct class_1465f9c10_vtbl *)((void *)&g_1465f9c10));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                    if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                    } else {
                        ((fn_t)v5)(v4, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    v6 = this->f0x254_16;
    if (__builtin_expect(!!(v6 != 0xffff), 0)) {
        v7 = this->f0x7e_8;
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
        } else {
            v9 = v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v7 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v9)), v7);
        this->f0x100_64 = 0;
        this->f0x254_16 = 0xffff;
    }
    v10 = this->f0x256_16;
    if (__builtin_expect(!!(v10 == 0xffff), 1)) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v11 = this->f0x7e_8;
    v12 = *(ptr_u *)&g_14ab73aa0;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v13 = v10 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v11 * 0x8ad0 + 0x8ab8);
    }
    sub_144dde700(((void *)(v13)), v11);
    this->f0x108_64 = 0;
    this->f0x256_16 = 0xffff;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
