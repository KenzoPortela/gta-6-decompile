#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b85c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_141d5bbf0.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/peds/peds_14383c110.h"
#include "americas/src/sub_story/game/audio/audio_1443b9c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"
#include "americas/src/sub_story/game/animation/animation_145b271c0.h"

struct class_1466e0310 *class_1466e0310::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_3(a2);
    this->vt = ((struct class_1466e0310_vtbl *)((void *)&g_1466e0310));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_64 = 0x1ffff;
    sub_140406f40(((struct s_140406f40_0 *)(((char *)((void *)this)) + 512)));
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf9;
    if ((*(uint8_t *)&g_14a95502f & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x200000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x200000000000000);
    }
    this->f0x1e0_32 = 0;
    return this;
}

struct class_1465f5630 *class_1465f5630::ctor_3(struct class_1461bf888 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465f5630_vtbl *)((void *)&g_1465f5630));
    return this;
}

struct class_1466e0310 *class_1466e0310::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_144b85d10_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_1450cb0e0_0 *)this->f0x210_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 528);
    }
    this->f0x210_64 = 0;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 512)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_1466e0310 *class_1466e0310::vf4()
{
    struct s_144b85e20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466e0310 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466e0310 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466e0310 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466e0310::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144b86130(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_144b862c0(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 == 1) {
                sub_144b86220(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b86180(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_144b862f0(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b86350(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b86330(this->f0x1f8_32);
            return 0;
        case 4:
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

int32_t class_1466e0310::vf28()
{
    uint32_t v1, v3, v5, v7, v10, v11, v14, v15, v16, v17, v18;
    struct s_144b85f80_32 *v2;
    void *v4;
    struct s_144b85f80_33 *v6;
    uint64_t v8, v12;
    struct s_144b85f80_35 *v9;
    struct s_144b85f80_34 *v13;

    v1 = this->f0x1f8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v4 = (void *)v2->f0x0_64;
            if (v4 != NULL) {
                v5 = v1;
                goto L_b14;
            }
        }
    }
    v6 = (struct s_144b85f80_33 *)sub_1443b9c60(this);
    v7 = this->f0x1f8_32;
    if (v6 == NULL) {
        v5 = v7;
    } else {
        v8 = v6->f0x30_64;
        if (v7 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            }
        } else {
            v12 = 0;
        }
        if (v12 == v8) {
            v5 = v7;
        } else {
            if (v8 == 0) {
                this->f0x1f8_32 = 0x1ffff;
                return 1;
            }
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            this->f0x1f8_32 = v15;
            v5 = v15;
        }
    }
    if (v5 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v16 & v2->f0x30_32) != 0) {
        return 1;
    }
    if ((v16 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 1;
    }
    v4 = (void *)v2->f0x0_64;
    if (v4 == NULL) {
        return 1;
    }
L_b14:
    v17 = v5 & 0x1ffff;
    if (sub_144dd7540(*(uint32_u *)(((char *)(v4)) + v2->f0x8_32 * v17 + 156)) == 0) {
        return 1;
    }
    v18 = (uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v4)) + v17 * v2->f0x8_32 + 156)) ^ 1;
    return v18;
}

void sub_144b86130(struct class_1466e0310 *a1)
{
    struct s_144b86130_33 *v1;
    uint64_t v2;

    v1 = (struct s_144b86130_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (v1->f0x14a0_f32 > 0.0f) {
            v2 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    v2 = 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b86180(struct class_1466e0310 *a1)
{
    struct s_144b86180_32 *v1;
    uint128_t v2;
    struct s_144b86180_33 *v3;

    v1 = (struct s_144b86180_32 *)a1->f0x10_64;
    v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
    sub_145b27650(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 512)), v1, v2, *(uint32_u *)&g_14a954cdc, 0.017453292f * *(float_u *)&g_14a954ce0, 0.017453292f * *(float_u *)&g_14a954ce4, 0, 0x3e4ccccd, 0, 0);
    v3 = (struct s_144b86180_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x173_8 = v3->f0x173_8 | 0x10;
    }
    return;
}

void sub_144b86220(struct class_1466e0310 *a1)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_144b86540(a1) == 0) {
        if (a1->f0x218_8 != 1) {
            return;
        }
        v1 = ((char *)((void *)a1)) + 512;
        sub_141d5bbf0(((struct s_140406f40_0 *)(v1)));
        if (a1->f0x268_8 != 1) {
            return;
        }
        if (a1->f0x269_8 != 0) {
            sub_1457d8f50(((struct s_140406f40_0 *)(v1)));
            *(uint128_t *)(((char *)((void *)a1)) + 640) = *(uint128_t *)(((char *)((void *)a1)) + 624);
            v2 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (a1->f0xd4_f32 > *(float_u *)&g_14a954cd8) {
            sub_1457d8f50(((struct s_140406f40_0 *)(v1)));
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    v2 = 4;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b862c0(struct s_144b862c0_0 *a1)
{
    struct s_144b862c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144b862c0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x173_8 = v1->f0x173_8 & 0xef;
        }
    }
    return;
}

void sub_144b862f0(struct class_1466e0310 *a1)
{
    uint64_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_144b865e0)(a1,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = 3;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144b86540)(a1, 3)   == 0) {
            return;
        }
        v2 = 4;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b86330(uint32_t a1)
{
    struct s_144b86330_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_14383c110(((struct s_140001440_32 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))); return;
}

void sub_144b86350(struct class_1466e0310 *a1)
{
    struct s_144b86350_32 *v1;
    uint128_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144e52850(*(uint32_u *)(v1->f0x0_64 + (a1->f0x1f8_32 & 0x1ffff) * v1->f0x8_32 + 156)) != 0) {
        v2 = sub_144b863d0(a1);
        a1->f0x1e0_32 = v2;
        sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    }
    if ((uint8_t)sub_144b86540(a1) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4); return;
}

