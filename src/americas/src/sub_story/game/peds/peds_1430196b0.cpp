#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1402ec340.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710880.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/peds/peds_142d5c3c0.h"
#include "americas/src/sub_story/game/network/network_142f58be0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/task/ai_145835130.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

uint64_t sub_1430196b0(struct s_1430196b0_0 *a1, struct s_1430196b0_1 *a2)
{
    struct s_1430196b0_32 *rax;
    uint32_t v1, v6, v7, v8;
    uint8_t v2, v3;
    uint128_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
        v1 = a1->f0x14_32;
        if (v1 > 4) {
            rax = (struct s_1430196b0_32 *)(uint64_t)v1;
        } else {
            rax = ((struct s_1430196b0_32 *)(((char *)((void *)g_146754b78)) + *(int32_u *)(g_146754b78 + ((uint64_t)v1 << 2))));
            switch ((uint64_t)v1) {
            case 0:
                v2 = a1->f0x18_8;
                rax = (struct s_1430196b0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v2);
                if ((v2 & 4) == 0) goto L_b24;
                break;
            case 1:
                break;
            case 2:
                rax = (struct s_1430196b0_32 *)sub_144da6540(a2->f0x9c_32);
                if (rax != NULL) {
                    rax = (struct s_1430196b0_32 *)rax->f0x1078_64;
                    if (rax != NULL && rax->f0x1a0_32 + rax->f0x1ac_32 != 0) {
                        rax = (struct s_1430196b0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | a1->f0x18_8);
                        goto L_b24;
                    }
                }
                break;
            case 3:
                rax = (struct s_1430196b0_32 *)sub_144da6540(a2->f0x9c_32);
                if (rax != NULL) {
                    rax = (struct s_1430196b0_32 *)rax->f0x1078_64;
                    if (rax != NULL) {
                        if (rax->f0x1d0_32 != 0) {
                            rax = (struct s_1430196b0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | a1->f0x18_8);
                            goto L_b24;
                        }
                    }
                }
                break;
            case 4:
                rax = (struct s_1430196b0_32 *)sub_144da6540(a2->f0x9c_32);
                if (rax != NULL) {
                    rax = (struct s_1430196b0_32 *)rax->f0x1078_64;
                    if (rax != NULL && rax->f0x1a8_32 != 0) {
                        rax = (struct s_1430196b0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | a1->f0x18_8);
                        goto L_b24;
                    }
                }
                break;
            default:
                __unreachable();
            }
        }
    }
L_b1:
    v3 = ~a1->f0x18_8;
    if ((v3 & 0xc) != 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | v3;
    }
    v4 = a1->f0x10_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    v5 = sub_143019840(a1->f0x0_32, local_38, v4);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xf7;
    v6 = a1->f0x14_32 - 1;
    if (v6 > 3) {
        return v6;
    }
    v5 = *(int32_u *)(g_146754b8c + ((uint64_t)v6 << 2)) + (uint64_t)g_146754b8c;
    switch ((uint64_t)v6) {
    case 1: case 2: case 3:
        if (a1->f0x4_32 == 0) break;
    case 0:
        v7 = a1->f0x8_32 + *(uint32_u *)&g_14abbef40;
        a1->f0x4_32 = v7;
        v5 = v7;
        break;
    default:
        __unreachable();
    }
    return v5;
L_b24:
    if (((uint8_t)(uint64_t)rax & 8) != 0) {
        v8 = 0;
    } else {
        v8 = a1->f0x8_32;
    }
    a1->f0x4_32 = v8 + *(uint32_u *)&g_14abbef40;
    goto L_b1;
}

int8_t sub_143019840(uint32_t a1, void *a2, float a3)
{
    struct s_143019840_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6;
    uint128_t local_28;

    v1 = (struct s_143019840_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        v1 = (struct s_143019840_32 *)VCALL(v2, 13)(v2, a2, &local_28);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v3 = v_fsub32x4(*(uint128_t *)a2, local_28);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            if (0.0f >= v6 || a3 * a3 > v6) {
                return 0;
            }
            v1 = NULL;
        }
    }
    return 1;
}

void sub_1430198c0(struct s_1430198c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x18_8;
    a1->f0x18_8 = v1 | 4;
    if (a1->f0x14_32 == 0) {
        v2 = a1->f0x4_32;
        if (__builtin_expect(!!((((v1 & 8) == 0) & (v2 != 0)) == 1), 1)) {
            if ((uint8_t)sub_144db7770(v2) != 0) {
                return;
            }
        }
        a1->f0x4_32 = 0;
    }
    return;
}

