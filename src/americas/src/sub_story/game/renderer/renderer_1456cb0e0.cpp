#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd870.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_1456cb0e0(struct s_1456cb0e0_0 *a1, struct s_1456cb0e0_1 *a2, uint32_t a3)
{
    struct s_1456cb1b0_0 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_1456cb1b0_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_1456cb1b0(v1, a2, local_38) == 0) {
        return;
    }
    sub_1414029f0(a1, 1, a2);
    if ((uint8_t)a3 == 0) {
        v2 = sub_144ef6280(a1->f0x9c_32);
        if (v2 == 0) {
            return;
        }
        if ((*(uint8_t *)(v2 + 147) & 0x40) == 0 && (*(uint8_t *)(v2 + 287) & 0x40) == 0) {
            return;
        }
    }
    sub_1456cb7e0(v1, a2->f0x9c_32, 1); return;
}

int8_t sub_1456cb1b0(struct s_1456cb1b0_0 *a1, struct s_140082c90_2 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t v7, v8, v10, v11;
    float v9;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 10, a2);
    if ((uint32_t)v2 != 0) {
        v3 = sub_144dc06d0((uint32_t)v2, v1);
        if ((uint32_t)v3 < *(uint32_u *)&g_14a9ae12c) {
            return 0;
        }
    }
    v4 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 11, a2);
    if ((uint32_t)v4 != 0) {
        v5 = sub_144dc06d0((uint32_t)v4, v1);
        if ((uint32_t)v5 < *(uint32_u *)&g_14a9ae12c) {
            return 0;
        }
    }
    v6 = sub_1456cb280(a1->f0x340_32);
    if ((uint8_t)v6 != 0) {
        v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 800));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_149dc54f0;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(v9 * v9);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1456cb280(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != 0) {
        v1 = sub_144dc06c0(a1);
        v2 = (uint32_t)v1 < *(uint32_u *)&g_149dc5594;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1456cb2a0(struct s_1400bd870_0 *a1, struct s_1400bd860_0 *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_88[80];

    if ((uint8_t)sub_1400bd860(a2) != 0) {
        v1 = a5;
        *(uint64_u *)&local_88[72] = 0xffffffffffffffff;
        *(ptr_u *)local_88 = a2;
        *(float_u *)&local_88[8] = a3;
        *(float_u *)&local_88[12] = a4;
        *(uint8_t *)&local_88[16] = v1;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0;
        *(uint32_u *)&local_88[48] = 0;
        *(uint64_u *)&local_88[56] = 0;
        *(uint32_u *)&local_88[64] = 0x40000000;
        sub_141b8c5a0(((struct s_14521eb60_0 *)(a1)), ((struct s_140371ae0_1 *)(local_88)));
        sub_1400bd870(a1, ((struct s_1400016d0_33 *)(a2)));
    }
    return;
}

struct class_146416900 *class_14641c040::vf6()
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    float v2, v14;
    struct s_1456cb340_34 *v3;
    struct s_1456cb340_35 *v5;
    struct s_1456cb340_16 *v15;
    uint8_t v17;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v2 = this->f0x50_f32;
    v3 = ((struct s_1456cb340_34 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(this->f0x58_64 + 156)) + 4584)));
    if (v3 == NULL) {
        v4 = (uint128_t)as_u32(v2);
        v5 = NULL;
    } else {
        v5 = (struct s_1456cb340_35 *)v3->f0x18_64;
        if (v5 != NULL) {
            v6 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)v5)) + 64)), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)v5)) + 80)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)v5)) + 96)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
            v14 = v2 - as_f32((uint32_t)as_u128(atan2f(v5->f0x44_32, v5->f0x54_32)));
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 6.2831855f)), (uint128_t)as_u32(v14 + -6.2831855f));
            v1 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        } else {
            v4 = (uint128_t)as_u32(v2);
            v5 = NULL;
        }
    }
    v15 = (struct s_1456cb340_16 *)sub_14130ca10();
    v16 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v17 = this->f0x64_8;
    local_58 = v1;
    local_68 = v1;
    local_48 = v16;
    ((struct class_146416900 *)((struct class_146416900 *)v15))->ctor(&local_68, v4, &local_58, ((uint64_t)(v5)), 4000, 0xffffffff, ((uint64_t)(&local_48)), 0, 1, v17);
    v15->f0x224_8 = v15->f0x224_8 & 0xfb;
    return v15;
}

