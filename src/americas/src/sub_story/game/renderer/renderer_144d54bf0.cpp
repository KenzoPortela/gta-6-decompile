#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d54bf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"

void *sub_144d54bf0(void *a1, struct s_144d54bf0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146748130 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_53(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146748130 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146748130 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

void sub_144d54c90(uint64_t a1, uint64_t a2, struct s_144d54c90_2 *a3, uint64_t a4)
{
    struct s_144d554e0_0 *v1;
    struct s_144d54c90_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d554e0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d554e0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d54c90_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d54d10(uint64_t a1, struct s_144d54d10_1 *a2, struct s_144d54d10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55490_0 *v1;
    uint128_t local_18;

    if (a2->f0xb8_8 == 0) {
        v1 = (struct s_144d55490_0 *)a3->f0x10_64;
        local_18 = *(uint128_u *)(*(uint64_u *)(a6 + 16) + 64);
        sub_144d55490(v1, &local_18);
    }
    return;
}

void sub_144d54d50(uint64_t a1, struct s_144d54d50_1 *a2, struct s_144d54d50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d54d50_32 *v1;

    v1 = (struct s_144d54d50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d553c0(((struct s_144d553c0_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d54d70(uint64_t a1, struct s_144d54d70_1 *a2, struct s_144d54d70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d54d70_32 *v1;

    v1 = (struct s_144d54d70_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d55320(((struct s_144d55320_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d54d90(uint64_t a1, uint64_t a2, struct s_144d54d90_2 *a3, uint64_t a4)
{
    struct s_144d54e10_0 *v1;
    struct s_144d54d90_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d54e10_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d54e10(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d54d90_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d54e10(struct s_144d54e10_0 *a1, void *a2)
{
    struct s_144d54e10_32 *v1;
    float v2, v6;
    struct s_144d54e10_34 *v3;
    double v4, v9;
    bool v5;
    uint64_t v7, v8;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint8_t local_2d8[63];
    uint8_t local_299[65];
    uint8_t local_258[16];
    uint8_t local_238[16];
    uint8_t local_218[16];
    uint8_t local_1f8[16];
    uint8_t local_1d8[16];
    uint8_t local_1b8[16];
    uint8_t local_198[16];
    uint8_t local_178[16];
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint8_t local_f8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_78[16];

    v1 = (struct s_144d54e10_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 250.0f;
    } else {
        v3 = ((struct s_144d54e10_34 *)(*(ptr_u *)(v1->f0x20_64 + 16)));
        v2 = as_f32(as_u32(v3->f0x108_f32 - v3->f0x100_f32) & 0x7fffffff) * 0.025f;
    }
    v4 = a1->f0x48_f64;
    v5 = f64_unordered(v4, 0.0);
    if (f64_lessgreater(v4, 0.0) || v5) {
        v6 = (float)v4;
    } else {
        v6 = v2 / as_f32((uint32_t)as_u128(tanf((float)(a1->f0x50_f64 * 0.017453292519943295) * 0.5f)));
    }
    *(uint128_u *)&local_299[5] = 0;
    *(uint128_u *)&local_299[25] = 0;
    *(uint32_u *)&local_299[53] = 0;
    *(uint64_u *)&local_299[45] = 0;
    *(float_u *)&local_299[1] = v6;
    *(float_u *)&local_299[21] = v6;
    *(uint32_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    *(uint32_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0;
    *(uint32_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint32_u *)&local_299[41] = 0x3f800000;
    *(uint32_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_299[57] = 0x3f800000;
    v7 = 0;
    v8 = (uint64_t)local_258;
    do {
        v9 = (double)*(float_u *)(local_2d8 + (v7 << 2) + 64);
        v10 = *(uint32_u *)v8;
        if ((v10 & 0x1e) <= 9) goto continue_b9;
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v8)));
        }
    continue_b9:
        *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xffffffe0) | 4;
        *(double_u *)(v8 + 16) = v9;
        v7 = v7 + 1;
        v8 = v8 + 32;
    } while (v7 != 16);
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_299, a2, ((void *)("flash.geom.Matrix3D")), 16, ((uint64_t)(local_258)));
    v11 = *(uint32_u *)local_78;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v12 = *(uint32_u *)local_98;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v13 = *(uint32_u *)local_b8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v14 = *(uint32_u *)local_d8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    v15 = *(uint32_u *)local_f8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
        }
    }
    v16 = *(uint32_u *)local_118;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
        }
    }
    v17 = *(uint32_u *)local_138;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
        }
    }
    v18 = *(uint32_u *)local_158;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
        }
    }
    v19 = *(uint32_u *)local_178;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
        }
    }
    v20 = *(uint32_u *)local_198;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
        }
    }
    v21 = *(uint32_u *)local_1b8;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
        }
    }
    v22 = *(uint32_u *)local_1d8;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
        }
    }
    v23 = *(uint32_u *)local_1f8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1f8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1f8)));
        }
    }
    v24 = *(uint32_u *)local_218;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_218)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_218)));
        }
    }
    v25 = *(uint32_u *)local_238;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_238)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_238)));
        }
    }
    v26 = *(uint32_u *)local_258;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_258)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_258)));
        }
    }
    return;
}