int32_t sub_143019910(struct s_143019910_0 *a1)
{
    uint32_t v1;
    struct s_143019910_32 *v2;
    struct s_143019910_33 *v3;
    uint128_t local_28;

    if ((uint8_t)sub_144f862e0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143019910_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_143019910_33 *)v2->f0x1080_64;
        if (v3 != NULL && v3->f0xc4_32 != 0) {
            return 0;
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_28, v1, 16) == 0), 0)) {
        return sub_140e6b0e0(a1, 0);
    }
    return 0;
}

int32_t sub_1430199a0(struct s_1430199a0_0 *a1)
{
    struct s_1430199a0_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_1430199a0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x3c4_8 & 4) == 0), 1)) {
        return sub_143019a20(a1);
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return sub_143019a20(a1);
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1620000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return sub_143019a20(a1);
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 354) != 0) {
        return 0;
    }
    return sub_143019a20(a1);
}

int32_t sub_143019a20(struct s_143019a20_0 *a1)
{
    uint64_t rsi;
    struct s_143019a20_32 *v1;
    uint32_t v2;

    if (*(uint8_t *)&g_1498f802d != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_141202740(a1, 0) != 0) {
        return 0;
    }
    v1 = (struct s_143019a20_32 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (int32_t)v1->f0xcc84_32 < 1), 1)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_143019a70(uint32_t a1, struct s_143019a70_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = a1;
    v2 = v1 * 9 + v1 * 18 + v1;
    do {
        v3 = a2->f0x4_32;
        if (v3 == 0) goto continue_b5;
        if ((a2->f0x18_8 & 8) != 0) goto continue_b5;
        if ((uint8_t)sub_144db7770(v3) != 0) {
            return a2->f0x0_32;
        }
    continue_b5:
        a2 = ((struct s_141273170_0 *)(((char *)((void *)a2)) + 28));
        v2 = v2 - 28;
    } while (v2 != 0);
    return 0;
}

void *sub_143019ac0(uint32_t a1, struct s_143019ac0_1 *a2, struct s_143019ac0_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    uint8_t v4;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = a3->f0x0_32;
    v3 = a3->f0x14_32;
    v4 = a3->f0x18_8;
    v5 = v1 * 9 + v1 * 18 + v1;
    do {
        if (a2->f0x0_32 == v2 && a2->f0x14_32 == v3 && ((a2->f0x18_8 ^ v4) & 8) == 0) {
            return (void *)a2;
        }
        a2 = ((struct s_143019ac0_1 *)(((char *)((void *)a2)) + 28));
        v5 = v5 - 28;
    } while (v5 != 0);
    a2 = NULL;
    return (void *)a2;
}

int8_t sub_143019b10(uint32_t a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_141b07c00(a1, a2) != 0;
    return v1;
}

int8_t sub_143019b30(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143019b30_32 *v4;
    struct s_143019b30_33 *v5;

    if (a1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 << 2;
    v1 = (uint32_t)1 << (a3 & 0x1f);
    v3 = 0;
    do {
        v4 = (struct s_143019b30_32 *)sub_144f1f810(*(uint32_u *)(((char *)(a2)) + v3));
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_143019b30_33 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 49);
        if (v5 != NULL && (v5->f0x1c_32 & v1) != 0) {
            return 1;
        }
    continue_b5:
        v3 = v3 + 4;
    } while (v2 != v3);
    return 0;
}

