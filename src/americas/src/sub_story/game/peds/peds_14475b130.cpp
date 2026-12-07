#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14475b130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_143050f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1437323c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/frontend/frontend_143b967b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b96830.h"
#include "americas/src/sub_story/game/frontend/frontend_143b96850.h"
#include "americas/src/sub_story/game/task/ai_143b96930.h"
#include "americas/src/sub_story/game/task/ai_143b969b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146670eb0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 7), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14475b800(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14475b840(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475bb00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475b880(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143051800(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14475b390(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_14475b520(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14475bc00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475bb50(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_14475b5b0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475bc60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475bc50(this);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_146670eb0::vf31()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x160_32;
    if (v1 != 0) {
        v2 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), v1); return;
        }
    }
    return;
}

int32_t class_146670eb0::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if ((v1 | (a2 == 7)) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((int32_t)a2 >= 0) {
            if (__builtin_expect(!!(a2 > 7), 1)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 1: case 2:
                goto L_14475b300;
            case 3:
                if (a3 == 0) {
                    sub_14475b390(this);
                    return 0;
                }
                if (!v1) {
                    sub_143051800(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                v2 = 0;
                break;
            case 4:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_14475b4a0(this);
                    return 0;
                }
                if (__builtin_expect(!!(!v1), 1)) {
                    sub_14475b4e0(this);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_14475b520(this);
                return 0;
            case 5:
                if (a3 == 0) {
                    return 0;
                }
                if (!v1) {
                    sub_14475b5b0(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 6:
                return 1;
            case 7:
                if (a3 != 1) goto L_14475b300;
                return 1;
            default:
                __unreachable();
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            return v2;
        }
    L_14475b300:
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
}

void sub_14475b390(struct class_146670eb0 *a1)
{
    struct s_14475b390_32 *v1;
    struct s_14475b390_33 *v2;
    struct s_14475b390_34 *v3;
    void *v4;
    uint64_t v5, v7, v9, v10, v11;
    struct s_14475b390_35 *v6;
    uint8_t v8;
    uint32_t local_24;

    v1 = (struct s_14475b390_32 *)a1->f0x10_64;
    v2 = (struct s_14475b390_33 *)sub_141461b60(v1->f0x9c_32);
    v3 = (struct s_14475b390_34 *)sub_14475b6b0(a1);
    if (v2 == NULL) {
        if (v3 == NULL || v3->f0x1c_8 != 0) goto L_b11;
    } else {
        v4 = (void *)sub_143b96850(v2, v1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            VCALL(v4, 2)(v4, &local_24);
            v5 = local_24;
        }
        v6 = (struct s_14475b390_35 *)v2->f0x6120_64;
        v7 = sub_143b93f70(v6, 32, v5, v3);
        if ((v6 != NULL && (v6->f0x60_8 & 0x40) != 0) || v3 == NULL) goto L_b11;
        if (v3->f0x1c_8 != 0) goto L_b11;
        if ((uint8_t)v7 != 0) {
            v8 = 0;
            goto L_b16;
        }
    }
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = v9 >> 32;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + v10;
    *(uint64_u *)&g_146df5b88 = v11;
    v8 = v3->f0x18_f32 > (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f;
L_b16:
    if (__builtin_expect(!!(a1->f0x130_8 == v8), 0)) {
        return;
    }
    a1->f0x130_8 = v8;
    return;
L_b11:
    if (a1->f0x130_8 == 0) {
        return;
    }
    a1->f0x130_8 = 0;
    return;
}

void sub_14475b4a0(struct class_146670eb0 *a1)
{
    struct s_14475b4a0_32 *v1;

    v1 = (struct s_14475b4a0_32 *)sub_14475b6b0(a1);
    if (v1 != NULL) {
        if (a1->f0x130_8 != 0 && v1->f0x1c_8 == 0) {
            sub_14475b6f0(a1); return;
        }
    }
    return;
}

void sub_14475b4e0(struct class_146670eb0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x148_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) != 0) {
            return;
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14475b5e0(a1); return;
    }
    return;
}

void sub_14475b520(struct class_146670eb0 *a1)
{
    struct s_140849ca0_0 *v1;
    struct s_14475b520_32 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_14[4];

    v1 = (struct s_140849ca0_0 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_14475b520_32 *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_14175f090(v2) != 0) {
        return;
    }
    v3 = sub_144f3aef0(v2->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_1450e52e0(((void *)(v3 + 16)), 132);
        if ((uint32_t)v4 != 0) {
            v5 = sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v5 <= *(uint32_u *)&g_149e44304) {
                return;
            }
        }
    }
    sub_143b969b0(v1, local_14, v2);
    return;
}

void sub_14475b5b0(struct class_146670eb0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    return;
}

void sub_14475b5e0(struct class_146670eb0 *a1)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v8, v9;
    struct s_14475b5e0_32 *v6;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (int64_t)v1 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    for (;;) {
        v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v4 << 3) - 8)));
        if ((v6->f0xd0_32 & 0x7ff) == 114) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b13;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b13:
        if (v4 == 0) {
            v2 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    a1->f0x118_32 = 5;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void *sub_14475b6b0(struct class_146670eb0 *a1)
{
    struct s_143b96800_0 *v1;
    void *v2;

    v1 = (struct s_143b96800_0 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_143b967b0(v1, a1->f0x10_64);
        if (v2 == NULL) {
            return ((void *)(sub_143b96830()));
        }
    }
    return v2;
}

void sub_14475b6f0(struct class_146670eb0 *a1)
{
    struct s_14475b6f0_32 *v1;
    float v2, v5;
    uint64_t v3, v6, v10, v11;
    struct s_14475b6f0_33 *v4;
    uint32_t v7, v8, v9;
    struct s_140264ac0_0 *v12;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = (struct s_14475b6f0_32 *)sub_14475b6b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (struct s_14475b6f0_33 *)a1->f0x10_64;
    v5 = (v1->f0x10_f32 - v2) * 3.051851e-5f;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v2) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    if (a1->f0x148_32 != v7) {
        a1->f0x148_32 = v7;
    }
    sub_143b90dc0(((struct s_140085e10_32 *)(v1)), &local_1c, v4);
    v8 = local_1c;
    if (v8 == 0) {
        return;
    }
    if (a1->f0x160_32 != v8) {
        a1->f0x160_32 = v8;
    }
    v9 = v4->f0x9c_32;
    v10 = ((uint64_t)(sub_144d9f7c0(v9)));
    if (v10 != 0) {
        v11 = sub_144e6ea40(v9);
        if (v11 != 0) {
            v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v11)));
            local_1d = 1;
            sub_140264ac0(v12, v8, &local_1d, 0x8000);
            sub_140fc8c50(((struct s_140030170_0 *)(v10 + 8144)));
        }
    }
    return;
}