struct class_146416900 *class_146416900::ctor(void *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint8_t v1, v2, v6;
    int32_t v3;
    struct s_1450caf90_0 *v4;
    void *v5;
    uint64_t v7, v8;
    uint128_t local_68;

    v1 = a11;
    v2 = a10;
    v3 = a6;
    v4 = (struct s_1450caf90_0 *)a5;
    v5 = (void *)a8;
    local_68 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_68)));
    this->vt = ((struct class_146416900_vtbl *)((void *)&g_146416900));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 496) = *(uint128_t *)v5;
    this->f0x200_32 = as_u32(a3);
    this->f0x208_64 = (uint64_t)v4;
    if (v4 != NULL) {
        sub_1450caf90(v4, ((char *)((void *)this)) + 520);
    }
    v6 = (v2 << 1) + a9;
    this->f0x210_32 = a7;
    this->f0x214_32 = v3;
    this->f0x220_16 = 1;
    this->f0x224_8 = (v1 << 4) | v6 | (this->f0x224_8 & 0xe0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x34;
    if ((*(uint8_t *)&g_14a955016 & 0x10) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955010, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x10000000000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955090, 0x10000000000000);
    }
    this->f0x218_32 = *(uint32_u *)&g_14abbef40;
    this->f0x21c_32 = v3 > -1 ? v3 : 10000;
    return this;
}

void sub_1456cb650(struct s_1405b28d0_1 *a1, struct s_1456cb650_1 *a2)
{
    struct s_1456cb650_33 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[144];

    v1 = ((struct s_1456cb650_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (v1 != NULL) {
        *(uint64_u *)&local_e8[48] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_e8[56] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_e8[64] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_e8[72] = 0xff7fffffff7fffff;
        *(uint16_u *)local_e8 = 0;
        *(uint32_u *)&local_e8[80] = 0;
        *(uint32_u *)&local_e8[85] = 0;
        *(uint32_u *)&local_e8[88] = 0;
        *(uint16_u *)&local_e8[92] = 257;
        *(uint8_t *)&local_e8[84] = 0;
        *(uint32_u *)&local_e8[4] = 0;
        *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[94] = 0;
        *(v256_u *)&local_e8[104] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[136] = 0;
        sub_1405b28d0(a2, a1, ((struct s_1405b28d0_2 *)(local_e8)), (uint8_t)(v1->f0x28e0_32 >> 31));
        v2 = *(uint32_u *)&local_e8[4];
        v3 = cosf(v2);
        v4 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4);
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_118, local_f8);
        local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((uint8_t)sub_1405a5f70(&local_128, v2, local_f8) != 0) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)(((char *)((void *)v1)) + 496) = v5;
        v1->f0x287_8 = 0;
        local_108 = v5;
        sub_1405b4790(a2, ((struct s_1405b4790_1 *)(local_e8)), ((uint64_t)(&local_108)), 0xffffffff);
    }
    return;
}

void sub_1456cb7e0(struct s_1456cb7e0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1456cb7e0_32 *v1;
    struct s_1456cb7e0_33 *v2;
    struct s_1456cb7e0_35 *v3;
    uint64_t v4;
    uint16_t v5, v6, v7;
    uint8_t local_31;

    v1 = (struct s_1456cb7e0_32 *)sub_144da6540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1456cb7e0_33 *)v1->f0x1068_64;
    if (v2 != NULL && (v2->f0x10_8 & 8) != 0) {
        return;
    }
    v3 = (struct s_1456cb7e0_35 *)sub_144f3aef0(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v3 != NULL) {
        sub_1453aaed0(&local_31, a2);
        v4 = sub_1453aaea0(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, 101, local_31);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v4) <= 9999) {
                return;
            }
        }
    }
    sub_1456cb8f0(((struct s_1456cb8f0_0 *)(a1)));
    v5 = a1->f0x5a0_16;
    if (a3 == 0) {
        if (((uint8_t)v5 & 0x40) == 0) {
            v6 = 64;
            a1->f0x5a0_16 = v6 | v5;
        }
    } else if (((uint8_t)v5 & 0x10) == 0) {
        v7 = 16;
        a1->f0x5a0_16 = v7 | v5;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)((uint64_t)v1 + 160)))->vf6();
    sub_141a46160(a1);
    sub_141544ce0(a1); return;
}

void sub_1456cb8f0(struct s_1456cb8f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x520_8;
    if (v1 != 255) {
        a1->f0x520_8 = v1 + 1;
    }
    return;
}