void sub_143019ba0(struct s_143019ba0_0 *a1, struct s_143019ba0_1 *a2)
{
    uint64_t v1, v4, v7, v8, v9, v11, v13;
    uint32_t v2, v16, v17;
    uint8_t v3, v5, v6, v14, v15;
    struct s_1450cb0e0_0 *v10;
    struct s_143019ba0_32 *v12;
    bool v18;
    uint8_t local_1f8[32];
    uint8_t local_1d8[33];
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    if (a1->f0x40_32 == 0) {
        return;
    }
    sub_14301a150(a1, a2);
    if ((uint8_t)sub_14301a270(a1) != 0) {
        sub_145835130(a1); return;
    }
    if ((a1->f0x60_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_143019b10(a1->f0x54_32, ((void *)(a1->f0x58_64))) == 0) {
        if (__builtin_expect(!!(a1->f0x34_32 != 0), 1)) {
            return;
        }
        if ((uint8_t)sub_14301a2d0(a1, a2->f0x9c_32) == 0) {
            return;
        }
        v1 = 13;
    } else {
        if ((uint8_t)sub_143019910(a2) == 0) {
            return;
        }
        v2 = a1->f0x40_32;
        if (__builtin_expect(!!(v2 != 1), 0)) {
            v3 = a1->f0x60_8;
        } else {
            v4 = sub_14301a390(((struct s_140fa5050_34 *)(a1)));
            v5 = a1->f0x60_8;
            v3 = v5;
            if ((uint8_t)v4 != 0 || a1->f0x24_32 != 0) {
                v6 = v5 | 4;
                a1->f0x60_8 = v6;
                v3 = v6;
            }
        }
        if ((v3 & 4) != 0) {
            *(uint64_u *)local_1f8 = 0;
            *(uint32_u *)&local_1f8[8] = 23;
            *(uint128_u *)&local_1f8[12] = 0;
            *(uint32_u *)&local_1f8[28] = 0x1ffff;
            sub_14037d510(((struct s_1400601e0_33 *)(local_1d8)));
            *(uint32_u *)&local_1d8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_1d8[16] = 0;
            *(uint8_t *)&local_1d8[32] = *(uint8_t *)&local_1d8[32] & 0xf8;
            sub_145bb3250(((struct s_140086070_2 *)(local_1f8)), a2, 0, __noarg);
            v7 = sub_141b07c00(a1->f0x54_32, ((void *)(a1->f0x58_64)));
            ((struct class_14628f0c0 *)((struct class_14628f0c0 *)&local_178))->ctor_2(a2, (uint32_t)v7);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            sub_1430170d0(((struct class_14626b050 *)(&local_178)), 0, f32_to_i32_trunc((float)(int32_t)((uint32_t)v9 & 0x7fff) * 0.061035156f) + 3000, 8, 0, ((uint64_t)(local_1f8)), 0);
            a1->f0x60_8 = a1->f0x60_8 | 1;
            local_178 = (uint64_t)&g_1467149b0;
            v10 = (struct s_1450cb0e0_0 *)local_78;
            if (v10 != NULL) {
                sub_1450cb0e0(v10, &local_78);
            }
            local_78 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_178))->dtor();
            return;
        }
        v11 = sub_14301a3b0(v2);
        if ((uint8_t)sub_14301a3c0(a1) != 0) {
            if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v11 << 2)) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_14301a320(a1, (uint32_t)v11, a2) != 0), 0)) {
                    a1->f0x60_8 = a1->f0x60_8 | 4;
                    return;
                }
            }
        }
        v12 = (struct s_143019ba0_32 *)sub_145234a80(a2, 1, 0);
        v13 = sub_143019b30(a1->f0x54_32, ((void *)(a1->f0x58_64)), 8);
        if (v12 == NULL) {
            if ((uint8_t)sub_14301a390(((struct s_140fa5050_34 *)(a1))) != 0 || a1->f0x24_32 != 0) {
                return;
            }
            v1 = 3;
        } else {
            v14 = v12->f0xfa_8;
            v15 = ((uint8_t)((uint64_t)v14 - 5) < 2) | (v14 == 1);
            if (((uint8_t)v13 & v15) != 1) {
                if (v14 <= 6) {
                    if (((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1 && (a1->f0x60_8 & 2) != 0 && a1->f0x28_32 != 0) {
                        if (a1->f0x24_32 != 0) {
                            return;
                        }
                        v1 = 9;
                        sub_14301a320(a1, v1, a2); return;
                    }
                }
                if ((uint8_t)sub_14301a390(((struct s_140fa5050_34 *)(a1))) != 0 || a1->f0x24_32 != 0) {
                    return;
                }
                if ((uint8_t)sub_14301a4e0(a1->f0x54_32, ((void *)(a1->f0x58_64)), v12, a2) == 0) {
                    v1 = 4;
                } else {
                    v1 = 6 - (uint32_t)v15;
                }
            } else {
                a1->f0x60_8 = a1->f0x60_8 | 2;
                if (a1->f0x40_32 != 2) {
                    v16 = a1->f0x28_32;
                    if (v16 == 0) {
                        v1 = 10;
                        sub_14301a320(a1, v1, a2); return;
                    }
                    if (a1->f0x38_32 != 0) {
                        return;
                    }
                    if ((uint8_t)sub_14301a4b0(a1->f0x48_32, a1->f0x4c_32) != 0) {
                        v1 = 14;
                        sub_14301a320(a1, v1, a2); return;
                    }
                    v17 = a1->f0x2c_32;
                    v18 = v17 == 0;
                    if (v18) {
                        if ((int32_t)sub_144dc06d0(v16, *(uint32_u *)&g_14abbef40) < 7500) {
                            return;
                        }
                        v1 = 11;
                        sub_14301a320(a1, v1, a2); return;
                    }
                    if (((a1->f0x30_32 != 0) | v18) != 0) {
                        return;
                    }
                    if (__builtin_expect(!!((int32_t)sub_144dc06d0(v17, *(uint32_u *)&g_14abbef40) <= 14999), 1)) {
                        return;
                    }
                } else if (a1->f0x30_32 != 0) {
                    return;
                }
                v1 = 12;
            }
        }
    }
    sub_14301a320(a1, v1, a2); return;
}