float sub_144b863d0(struct class_1466e0310 *a1)
{
    struct s_144b863d0_32 *v1;
    uint32_t v2;
    struct s_144b863d0_33 *v3;
    float v4, v8, v9, v10, v12;
    struct s_144b863d0_34 *v5;
    uint128_t v6, v7, v14, v15, v16;
    bool v11, v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x1f8_32 & 0x1ffff;
    v3 = (struct s_144b863d0_33 *)sub_144da6540(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (v3 == NULL) {
        v4 = 1.0f;
    } else {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_68 = *(uint128_t *)(v5->f0x0_64 + v2 * v5->f0x8_32 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        v6 = v_fsub32x4(local_48, local_58);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8;
        v11 = 1.1754944e-38f <= v8;
        v12 = as_f32((uint32_t)sub_14283d430(v3->f0xb90_32));
        if (!(v12 > 1.0f)) {
            v13 = f32_unordered(v12, 1.0f);
            if (f32_lessgreater(v12, 1.0f) || v13) {
                return f32_max_x86(a1->f0x1e0_f32, 1.0f);
            }
            v14 = 0x40200000;
            v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v16 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
        } else {
            v14 = 0x40500000;
            v15 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v16 = u128(0x4000000040000000, 0x4000000040000000);
        }
        v4 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)-(int32_t)v11 & as_u32(v10))), 0, 32), v16, v15));
    }
    return f32_max_x86(a1->f0x1e0_f32, v4);
}

int8_t sub_144b86540(struct class_1466e0310 *a1)
{
    uint64_t v1, v8;
    uint8_t v2;
    uint32_t v3, v5, v6;
    struct s_144b86540_33 *v4;
    void *v7;

    v1 = ((uint64_t)(sub_144eb37f0(((void *)(sub_144eb3780(*(uint32_u *)(a1->f0x10_64 + 156)) + 64)))));
    v2 = 1;
    if (v1 != 0) {
        return v2;
    }
    if (a1->f0xd8_f32 > *(float_u *)&g_14a954d08) {
        return v2;
    }
    v3 = a1->f0x1f8_32;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = sub_1409f52e0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                v2 = (uint8_t)v8 ^ 1;
            }
        }
    }
    return v2;
}

void sub_144b865e0(struct class_1466e0310 *a1)
{
    uint32_t v1;
    struct s_144b865e0_32 *v2;
    uint128_t v3, v4;
    float v5;
    struct s_144b865e0_33 *v6;
    struct s_144b865e0_34 *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1f8_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_68 = *(uint128_t *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_58);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)sub_144b866c0(v1));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v5 * v5)) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (struct s_144b865e0_34 *)sub_144dd7540(*(uint32_u *)(v6->f0x0_64 + (a1->f0x1f8_32 & 0x1ffff) * v6->f0x8_32 + 156));
        if (v7 != NULL) {
            if ((uint8_t)sub_144e2e1d0(v7->f0x4e4_32) != 0) {
                return;
            }
        }
        return;
    }
    return;
}

float sub_144b866c0(uint32_t a1)
{
    struct s_144b866c0_32 *v1;
    uint128_t v2, v5, v6, v9;
    float v3, v4, v7, v8;
    uint128_t local_18;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)))), &local_18);
    v2 = local_18;
    v3 = *(float_u *)&g_14a954cf0;
    v4 = *(float_u *)&g_14a954ce8;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    return as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v9))))) * (*(float_u *)&g_14a954cec - v4) / v3 + v4;
}

struct class_1466e0310 *sub_144b86790(struct s_1408b2e90_1 *a1)
{
    struct s_144b86790_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466e0310 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466e0310 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466e0310 *)(v10))->ctor(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
