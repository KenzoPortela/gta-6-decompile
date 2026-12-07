#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"
#include "americas/src/sub_story/game/task/ai_141744710.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef3f0.h"
#include "americas/src/sub_story/game/physics/physics_14211ce00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ff00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ff40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ffd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

int32_t class_146681ba0::vf1(int32_t a2, uint64_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(a2 < 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 2) {
            if (__builtin_expect(!!(a2 == 3), 0)) {
                if (__builtin_expect(!!(a4 != 0), 0)) {
                    if (a4 != 1) {
                        return 0;
                    }
                    if (this->f0x3b0_64 == 0) {
                        sub_140813660(((struct class_1463da560 *)(this)), 0);
                        return 1;
                    }
                }
                this->sub_141036f60();
                return 1;
            }
            if (__builtin_expect(!!(a2 != 1), 1)) {
                return 2;
            }
            if (a4 == 1) {
                if ((uint8_t)sub_141036a10() == 0) {
                    return 1;
                }
                this->sub_14483ff00();
                return 1;
            }
        } else {
            if (a4 == 1) {
                if ((uint8_t)sub_141036a10() == 0) {
                    return 1;
                }
                this->sub_141036cc0();
                return 1;
            }
            if (a4 == 2) {
                return 1;
            }
            if (__builtin_expect(!!(a4 == 0), 1)) {
                this->sub_141036b00();
                return 1;
            }
        }
    } else if (a4 == 1) {
        if ((uint8_t)sub_141036a10() == 0) {
            return 1;
        }
        this->sub_141036a50();
        return 1;
    }
    return 0;
}

int8_t sub_141036a10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = sub_144f862e0();
            return (uint8_t)v1 == 0;
        }
    }
    return 0;
}

__regs_t class_146681ba0::sub_141036a50()
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint32_t v3;
    void *v4, *v5;
    v256_t v6, v7;
    uint64_t v8;

    v1 = this->f0x328_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return __regs(  v1,   xmm0);
    }
    this->f0x328_32 = v1 - 1;
    v2 = this->f0x324_32;
    v3 = v2 != 7 ? v2 + 1 : 0;
    this->f0x324_32 = v3;
    v4 = ((char *)((void *)this)) + 848;
    v5 = ((char *)((void *)this)) + (int64_t)v3 * 96;
    v6 = *(v256_u *)(((char *)(v5)) + 32);
    v7 = *(v256_u *)(((char *)(v5)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 912) = *(v256_u *)(((char *)(v5)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 880) = v7;
    *(v256_u *)v4 = v6;
    this->f0x3b0_64 = (uint64_t)v4;
    if (__builtin_expect(!!(this->f0x39c_32 > *(uint32_u *)&g_149f13f40), 0)) {
        v8 = ((uint64_t)v4 & 0xffffffffffff0000) | 1;
    } else {
        this->sub_141036b50();
        v8 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), v8));
}

void class_146681ba0::sub_141036b00()
{
    struct s_141036b00_32 *v1;
    int32_t v2;

    this->f0x400_64 = 0xbf80000037388ca4;
    v1 = (struct s_141036b00_32 *)this->f0x3b0_64;
    v2 = v1->f0x50_32;
    if (v2 < 0) {
        this->f0x400_32 = v1->f0x48_32;
        this->sub_141036cc0(); return;
    }
    this->f0x404_f32 = (float)v2 * 0.001f;
    this->sub_141036cc0(); return;
}

void class_146681ba0::sub_141036b50()
{
    struct s_141036b50_32 *v1;
    void *v2, *v4;
    v256_t v3;

    v1 = (struct s_141036b50_32 *)this->f0x3b0_64;
    v2 = ((char *)((void *)this)) + 960;
    v3 = *(v256_u *)(((char *)((void *)v1)) + 32);
    *(v256_u *)v2 = *(v256_u *)v1;
    v4 = ((char *)((void *)this)) + 992;
    *(v256_u *)v4 = v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)v2)) & 7) != 0) {
        sub_14483ffd0(v2);
        v1 = (struct s_141036b50_32 *)this->f0x3b0_64;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(((char *)((void *)this)) + 976))) & 7) != 0) {
        sub_14483ffd0(v2);
        v1 = (struct s_141036b50_32 *)this->f0x3b0_64;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)v4)) & 7) != 0) {
        sub_14483ffd0(v2);
        v1 = (struct s_141036b50_32 *)this->f0x3b0_64;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1008))) & 7) != 0) {
        sub_14483ffd0(v2);
        v1 = (struct s_141036b50_32 *)this->f0x3b0_64;
    }
    sub_141036c40(v2, v1->f0x40_64, v1->f0x54_8 & 1);
    this->f0x400_32 = 0x37388ca4;
    sub_141036f20(1.1e-5f); return;
}

void sub_141036c40(void *a1, uint64_t a2, uint64_t a3)
{
    v256_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab75f2d != 255), 0)) {
        return;
    }
    v1 = *(v256_u *)a1;
    *(v256_u *)&g_14ab75e60 = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)&g_14ab75e40 = v1;
    *(uint64_u *)&g_14ab75f18 = 0;
    *(uint8_t *)&g_14ab75f30 = 1;
    if (a2 == 0) {
        a2 = sub_140b44100();
        if (a2 == 0) {
            sub_14211ce00(); return;
        }
        a3 = (uint32_t)a3;
    }
    sub_141aef3f0(a2, (uint8_t)a3);
    sub_14211ce00(); return;
}