void sub_143019fa0(struct s_143019fa0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v9, v10, v12, v16, v26;
    uint64_t v2, v6, v7, v8, v11, v13, v15, v17, v18, v19, v21, v22, v23, v24;
    uint128_t v14, v20, v25;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = a1->f0x8_64;
        v7 = v2 * 9 + v2 * 18;
        v8 = v7 + v2;
        a4 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v6 + v8 + 24);
        v9 = v4;
        v10 = v3;
        for (;;) {
            if (((uint8_t)a4 & 0xc) == 0) break;
            v11 = v6 + v8;
            v12 = *(uint32_u *)(v11 + 4);
            if (v12 != 0) {
                if (((uint8_t)a4 & 8) == 0) {
                    if (((uint8_t)a4 & 1) == 0) {
                        v3 = v10;
                        v4 = v9;
                        break;
                    }
                    if ((uint8_t)sub_144db7770(v12) == 0) {
                        v13 = v6 + v2;
                        goto L_b12;
                    }
                    v14 = *(uint32_u *)(v11 + 12);
                    local_78 = *(uint128_t *)(((char *)(a2)) + 112);
                    sub_144dc3790(&local_78, local_68);
                    v15 = sub_143019840(*(uint32_u *)v11, local_68, v14);
                    v16 = a1->f0x4_32;
                    if ((uint8_t)v15 == 0) {
                        v3 = v16;
                        v4 = v16;
                        a4 = __clobbered_r9;
                        v5 = v16;
                        break;
                    }
                    v17 = v16 - 1;
                    if (v2 == v17) {
                        a4 = __clobbered_r9;
                        goto L_b14;
                    }
                    v18 = a1->f0x8_64;
                    v19 = v18 + (v17 * 9 + v17 * 18 + v17);
                    v20 = *(uint128_u *)v19;
                    v21 = v18 + v8;
                    *(uint128_u *)(v21 + 12) = *(uint128_u *)(v19 + 12);
                    *(uint128_u *)v21 = v20;
                    a4 = __clobbered_r9;
                    goto L_b14;
                }
            }
            if (((uint8_t)a4 & 8) != 0) {
                v3 = v9;
                v4 = v3;
                break;
            }
            v13 = v6 + v2;
            v5 = v9;
        L_b12:
            v22 = v13 + v7;
            v23 = v5 - 1;
            if (v2 != v23) {
                v24 = v6 + (v23 * 9 + v23 * 18 + v23);
                v25 = *(uint128_u *)v24;
                *(uint128_u *)(v22 + 12) = *(uint128_u *)(v24 + 12);
                *(uint128_u *)v22 = v25;
            }
        L_b14:
            v26 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v26;
            if (v26 <= (uint32_t)v2) {
                return;
            }
            v6 = a1->f0x8_64;
            a4 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v6 + v8 + 24);
            v9 = v26;
            v3 = v26;
            v10 = v26;
            v5 = v26;
            v4 = v26;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

void sub_14301a150(struct s_14301a150_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v10;
    struct s_14301a150_32 *v6;
    void *v7, *v12;
    uint128_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = v4 << 2;
        v6 = (struct s_14301a150_32 *)sub_144f1f810(*(uint32_u *)(a1->f0x58_64 + v5));
        if (v6 != NULL) {
            local_68 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v7 = (void *)v6->f0x18_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = *(uint128_t *)(((char *)((void *)v6)) + 144);
                v9 = local_58;
                local_88 = *(uint128_t *)(((char *)((void *)v6)) + 160);
                local_78 = v8;
                local_98 = v9;
                local_a8 = v9;
                if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) != 0) {
                    v10 = VCALL(v7, 8)(v7, &local_58, &local_98, &local_a8);
                    v3 = a1->f0x54_32;
                    if ((uint8_t)v10 != 0) {
                        v2 = v2 + 1;
                        continue;
                    }
                }
            }
        }
        v11 = v3 - 1;
        if (v11 != v2) {
            v12 = (void *)a1->f0x58_64;
            *(uint32_u *)(((char *)(v12)) + v5) = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2));
            v4 = a1->f0x54_32 - 1;
        }
        a1->f0x54_32 = v4;
        v3 = v4;
    } while (v2 < v3);
    if (v3 != 0) {
        return;
    }
    a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_14301a270(struct s_14301a270_0 *a1)
{
    uint128_t v1;
    int64_t v2;
    uint32_t v3;
    float v4;
    uint8_t v5;

    if (a1->f0x54_32 == 0) {
        v1 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_142f58cc0)(a1->f0x40_32,   &v2)));
        v3 = a1->f0x48_32;
        if (v3 == 0) {
            v4 = 0.0f;
        } else {
            v2 = (uint32_t)sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
            v4 = (float)v2;
        }
        v5 = v4 >= as_f32((uint32_t)v1) * 1000.0f;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_14301a2d0(struct s_14301a2d0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x60_8;
    if (__builtin_expect(!!((v1 & 2) == 0), 1)) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        return 0;
    }
    if (a1->f0x28_32 == 0) {
        return 0;
    }
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06d0(v2, *(uint32_u *)&g_14abbef40) - 0x3a99 >= 0xffffd8ef) {
            v3 = sub_1454387b0(a2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

int32_t sub_14301a320(void *a1, uint32_t a2, struct s_142d5c3c0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint32_u *)(((char *)(a1)) + 64);
    sub_142f58e90(&local_34, v1, a2);
    sub_14301a540(v1, &local_38);
    v2 = sub_142d5c3c0(local_34, local_38, a3);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2)) = *(uint32_u *)&g_14abbef40;
    }
    return v2;
}

