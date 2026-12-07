#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_1416a3b50.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466d57e0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_141407030(this);
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1414073f0(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_144b0a5f0(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_144b0a680(this);
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144b0a750(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141407090(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        case 5:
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

int32_t sub_141407030(struct class_1466d57e0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x100_8 != 1) {
        v1 = a1->f0x104_32;
        if (v1 != 3) {
            if (v1 != 2) {
                if (v1 != 1) {
                    if (v1 != 0) {
                        return 1;
                    }
                    v2 = 1;
                } else {
                    v2 = 2;
                }
            } else {
                v2 = 3;
            }
        } else {
            v2 = 4;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        a1->f0x100_8 = 0;
    }
    return 0;
}

void sub_141407090(struct class_1466d57e0 *a1)
{
    struct s_141407090_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5, *v6, *v7, *v8, *v9;

    v1 = (struct s_141407090_32 *)a1->f0x10_64;
    v2 = a1->f0x108_32;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v3, (uint8_t)v2 & 1, (uint8_t)((v2 & 2) >> 1)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (a1->f0x18_64 != 0) {
        return;
    }
    v4 = sub_144da10f0(v3) + 1616;
    v5 = *(ptr_u *)(*(uint64_u *)v4 + 40);
    if (((v5 == a1) | (v5 == NULL)) == 0) {
        if ((uint8_t)sub_141407210(v1, v5) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v6 = *(ptr_u *)(*(uint64_u *)v4 + 48);
    if (((v6 == a1) | (v6 == NULL)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141407210(v1, v6) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v7 = *(ptr_u *)(*(uint64_u *)v4 + 56);
    if (__builtin_expect(!!(((v7 == a1) | (v7 == NULL)) == 0), 0)) {
        if ((uint8_t)sub_141407210(v1, v7) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)v4 + 64);
    if (((v8 == a1) | (v8 == NULL)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141407210(v1, v8) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v9 = *(ptr_u *)(*(uint64_u *)v4 + 72);
    if (((v9 == a1) | (v9 == NULL)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141407210(v1, v9) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    return;
}

uint64_t sub_141407210(struct s_141407210_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141407210_32 *v2;

    if (a1 == NULL) {
        v1 = 18;
    } else {
        v2 = (struct s_141407210_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 18;
        } else {
            v1 = v2->f0x1f40_32;
        }
    }
    return VCALL(a2, 78)(a2, v1);
}

int32_t sub_141407260(struct s_141407260_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v2 >= a1->f0x68_32) goto continue_b5;
            v4 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 78))(v4, a2)   != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        continue_b5:
            v2 = v2 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < (uint32_t)v1);
            if (v2 == (uint32_t)v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t class_146404bd0__vf78(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)0x17704 >> ((uint8_t)a2 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a2 < 17));
}

int8_t class_14665a4f0::vf78(uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;

    v1 = this->f0x68_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        v3 = 1;
        for (;;) {
            if (v2 >= this->f0x68_32) goto continue_b5;
            v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 32);
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 78))(v4, a2)   != 0) {
                    return ((a2 == 9) | v3) & 1;
                }
            }
        continue_b5:
            v2 = v2 + 1;
            v3 = v2 < (uint32_t)v1;
            if (v2 == (uint32_t)v1) {
                return ((a2 == 9) | v3) & 1;
            }
        }
    }
    return ((a2 == 9) | 0) & 1;
}

uint64_t class_146660100__vf78(uint64_t a1, uint32_t a2)
{
    return sub_141407360(a2);
}

uint64_t sub_141407360(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x97704 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 20));
}

int8_t class_14634d550::vf78()
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = this->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (v2 >= this->f0x68_32) goto continue_b5;
            v3 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = VCALL(v3, 78)(v3);
                if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                    return 1;
                }
            }
        continue_b5:
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    v5 = (void *)this->f0x118_64;
    if (v5 != NULL) {
        v4 = VCALL(v5, 78)(v5);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1414073f0(struct class_1466d57e0 *a1)
{
    uint32_t v1;
    struct s_1414073f0_33 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    struct s_1440df760_2 *v9;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[68];
    uint8_t local_b8[116];

    v1 = a1->f0x104_32;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        return 0;
    }
    v2 = (struct s_1414073f0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            if (v1 != 0) {
                return 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_108[56] = 0;
            *(uint64_u *)local_108 = 0x1ffff00000000;
            *(uint8_t *)&local_108[8] = 0;
            *(uint32_u *)&local_108[12] = 0;
            *(uint8_t *)&local_108[48] = 0;
            *(uint32_u *)&local_108[64] = 0;
            *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[50] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_b8[88] = 0;
            *(uint64_u *)&local_b8[96] = 0x4cbebc2000000000;
            *(uint32_u *)&local_b8[104] = 0;
            *(uint32_u *)&local_b8[112] = 0xbf800000;
            if (a1->f0x10c_8 != 1) {
                sub_1440e3740(((struct s_1440debb0_2 *)(local_b8)), v2, 0);
            } else {
                local_148 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_148, &local_128);
                v3 = ((char *)((void *)a1)) + 272;
                v4 = *(uint128_t *)v3;
                v5 = v_fsub32x4(v4, local_128);
                v6 = v_fmul32x4(v5, v5);
                v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                v8 = as_f32(rsqrtss(as_u32(v7)));
                if (!(12.0f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))))) {
                    return 1;
                }
                v9 = (struct s_1440df760_2 *)a1->f0x120_64;
                local_138 = *(uint128_t *)v3;
                sub_1440df760(((struct s_1440df760_0 *)(local_108)), &local_138, v9);
                local_118 = v4;
                sub_1440e38a0(((struct s_1440debb0_2 *)(local_b8)), v2, &local_118, 0);
            }
            sub_1440db5d0(v2->f0x9c_32, local_108);
            return 0;
        }
        *(uint64_u *)local_108 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_108[8] = 0xbf800000;
        *(uint64_u *)&local_108[16] = 0x30ffffffff;
        if (__builtin_expect(!!(a1->f0x128_8 == 1), 0)) {
            *(uint32_u *)&local_108[4] = a1->f0x12c_32;
        }
        sub_144b0a850(v2->f0x9c_32, ((struct s_140001830_35 *)(local_108)));
    } else {
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0xbf800000;
        *(uint64_u *)&local_108[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_108[32] = 0xff7fffff;
        *(uint32_u *)&local_108[40] = 0;
        *(uint32_u *)&local_108[44] = a1->f0x108_32;
        sub_1416a3b50(v2->f0x9c_32, local_108);
    }
    return 0;
}