__regs_t class_146681ba0::sub_141036cc0()
{
    float v1, v2, v4, v7, v9, v20;
    bool v3, v5;
    uint128_t v6, v8, v10, v18, v19;
    uint32_t v11;
    uint8_t v12, v14, v17;
    uint64_t v13;
    struct s_141036cc0_32 *v15;
    struct s_141036cc0_33 *v16;

    v1 = this->f0x404_f32;
    if (!(v1 >= 0.0f)) {
        v2 = *(float_u *)&g_14ab75f1c;
        v3 = f32_unordered(0.0f, v2);
        v4 = this->f0x400_f32;
        v5 = f32_lessgreater(0.0f, v2);
        if (v5 || v3) {
            v6 = (uint128_t)as_u32(v4);
        } else {
            v6 = insert128(0x3f800000, as_u32(1.0f - v4), 0, 32);
        }
        v7 = *(float_u *)(g_149e53550 + ((uint64_t)*(uint8_t *)&g_149e5355c << 2));
        if (v5 || v3) {
            v8 = (uint128_t)as_u32(v7);
        } else {
            v8 = insert128(0x3f800000, as_u32(1.0f - v7), 0, 32);
        }
        return __tailcall(sub_141036f20(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), v6, v8)));
    }
    v9 = *(float_u *)&g_149e70d90 / (v1 + 1e-12f) + this->f0x400_f32;
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v9)));
    this->f0x400_32 = v10;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(((char *)((void *)this)) + 960))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(((char *)((void *)this)) + 976))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)this)) + 992))) & 7) == 0) {
        v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1008)));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) == 0) {
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
            goto L_b5;
        }
    }
    v14 = *(uint8_t *)&g_149ed8879;
    v15 = (struct s_141036cc0_32 *)sub_1450c39a0(*(uint8_t *)&g_149ed8878);
    v16 = (struct s_141036cc0_33 *)sub_1450c39a0(v14);
    v17 = v15 == NULL;
    if (__builtin_expect(!!(((v16 == NULL) | v17) != 0), 0)) {
        v13 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
    } else {
        v18 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53598)), v10);
        v19 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_149e53560, v10,   &v13);
        v15->f0x24cc0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v19))));
        v16->f0x24cc0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v18))));
    }
L_b5:
    sub_141036f20(v10);
    v20 = this->f0x400_f32;
    if (v20 != 1.0f) {
        return __regs(  v13,   (uint128_t)as_u32(v20));
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), 3));
}

void sub_141036f20(uint128_t a1)
{
    if (*(uint64_u *)&g_14ab43f90 != 0) {
        *(uint32_u *)&g_14ab75f18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)&g_14ab75f1c), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32), a1);
    }
    return;
}

void class_146681ba0::sub_141036f60()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(((char *)((void *)this)) + 960))) & 7) != 0) {
        sub_14483ff40();
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(((char *)((void *)this)) + 976))) & 7) != 0) {
        sub_14483ff40();
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)this)) + 992))) & 7) != 0) {
        sub_14483ff40();
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1008))) & 7) != 0) {
        sub_14483ff40();
    }
    sub_141037080();
    sub_145213d30(0xfdec0e70, 0.0, 0);
    sub_140813660(((struct class_1463da560 *)(this)), 0);
    if (__builtin_expect(!!(this->f0x328_32 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 816;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(v1, 0);
        v2 = this->f0x324_32;
        v3 = (uint64_t)this + (int64_t)(int32_t)(v2 == 7 ? 0 : v2 + 1) * 96 + 108;
        *(uint32_u *)v3 = *(uint32_u *)v3 + *(uint32_u *)&g_149f13f40;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    sub_140b444f0(((struct s_140b444f0_0 *)(((char *)((void *)this)) + 848)));
    this->f0x3b0_64 = 0;
    return;
}

void sub_141037080(void)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e53530)));
    if (*(uint8_t *)&g_14ab75f30 == 1) {
        if (*(uint8_t *)&g_14ab75f2d != 255) {
            *(uint64_u *)&g_14ab75e40 = 0x3f800000;
            *(uint64_u *)(((char *)((void *)&g_14ab75e40)) + 8) = 0;
            *(uint64_u *)&g_14ab75e50 = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)&g_14ab75e50)) + 8) = 0;
            *(uint64_u *)&g_14ab75e60 = 0;
            *(uint64_u *)(((char *)((void *)&g_14ab75e60)) + 8) = 0x3f800000;
            *(uint128_t *)&g_14ab75e70 = 0;
            v1 = (int64_t)*(int8_t *)&g_14ab75f2c * 4272 + (uint64_t)g_14ab73c40;
            VCALL(v1, 1)(v1);
            *(uint8_t *)&g_14ab75f2c = *(uint8_t *)&g_14ab75f2d;
            sub_14483ffb0();
            sub_141744710();
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e53530))); return;
}