int8_t sub_14301a390(struct s_14301a390_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && a1->f0x18_32 == 0), 1)) {
        v1 = a1->f0x14_32 != 0;
    }
    return v1;
}

int32_t sub_14301a3b0(uint32_t a1)
{
    return sub_142f58be0(a1);
}

int8_t sub_14301a3c0(struct s_14301a3c0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13;
    uint64_t v2, v4, v6, v8, v10, v12, v14;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v2 > 9999) {
            return 1;
        }
    }
    v3 = a1->f0x38_32;
    if (v3 != 0) {
        v4 = sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v4 > 9999) {
            return 1;
        }
    }
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = sub_144dc06d0(v5, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v6 > 4999) {
            return 1;
        }
    }
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = sub_144dc06d0(v7, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v8 > 4999) {
            return 1;
        }
    }
    v9 = a1->f0x10_32;
    if (v9 != 0) {
        v10 = sub_144dc06d0(v9, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v10 > 4999) {
            return 1;
        }
    }
    v11 = a1->f0x18_32;
    if (v11 != 0) {
        v12 = sub_144dc06d0(v11, *(uint32_u *)&g_14abbef40);
        if ((int32_t)v12 > 4999) {
            return 1;
        }
    }
    v13 = a1->f0x14_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = sub_144dc06d0(v13, *(uint32_u *)&g_14abbef40);
    return (int32_t)v14 > 4999;
}