void sub_144d55320(struct s_144d55320_0 *a1, double a2)
{
    void *v1, *v3, *v4;
    int64_t v2;
    uint8_t local_38[12];

    a1->f0x50_f64 = (double)(float)a2;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16);
    VCALL(v1, 18)(v1, local_38);
    v2 = a1->f0x50_64;
    a1->f0x48_64 = (uint64_t)sub_144d50120(v2, *(float_u *)&local_38[8] - *(float_u *)local_38);
    v3 = (void *)a1->f0x58_64;
    if (v3 != NULL) {
        VCALL(v3, 40)(v3, v2);
        v4 = (void *)a1->f0x58_64;
        sub_14534a100(a1->f0x48_64);
        VCALL(v4, 42)(v4);
    }
    return;
}

void sub_144d553c0(struct s_144d553c0_0 *a1, double a2)
{
    void *v1, *v2, *v3;
    uint8_t local_28[12];

    a1->f0x48_f64 = (double)(float)a2;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16);
    VCALL(v1, 18)(v1, local_28);
    a1->f0x50_64 = (uint64_t)sub_144d55460(a1->f0x48_64, *(float_u *)&local_28[8] - *(float_u *)local_28);
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 40)(v2);
        v3 = (void *)a1->f0x58_64;
        sub_14534a100(a1->f0x48_64);
        VCALL(v3, 42)(v3);
    }
    return;
}

double sub_144d55460(double a1, float a2)
{
    double v1;

    v1 = as_f64((uint64_t)as_u128(atan((double)a2 / (a1 + a1)))) * 114.59155902616465;
    return v1;
}

void sub_144d55490(struct s_144d55490_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = v_fconvert64to32x2(*(uint128_u *)a2);
    a1->f0x40_64 = v1;
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        local_28 = v1;
        sub_1445bda60(local_30, &local_28);
        VCALL(v2, 44)(v2, local_30);
    }
    return;
}

void sub_144d554e0(struct s_144d554e0_0 *a1, void *a2)
{
    double v1, v2;
    void *v3;
    struct s_144d554e0_34 *v4;
    uint32_t v5, v6, v7;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_58[24];
    uint8_t local_38[24];

    v1 = (double)a1->f0x40_f32;
    *(uint32_u *)local_58 = 4;
    *(uint64_u *)&local_58[8] = 0;
    *(double_u *)&local_58[16] = v1;
    v2 = (double)a1->f0x44_f32;
    *(uint32_u *)local_38 = 4;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(double_u *)&local_38[16] = v2;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 968);
    local_7c = 2;
    VCALL(v3, 12)(v3, local_78, &local_7c, local_58, 1, 1);
    v4 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_78[16]));
    if (*(uint64_u *)a2 != (uint64_t)v4) {
        if (v4 != NULL) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140f03990(a2);
        *(ptr_u *)a2 = v4;
    }
    v5 = *(uint32_u *)local_78;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v6 = *(uint32_u *)local_38;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
        }
    }
    v7 = *(uint32_u *)local_58;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_53(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733da8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146748130 *class_146748130::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733da8)));
    this->vt = ((struct class_146748130_vtbl *)((void *)&g_146748130));
    return this;
}