void sub_14475b800(struct class_146670eb0 *a1)
{
    struct s_14475b800_32 *v1;

    v1 = (struct s_14475b800_32 *)sub_14475b6b0(a1);
    if (v1 != NULL && v1->f0x1c_8 == 1) {
        sub_14475b6f0(a1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_14475b840(struct class_146670eb0 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_14475bcf0(a1, &local_11);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_14475b880(struct class_146670eb0 *a1)
{
    struct s_14475b880_32 *v1;
    struct s_143b96850_0 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v4;
    struct s_14529f360_0 *v5;
    uint64_t v14;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[20];
    uint8_t local_4e8[164];
    uint8_t local_438[144];
    uint128_t local_3a8;

    v1 = (struct s_14475b880_32 *)a1->f0x10_64;
    v2 = (struct s_143b96850_0 *)sub_141461b60(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (void *)sub_143b96850(v2, v1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v4, 5)(v4))), &local_3a8);
            v3 = local_3a8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v5 != NULL) {
            local_528 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_528, &local_518);
            v6 = v_fsub32x4(v3, local_518);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
            v12 = atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 7, 7));
            *(ptr_u *)local_508 = (void *)&g_1466e16e8;
            v13 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
            sub_14087ac50(((struct class_1464029b0 *)(local_4e8)));
            *(ptr_u *)local_508 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_508[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_4e8)));
            v14 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_4e8[112] = 0;
            *(uint64_u *)&local_4e8[136] = v14;
            *(uint64_u *)&local_4e8[120] = 0;
            *(uint32_u *)&local_4e8[160] = 0xbf800000;
            *(uint32_u *)&local_4e8[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_508)), v13);
            sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_508)), *(float_u *)&g_149e44300 * 0.017453292f);
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->ctor_8(((struct s_140003340_34 *)(local_508)), 0);
            sub_140f20540(v5, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(&local_3a8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_438)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->dtor();
        }
    }
    return;
}

void sub_14475bb00(struct class_146670eb0 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_14475bb50(struct class_146670eb0 *a1)
{
    struct s_14475bb50_32 *v1;
    struct s_140849ca0_0 *v2;
    uint64_t v3, v4, v5;
    struct s_14475bb50_33 *v6;
    uint8_t local_1c[4];

    v1 = (struct s_14475bb50_32 *)a1->f0x10_64;
    v2 = (struct s_140849ca0_0 *)sub_141461b60(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14175f090(v1) == 0) {
            v3 = sub_144f3aef0(v1->f0x9c_32);
            if (v3 == 0) {
                sub_143b96930(v2, local_1c, v1);
            } else {
                v4 = sub_1450e52e0(((void *)(v3 + 16)), 132);
                if ((uint32_t)v4 == 0) {
                    sub_143b96930(v2, local_1c, v1);
                } else {
                    v5 = sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40);
                    if ((uint32_t)v5 > *(uint32_u *)&g_149e44304) {
                        sub_143b96930(v2, local_1c, v1);
                    }
                }
            }
        }
    }
    v6 = (struct s_14475bb50_33 *)sub_14475b6b0(a1);
    if (v6 != NULL) {
        if (a1->f0x130_8 != 0 && v6->f0x1c_8 == 0) {
            sub_14475b6f0(a1);
        }
    }
    return;
}

void sub_14475bc00(struct class_146670eb0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x148_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14475b5e0(a1); return;
    }
    return;
}

void sub_14475bc50(struct class_146670eb0 *a1)
{
    sub_14475bca0(a1); return;
}

void sub_14475bc60(struct class_146670eb0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) == 0) {
        return;
    }
    a1->f0xca_8 = a1->f0xca_8 & 0xfd;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a1->f0x118_32); return;
}

void sub_14475bca0(struct class_146670eb0 *a1)
{
    uint8_t local_e8[160];

    sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
    *(uint64_u *)&local_e8[152] = 0x40000000d;
    sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), *(uint32_u *)(a1->f0x10_64 + 156));
    return;
}

int32_t sub_14475bcf0(struct class_146670eb0 *a1, void *a2)
{
    bool v1;

    *(uint8_t *)a2 = 1;
    v1 = (a1->f0xd0_32 & 0xfe000000) == 0x8000000;
    *(uint8_t *)a2 = v1;
    return (uint32_t)v1 << 2;
}