int8_t sub_14301a4b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (((a1 == 0) | (a2 == 0)) == 0) {
        v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
        v2 = (uint32_t)v1 > 4999;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14301a4e0(uint32_t a1, void *a2, struct s_144fc0c70_0 *a3, struct s_140d15620_1 *a4)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_144fc0c70(a3, a4, *(uint32_u *)(((char *)(a2)) + v3));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

void sub_14301a540(uint32_t a1, void *a2)
{
    sub_142f58da0(a2, a1); return;
}

void sub_14301a550(struct s_14301a550_0 *a1, struct s_14301a550_1 *a2)
{
    struct s_14301a550_32 *v1;
    float v2, v13, v24, v35, v46, v57, v68, v79, v90;
    uint32_t v3, v7, v8, v14, v18, v19, v25, v29, v30, v36, v40, v41, v47, v51, v52, v58, v62, v63, v69,
        v73, v74, v80, v84, v85, v91, v95, v96;
    struct s_143019ac0_1 *v4, *v15, *v26, *v37, *v48, *v59, *v70, *v81, *v92;
    struct s_14301a550_33 *v5;
    uint64_t v6, v9, v10, v17, v20, v21, v28, v31, v32, v39, v42, v43, v50, v53, v54, v61, v64, v65, v72,
        v75, v76, v83, v86, v87, v94, v97, v98;
    uint128_t v11, v22, v33, v44, v55, v66, v77, v88, v99;
    void *v12, *v23, *v34, *v45, *v56, *v67, *v78, *v89, *v100;
    struct s_14301a550_34 *v16;
    struct s_14301a550_35 *v27;
    struct s_14301a550_36 *v38;
    struct s_14301a550_37 *v49;
    struct s_14301a550_38 *v60;
    struct s_14301a550_39 *v71;
    struct s_14301a550_40 *v82;
    struct s_14301a550_41 *v93;
    uint8_t local_64[28];

    v1 = (struct s_14301a550_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 49);
    if (v1 == NULL) {
        return;
    }
    sub_14301af40(((struct s_14301af40_0 *)(((char *)((void *)a1)) + 16)), a2->f0x14_32, ((struct s_140006c10_32 *)(v1)));
    v2 = v1->f0x70_f32;
    if (v2 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint128_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 0;
        *(uint32_u *)&local_64[12] = v1->f0x94_32;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v2 * 1000.0f);
        *(uint8_t *)&local_64[24] = 0;
        v3 = a1->f0x4_32;
        v4 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v5 = (struct s_14301a550_33 *)sub_143019ac0(v3, v4, ((struct s_143019ac0_1 *)(local_64)));
        if (v5 == NULL) {
            if (v3 != a1->f0x0_32) {
                v6 = v3;
            } else {
                v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                v4 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v7 * 9 + (uint64_t)v7 * 18 + v7);
                v8 = a1->f0x4_32;
                if (v8 != 0) {
                    memcpy(v4, ((void *)(a1->f0x8_64)), (uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
                }
                v9 = a1->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x8_64 = (uint64_t)v4;
                a1->f0x0_32 = v7;
                v6 = a1->f0x4_32;
            }
            a1->f0x4_32 = v6 + 1;
            v10 = (uint32_t)v6;
            v11 = *(uint128_u *)local_64;
            v12 = ((char *)((void *)v4)) + (v10 * 9 + v10 * 18 + v10);
            *(uint128_u *)(((char *)(v12)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v12 = v11;
        } else {
            v5->f0x18_8 = v5->f0x18_8 & 0xfb;
        }
    }
    v13 = v1->f0x80_f32;
    if (v13 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint128_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 0;
        *(uint8_t *)&local_64[24] = 2;
        *(uint32_u *)&local_64[12] = v1->f0x94_32;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v13 * 1000.0f);
        v14 = a1->f0x4_32;
        v15 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v16 = (struct s_14301a550_34 *)sub_143019ac0(v14, v15, ((struct s_143019ac0_1 *)(local_64)));
        if (v16 == NULL) {
            if (v14 != a1->f0x0_32) {
                v17 = v14;
            } else {
                v18 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                v15 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18);
                v19 = a1->f0x4_32;
                if (v19 != 0) {
                    memcpy(v15, ((void *)(a1->f0x8_64)), (uint64_t)v19 * 9 + (uint64_t)v19 * 18 + v19);
                }
                v20 = a1->f0x8_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x8_64 = (uint64_t)v15;
                a1->f0x0_32 = v18;
                v17 = a1->f0x4_32;
            }
            a1->f0x4_32 = v17 + 1;
            v21 = (uint32_t)v17;
            v22 = *(uint128_u *)local_64;
            v23 = ((char *)((void *)v15)) + (v21 * 9 + v21 * 18 + v21);
            *(uint128_u *)(((char *)(v23)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v23 = v22;
        } else {
            v16->f0x18_8 = v16->f0x18_8 & 0xfb;
        }
    }
    v24 = v1->f0x84_f32;
    if (v24 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint32_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 1;
        *(uint64_u *)&local_64[12] = v1->f0x94_64;
        *(uint8_t *)&local_64[24] = 10;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v24 * 1000.0f);
        v25 = a1->f0x4_32;
        v26 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v27 = (struct s_14301a550_35 *)sub_143019ac0(v25, v26, ((struct s_143019ac0_1 *)(local_64)));
        if (v27 == NULL) {
            if (v25 != a1->f0x0_32) {
                v28 = v25;
            } else {
                v29 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                v26 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v29 * 9 + (uint64_t)v29 * 18 + v29);
                v30 = a1->f0x4_32;
                if (v30 != 0) {
                    memcpy(v26, ((void *)(a1->f0x8_64)), (uint64_t)v30 * 9 + (uint64_t)v30 * 18 + v30);
                }
                v31 = a1->f0x8_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x8_64 = (uint64_t)v26;
                a1->f0x0_32 = v29;
                v28 = a1->f0x4_32;
            }
            a1->f0x4_32 = v28 + 1;
            v32 = (uint32_t)v28;
            v33 = *(uint128_u *)local_64;
            v34 = ((char *)((void *)v26)) + (v32 * 9 + v32 * 18 + v32);
            *(uint128_u *)(((char *)(v34)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v34 = v33;
        } else {
            v27->f0x18_8 = (v27->f0x18_8 & 0xf3) | 8;
        }
    }
    v35 = v1->f0x74_f32;
    if (v35 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint128_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 2;
        *(uint8_t *)&local_64[24] = 2;
        *(uint32_u *)&local_64[12] = v1->f0x94_32;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v35 * 1000.0f);
        v36 = a1->f0x4_32;
        v37 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v38 = (struct s_14301a550_36 *)sub_143019ac0(v36, v37, ((struct s_143019ac0_1 *)(local_64)));
        if (v38 == NULL) {
            if (v36 != a1->f0x0_32) {
                v39 = v36;
            } else {
                v40 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                v37 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v40 * 9 + (uint64_t)v40 * 18 + v40);
                v41 = a1->f0x4_32;
                if (v41 != 0) {
                    memcpy(v37, ((void *)(a1->f0x8_64)), (uint64_t)v41 * 9 + (uint64_t)v41 * 18 + v41);
                }
                v42 = a1->f0x8_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                a1->f0x8_64 = (uint64_t)v37;
                a1->f0x0_32 = v40;
                v39 = a1->f0x4_32;
            }
            a1->f0x4_32 = v39 + 1;
            v43 = (uint32_t)v39;
            v44 = *(uint128_u *)local_64;
            v45 = ((char *)((void *)v37)) + (v43 * 9 + v43 * 18 + v43);
            *(uint128_u *)(((char *)(v45)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v45 = v44;
        } else {
            v38->f0x18_8 = v38->f0x18_8 & 0xfb;
        }
    }
    v46 = v1->f0x88_f32;
    if (v46 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint32_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 2;
        *(uint64_u *)&local_64[12] = v1->f0x94_64;
        *(uint8_t *)&local_64[24] = 10;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v46 * 1000.0f);
        v47 = a1->f0x4_32;
        v48 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v49 = (struct s_14301a550_37 *)sub_143019ac0(v47, v48, ((struct s_143019ac0_1 *)(local_64)));
        if (v49 == NULL) {
            if (v47 != a1->f0x0_32) {
                v50 = v47;
            } else {
                v51 = (v47 > 1 ? v47 >> 1 : 1) + v47;
                v48 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v51 * 9 + (uint64_t)v51 * 18 + v51);
                v52 = a1->f0x4_32;
                if (v52 != 0) {
                    memcpy(v48, ((void *)(a1->f0x8_64)), (uint64_t)v52 * 9 + (uint64_t)v52 * 18 + v52);
                }
                v53 = a1->f0x8_64;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                a1->f0x8_64 = (uint64_t)v48;
                a1->f0x0_32 = v51;
                v50 = a1->f0x4_32;
            }
            a1->f0x4_32 = v50 + 1;
            v54 = (uint32_t)v50;
            v55 = *(uint128_u *)local_64;
            v56 = ((char *)((void *)v48)) + (v54 * 9 + v54 * 18 + v54);
            *(uint128_u *)(((char *)(v56)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v56 = v55;
        } else {
            v49->f0x18_8 = (v49->f0x18_8 & 0xf3) | 8;
        }
    }
    v57 = v1->f0x7c_f32;
    if (v57 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint128_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 3;
        *(uint8_t *)&local_64[24] = 2;
        *(uint32_u *)&local_64[12] = v1->f0x94_32;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v57 * 1000.0f);
        v58 = a1->f0x4_32;
        v59 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v60 = (struct s_14301a550_38 *)sub_143019ac0(v58, v59, ((struct s_143019ac0_1 *)(local_64)));
        if (v60 == NULL) {
            if (v58 != a1->f0x0_32) {
                v61 = v58;
            } else {
                v62 = (v58 > 1 ? v58 >> 1 : 1) + v58;
                v59 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v62 * 9 + (uint64_t)v62 * 18 + v62);
                v63 = a1->f0x4_32;
                if (v63 != 0) {
                    memcpy(v59, ((void *)(a1->f0x8_64)), (uint64_t)v63 * 9 + (uint64_t)v63 * 18 + v63);
                }
                v64 = a1->f0x8_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                a1->f0x8_64 = (uint64_t)v59;
                a1->f0x0_32 = v62;
                v61 = a1->f0x4_32;
            }
            a1->f0x4_32 = v61 + 1;
            v65 = (uint32_t)v61;
            v66 = *(uint128_u *)local_64;
            v67 = ((char *)((void *)v59)) + (v65 * 9 + v65 * 18 + v65);
            *(uint128_u *)(((char *)(v67)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v67 = v66;
        } else {
            v60->f0x18_8 = v60->f0x18_8 & 0xfb;
        }
    }
    v68 = v1->f0x90_f32;
    if (v68 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint32_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 3;
        *(uint64_u *)&local_64[12] = v1->f0x94_64;
        *(uint8_t *)&local_64[24] = 10;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v68 * 1000.0f);
        v69 = a1->f0x4_32;
        v70 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v71 = (struct s_14301a550_39 *)sub_143019ac0(v69, v70, ((struct s_143019ac0_1 *)(local_64)));
        if (v71 == NULL) {
            if (v69 != a1->f0x0_32) {
                v72 = v69;
            } else {
                v73 = (v69 > 1 ? v69 >> 1 : 1) + v69;
                v70 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v73 * 9 + (uint64_t)v73 * 18 + v73);
                v74 = a1->f0x4_32;
                if (v74 != 0) {
                    memcpy(v70, ((void *)(a1->f0x8_64)), (uint64_t)v74 * 9 + (uint64_t)v74 * 18 + v74);
                }
                v75 = a1->f0x8_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                a1->f0x8_64 = (uint64_t)v70;
                a1->f0x0_32 = v73;
                v72 = a1->f0x4_32;
            }
            a1->f0x4_32 = v72 + 1;
            v76 = (uint32_t)v72;
            v77 = *(uint128_u *)local_64;
            v78 = ((char *)((void *)v70)) + (v76 * 9 + v76 * 18 + v76);
            *(uint128_u *)(((char *)(v78)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v78 = v77;
        } else {
            v71->f0x18_8 = (v71->f0x18_8 & 0xf3) | 8;
        }
    }
    v79 = v1->f0x78_f32;
    if (v79 >= 0.0f) {
        *(uint32_u *)local_64 = a2->f0x14_32;
        *(uint128_u *)&local_64[4] = 0;
        *(uint32_u *)&local_64[20] = 4;
        *(uint8_t *)&local_64[24] = 2;
        *(uint32_u *)&local_64[12] = v1->f0x94_32;
        *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v79 * 1000.0f);
        v80 = a1->f0x4_32;
        v81 = (struct s_143019ac0_1 *)a1->f0x8_64;
        v82 = (struct s_14301a550_40 *)sub_143019ac0(v80, v81, ((struct s_143019ac0_1 *)(local_64)));
        if (v82 == NULL) {
            if (v80 != a1->f0x0_32) {
                v83 = v80;
            } else {
                v84 = (v80 > 1 ? v80 >> 1 : 1) + v80;
                v81 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v84 * 9 + (uint64_t)v84 * 18 + v84);
                v85 = a1->f0x4_32;
                if (v85 != 0) {
                    memcpy(v81, ((void *)(a1->f0x8_64)), (uint64_t)v85 * 9 + (uint64_t)v85 * 18 + v85);
                }
                v86 = a1->f0x8_64;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                a1->f0x8_64 = (uint64_t)v81;
                a1->f0x0_32 = v84;
                v83 = a1->f0x4_32;
            }
            a1->f0x4_32 = v83 + 1;
            v87 = (uint32_t)v83;
            v88 = *(uint128_u *)local_64;
            v89 = ((char *)((void *)v81)) + (v87 * 9 + v87 * 18 + v87);
            *(uint128_u *)(((char *)(v89)) + 12) = *(uint128_u *)&local_64[12];
            *(uint128_u *)v89 = v88;
        } else {
            v82->f0x18_8 = v82->f0x18_8 & 0xfb;
        }
    }
    v90 = v1->f0x8c_f32;
    if (!(v90 >= 0.0f)) {
        return;
    }
    *(uint32_u *)local_64 = a2->f0x14_32;
    *(uint32_u *)&local_64[4] = 0;
    *(uint32_u *)&local_64[20] = 4;
    *(uint64_u *)&local_64[12] = v1->f0x94_64;
    *(uint8_t *)&local_64[24] = 10;
    *(uint32_u *)&local_64[8] = f32_to_i64_trunc(v90 * 1000.0f);
    v91 = a1->f0x4_32;
    v92 = (struct s_143019ac0_1 *)a1->f0x8_64;
    v93 = (struct s_14301a550_41 *)sub_143019ac0(v91, v92, ((struct s_143019ac0_1 *)(local_64)));
    if (v93 == NULL) {
        if (v91 != a1->f0x0_32) {
            v94 = v91;
        } else {
            v95 = (v91 > 1 ? v91 >> 1 : 1) + v91;
            v92 = (struct s_143019ac0_1 *)sub_144d9c140(4, (uint64_t)v95 * 9 + (uint64_t)v95 * 18 + v95);
            v96 = a1->f0x4_32;
            if (v96 != 0) {
                memcpy(v92, ((void *)(a1->f0x8_64)), (uint64_t)v96 * 9 + (uint64_t)v96 * 18 + v96);
            }
            v97 = a1->f0x8_64;
            if (v97 != 0) {
                sub_144d9c130(v97);
            }
            a1->f0x8_64 = (uint64_t)v92;
            a1->f0x0_32 = v95;
            v94 = a1->f0x4_32;
        }
        a1->f0x4_32 = v94 + 1;
        v98 = (uint32_t)v94;
        v99 = *(uint128_u *)local_64;
        v100 = ((char *)((void *)v92)) + (v98 * 9 + v98 * 18 + v98);
        *(uint128_u *)(((char *)(v100)) + 12) = *(uint128_u *)&local_64[12];
        *(uint128_u *)v100 = v99;
    } else {
        v93->f0x18_8 = (v93->f0x18_8 & 0xf3) | 8;
    }
    return;
}

void sub_14301af40(struct s_14301af40_0 *a1, uint32_t a2, struct s_14301af40_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a3->f0xc_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14301afc0(((struct s_1402ec3d0_0 *)(a1)), a3);
        a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x54_32;
    }
    if ((uint32_t)v2 == a1->f0x50_32) {
        sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 80)), ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
        v2 = a1->f0x54_32;
    }
    v3 = (void *)a1->f0x58_64;
    a1->f0x54_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}

void sub_14301afc0(struct s_14301afc0_0 *a1, struct s_14301afc0_1 *a2)
{
    sub_145835130(a1);
    a1->f0x40_32 = a2->f0xc_32;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}
