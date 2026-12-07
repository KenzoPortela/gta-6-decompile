#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ca650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/audio/audio_14157c400.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/scene/scene_14185da30.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/peds/peds_14270bcd0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/scene/scene_142e47c20.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/camera/camera_14384a920.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/script/script_1446b4be0.h"
#include "americas/src/sub_story/game/peds/peds_1446c9210.h"
#include "americas/src/sub_story/game/peds/peds_1446ca4a0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

struct class_14666c820 *class_14666c820::deleting_dtor(uint32_t a2)
{
    struct s_1446ca650_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446cd610(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14666c820 *class_14666c820::vf4()
{
    struct s_1446ca720_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9;
    struct class_14666c820 *v10;
    uint128_t v12, v13;
    uint128_t local_28;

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
            v10 = ((struct class_14666c820 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x174_32;
            v12 = this->f0x154_32;
            v13 = this->f0x134_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 272);
            ((struct class_14666c820 *)(v10))->ctor(&local_28, v13, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666c820::vf21()
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0xc0000) {
        sub_1446cc1b0(this);
        sub_1446cce30(this);
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0xc0000);
    sub_144ecf9b0();
    return v2;
}

int32_t class_14666c820::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 0)) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_1446cab30(this);
            } else if (a3 == 0) {
                sub_1446caad0(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_1446cacd0(this);
            } else if (a3 == 0) {
                sub_1446cabb0(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_1446cb060(this);
            } else if (a3 == 0) {
                sub_1446cb010(this);
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_1446cb6e0(this);
            } else if (a3 == 1) {
                sub_1446cb520(this);
            } else if (a3 == 0) {
                sub_1446cb0c0(this);
            }
            break;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else {
                if (a3 == 1) {
                    return a3;
                }
                if (a3 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1446cb780)(*(uint32_u *)(this->f0x10_64 + 156), this->f0x198_32, 48);
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}

int32_t class_14666c820::vf28()
{
    struct s_1446ca930_32 *v1;
    struct s_143858ee0_0 *v2;
    uint32_t v3;

    v1 = (struct s_1446ca930_32 *)this->f0x10_64;
    v2 = (struct s_143858ee0_0 *)sub_144dd7510(v1->f0x9c_32);
    if ((uint8_t)sub_1446c94b0(v1, ((struct class_1462e6510 *)(v2))) == 0) {
        v3 = 1;
    } else {
        sub_1446caa10(this, v2);
        v3 = 0;
    }
    return v3;
}

int8_t class_14666c820::vf31()
{
    struct s_1446ca980_33 *v1;
    uint32_t v2;

    v1 = (struct s_1446ca980_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_141864b40(((struct s_140054850_0 *)(((char *)((void *)this)) + 592)));
        return sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 624)));
    }
    v2 = v1->f0x14_32;
    if ((int16_t)v2 <= -1) {
        v1->f0x14_32 = v2 & 0xffff7fff;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 47);
        }
    }
    v1->f0x552_8 = v1->f0x552_8 & 0xfd;
    v1->f0x7f8_32 = 0;
    sub_141864b40(((struct s_140054850_0 *)(((char *)((void *)this)) + 592)));
    return sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 624)));
}

int32_t class_14666c820::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_1446caa10(struct class_14666c820 *a1, struct s_143858ee0_0 *a2)
{
    uint128_t v1, v2;
    float v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x229_8 = 0;
    if (a1->f0x228_8 == 1) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v1 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 272));
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        v5 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
        a1->f0x204_f32 = v5;
        a1->f0x229_8 = as_f32((uint32_t)sub_143858ee0(a2)) >= v5;
    }
    return;
}

void sub_1446caad0(struct class_14666c820 *a1)
{
    struct s_1446caad0_33 *v1;
    uint32_t v2;

    v1 = (struct s_1446caad0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if ((int16_t)v2 >= 0) {
            v1->f0x14_32 = v2 | 0x8000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 47);
            }
        }
    }
    if ((uint8_t)sub_1446cc0c0(a1) != 0) {
        a1->f0x228_8 = 1;
    }
    return;
}

void sub_1446cab30(struct class_14666c820 *a1)
{
    uint64_t v1;
    struct s_143858ee0_0 *v2;

    if (a1->f0x228_8 != 1) {
        v1 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_143858ee0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(a1->f0x10_64 + 156), 4);
    if (v2 == NULL) {
        v1 = 4;
    } else {
        sub_1446caa10(a1, v2);
        if (__builtin_expect(!!(a1->f0x229_8 != 0), 0)) {
            v1 = 1;
        } else {
            if (*(float_u *)&g_149e41cf8 > a1->f0xd4_f32) {
                return;
            }
            v1 = 4;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446cabb0(struct class_14666c820 *a1)
{
    struct s_1446cabb0_33 *v1;
    struct s_1413bbbb0_1 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_70[40];
    uint8_t local_48[16];
    uint8_t local_38[21];

    v1 = (struct s_1446cabb0_33 *)a1->f0x10_64;
    v2 = (struct s_1413bbbb0_1 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_70[28] = 0;
    *(uint8_t *)&local_70[32] = 1;
    *(uint32_u *)&local_70[36] = 0xffffffff;
    *(uint32_u *)&local_38[16] = 0;
    *(uint8_t *)&local_38[20] = 0;
    *(uint32_u *)local_70 = 0x1000000;
    *(uint64_u *)&local_70[20] = 0xffffffff00000000;
    *(uint128_u *)&local_70[4] = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_48)), v1);
    sub_1413bbbb0(((struct s_140019720_0 *)(local_38)), v2);
    *(uint16_u *)&local_38[16] = 257;
    *(uint8_t *)&local_38[19] = 1;
    sub_14158d0e0(((struct s_14096a6c0_0 *)(((char *)((void *)a1)) + 656)), ((struct s_14158f700_1 *)(local_70)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_38[8]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)local_38);
    }
    *(uint64_u *)&local_38[8] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)local_48);
    }
    return;
}

void sub_1446cacd0(struct class_14666c820 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_1462e6510 *v3;
    uint128_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_1446cacd0_33 *v5;
    struct s_142b017e0_1 *v6;
    int32_t v9;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[28];
    uint128_t local_88;

    v1 = ((char *)((void *)a1)) + 656;
    sub_141254850(((struct s_14096a6c0_0 *)(v1)));
    if (__builtin_expect(!!(a1->f0x340_32 == 3), 1)) {
        return;
    }
    sub_14157c400(((struct s_14096a6c0_0 *)(v1)));
    v2 = a1->f0x10_64 + 156;
    v3 = (struct class_1462e6510 *)sub_144dd7510(*(uint32_u *)v2);
    sub_14384a920(((struct s_14096a6c0_0 *)(v1)), local_a8);
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v4 = *(uint128_t *)local_a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v5 = (struct s_1446cacd0_33 *)sub_144dd7540(*(uint32_u *)v2);
    if (v5 != NULL) {
        sub_14498f140(((struct s_14000bb80_33 *)(v5->f0x810_64)));
    }
    v6 = (struct s_142b017e0_1 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(((char *)((void *)v5)) + 1232)));
    local_88 = v4;
    sub_142b01a80(&local_b8, v3, v6, &local_88);
    v7 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        class_1462e6510__vf70(v3, local_a8);
        v8 = (uint128_t)as_u32((*(float_u *)&local_a8[24] - *(float_u *)&local_a8[8]) * 0.5f);
        sub_144fe3300(((struct s_1400016d0_33 *)(v3)), &local_bc, &local_c0);
        v9 = a1->f0x134_32;
        v10 = v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 340), (uint128_t)a1->f0x174_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)local_bc, (uint128_t)local_c0, 0, 4, 2, 3));
        v11 = v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 1, 4, 3), v10, 0, 1, 2, 4);
        v12 = cosf(v9);
        v13 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, 2, 4);
        v15 = v_shuffle32x4(v13, v12, 0, -1, 4, -1);
        v16 = a1->f0x118_32;
        v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        v25 = (uint32_t)v7;
        v26 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v18));
        v27 = v_shuffle32x4(v24, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v27, v15, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v27, v15, 2, 6, 3, 7);
        v30 = v_shuffle32x4(v26, v24, 6, -1, 2, -1);
        v31 = a1->f0x110_32;
        v32 = a1->f0x114_32;
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
        v34 = v_fmuladd32x4(v30, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v28)));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, v33) ^ u128(0x8000000080000000, 0x8000000080000000), v34) & v_fcmp_ole32x4(v34, v_fsub32x4(v11, v33))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, *(uint128_u *)&a1->f0x110_32)) & 7) != 0) {
                *(uint128_t *)&a1->f0x110_32 = local_b8;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1446cb010(struct class_14666c820 *a1)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a1)) + 416) = local_28;
    }
    return;
}

void sub_1446cb060(struct class_14666c820 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;

    sub_1446cbb30(a1);
    v1 = a1->f0x264_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1446cbe30(a1);
        v2 = a1->f0x264_32;
    }
    sub_142e47c20(v2, ((struct s_140687010_33 *)(a1->f0x268_64)), &local_28);
    a1->f0x200_32 = local_28;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_1446cb0c0(struct class_14666c820 *a1)
{
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42;
    uint32_t v8, v19;
    void *v12;
    float v40, v43, v44;
    struct s_1446cb0c0_33 *v45;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct class_1462e6510 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_1446cba20(a1);
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_1446cbad0(local_d8, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        *(uint128_t *)&a1->f0x1b0_32 = *(uint128_t *)local_d8;
        v8 = a1->f0x134_32;
        v9 = a1->f0x1b0_32;
        v10 = cosf(v8);
        v11 = as_u128(sinf(v8)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = ((char *)((void *)a1)) + 464;
        *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
        sub_1446cbad0(&local_88, v9, a1->f0x1b4_32);
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 272), *(uint128_u *)(((char *)((void *)a1)) + 416));
        sub_1446cbad0(&local_98, v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v14 = local_98;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)(((char *)((void *)a1)) + 480) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), local_88);
        v19 = *(uint32_u *)&g_14abbef40;
        a1->f0x220_32 = v19 + 0xfffe7960;
        a1->f0x224_32 = v19;
        *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
        a1->f0x22a_8 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 520) = 0;
        a1->f0x218_64 = 0;
        v20 = *(uint128_t *)&a1->f0x1b0_32;
        local_b8 = *(uint128_t *)v12;
        local_e8 = v20;
        sub_1446cbaf0(&local_a8, &local_b8, &local_e8);
        v21 = local_a8;
        v22 = v_fmul32x4(v20, v20);
        v23 = v_fmul32x4(v21, v21);
        v24 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v21, v20);
        v28 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7))));
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = v_fmul32x4(v30, v30);
        v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v37 = v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v36), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v34));
        v38 = v_select32x4(v_shuffle64x2(v28, v28, 1, 3), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = f32_max_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v38));
        class_1462e6510__vf70(v1, local_d8);
        v41 = (uint128_t)as_u32(1.0f / *(float_u *)&g_149e41d08);
        v42 = v_fmul32x4(v_shuffle32x4(insert128(v39, as_u32(v40 * 0.3f), 0, 32), (uint128_t)a1->f0x200_32, 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(*(float_u *)&local_d8[20] - *(float_u *)&local_d8[4]), 0x3f00000000000000, 0, 5, 6, 7), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
        v43 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
        v44 = f32_max_x86(f32_max_x86(0.6f, (as_f32((uint32_t)v42) + v43 + f32_max_x86(as_f32((uint32_t)v42), v43)) * 0.5f), *(float_u *)&g_149e41d0c);
        a1->f0x22c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x230_32 = f32_to_i32_trunc(v44 * 1000.0f);
        a1->f0x234_8 = 1;
        v45 = (struct s_1446cb0c0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v45 != NULL) {
            v45->f0x7f8_32 = 0;
        }
    }
    return;
}

void sub_1446cb520(struct class_14666c820 *a1)
{
    struct s_1446cb520_32 *v1;
    struct s_141bbacf0_0 *v2;
    struct class_1462b03e0 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[192];

    if (a1->f0xd4_f32 > *(float_u *)&g_149e41cf8) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v1 = (struct s_1446cb520_32 *)a1->f0x10_64;
    v2 = (struct s_141bbacf0_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if ((uint8_t)sub_1446cb7e0(v1, v2) == 0) {
        if ((uint8_t)sub_1446cb970(a1->f0x224_32) == 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            if (a1->f0x22a_8 != 1) {
                return;
            }
            ((struct class_14625b720 *)((struct class_14625b720 *)local_e8))->ctor(v1, v2);
            v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v3->vt->vf1(v3, local_e8, 0);
            v4 = v1->f0x9c_32;
            if ((uint8_t)sub_1452cd3a0(v4) == 0) {
                v5 = v4;
            } else {
                sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xcab12f17, 0xc39b8368, 0, 0, 0xc2c80000);
                v5 = v1->f0x9c_32;
            }
            v6 = sub_144f3aef0(v5);
            if (v6 != 0) {
                sub_145478af0(((void *)(v6 + 16)), 185, *(uint32_u *)&g_14abbef40);
            }
            sub_141bbacf0(v2, 1, 1, *(uint32_u *)&g_149e41d24, 1, 1);
            *(ptr_u *)local_108 = &local_110;
            local_110 = (uint64_t)v2;
            *(ptr_u *)&local_108[8] = (void *)sub_1446cb9a0;
            *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
            a1->f0x198_32 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
            return;
        }
        a1->f0x198_32 = 2;
    } else {
        a1->f0x198_32 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446cb6e0(struct class_14666c820 *a1)
{
    struct s_1446cb6e0_32 *v1;
    struct s_1446cb6e0_33 *v2;
    uint64_t v3;
    uint16_t v4;
    uint8_t v5;
    uint8_t local_14[4];

    v1 = (struct s_1446cb6e0_32 *)a1->f0x10_64;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 568, 0);
    v2 = (struct s_1446cb6e0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x705a67cf);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x198_32 != 1) {
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, 0); return;
    }
    v3 = sub_140a33620(v1, 1);
    if (v3 != 0) {
        v5 = v2->f0x2ea_8;
        v4 = v2->f0x2e8_16;
        *(uint16_u *)local_14 = v4;
        *(uint8_t *)&local_14[2] = v5;
        *(uint8_t *)&local_14[3] = 0;
        ((void (*)(FD_ANYARGS))sub_1441cc940)(v3 + 704, local_14, (uint8_t)v4);
    }
    return;
}

void sub_1446cb780(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1446cb780_32 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144dd7510(a1);
    if (v1 != 0) {
        v2 = (struct s_1446cb780_32 *)sub_144dd7540(a1);
        if (v2 != NULL) {
            v2->f0x7fc_32 = a2;
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)(((char *)((void *)v2)) + 2048) = local_28;
        }
    }
    return;
}

int8_t sub_1446cb7e0(struct s_1446cb7e0_0 *a1, struct s_1446cb7e0_1 *a2)
{
    uint32_t v1, v5;
    struct s_1446cb7e0_32 *v2;
    struct s_1446cb7e0_33 *v3;
    void *v4, *v7, *v9;
    uint64_t v6, v8, v10;
    struct s_142b017e0_1 *v11;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1446cb7e0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x552_8 & 2) != 0) {
        return 1;
    }
    v3 = (struct s_1446cb7e0_33 *)sub_1450718b0(a1, 1);
    if (v3 != NULL) {
        v4 = ((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_140bed810(a2->f0xfa_8) << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v5);
        v7 = ((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_140bed7f0(a2->f0xfa_8) << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v5);
        if ((uint8_t)v6 != 0 || (uint8_t)v8 != 0) {
            v2->f0x552_8 = v2->f0x552_8 | 2;
            return 1;
        }
    }
    v9 = ((char *)((void *)v2)) + 1232;
    v10 = sub_14498f140(((struct s_14000bb80_33 *)(v2->f0x810_64)));
    v11 = (struct s_142b017e0_1 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v9)));
    if (((v11 == NULL) | (v10 == 0)) == 0) {
        v8 = sub_143858fe0(((struct class_1462e6510 *)(a2)), v11);
        if ((uint8_t)v8 == 0) {
            v2->f0x552_8 = v2->f0x552_8 | 2;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1446cb970(uint32_t a1)
{
    int64_t v1;

    v1 = *(uint32_u *)&g_14abbef40 - a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((float)v1 * 0.001f >= 1.0f);
}

void sub_1446cb9a0(void *a1)
{
    struct s_1446cb9a0_32 *v1;
    struct s_1446cb9a0_33 *v2;
    uint32_t v3;

    v1 = ((struct s_14073c2a0_2 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446cb9a0_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if (!((v3 >> 16) & 1)) {
        v2->f0x10_32 = v3 | 0x10000;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 16);
            v1 = ((struct s_14073c2a0_2 *)(*(ptr_u *)a1));
        }
    }
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0xfa_8) != 0) {
        sub_145883d30(v2, 1); return;
    }
    return;
}

void sub_1446cba20(struct class_14666c820 *a1)
{
    uint128_t local_428;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    if (*(uint8_t *)&g_149e41d1c == 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
        *(uint32_u *)&local_418[144] = 0x687b2bd4;
        local_428 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        sub_145338810(((struct s_1401013c0_1 *)(local_418)), &local_428);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_278)), 0, 75, ((struct s_14048acc0_3 *)(local_418)), 1);
        sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 568, ((struct s_1401013c0_1 *)(local_278)), 1);
        sub_1452a2430(local_f0);
        sub_1452a2430(local_290);
    }
    return;
}

void sub_1446cbad0(void *a1, uint128_t a2, uint128_t a3)
{
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    return;
}

void sub_1446cbaf0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    *(uint128_t *)a1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1446cbb30(struct class_14666c820 *a1)
{
    struct s_1446cbb30_33 *v1;
    uint32_t v2, v7, v9, v11, v30, v34;
    void *v3, *v5, *v6, *v10, *v15, *v31;
    uint64_t v4, v8, v14, v35;
    float v12;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33;

    v1 = (struct s_1446cbb30_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x81c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x820_64;
    v4 = (uint64_t)v2 << 4;
    v5 = (void *)sub_144d9c140(16, v4);
    if (v5 == NULL) {
        __trap("bp");
    }
    memcpy(v5, v3, v4);
    if (a1->f0x1f0_32 < v2) {
        v6 = (void *)sub_144d9c140(16, v4);
        v7 = a1->f0x1f4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(a1->f0x1f8_64)), (uint64_t)v7 << 4);
        }
        v8 = a1->f0x1f8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x1f8_64 = (uint64_t)v6;
        a1->f0x1f0_32 = v2;
    }
    v9 = v2 - 1;
    v10 = ((char *)(v5)) - 16;
    v11 = 0;
    v12 = 3.4028235e38f;
    do {
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        v14 = (uint64_t)v11 << 4;
        v15 = ((char *)(v5)) + v14;
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(v16, v13);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v19) >= v12) goto continue_b14;
        if ((int32_t)v11 >= 1 && (v20 = v_shuffle32x4(v18, 0, 0, 1, 2, 7), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v22 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + v14), v13), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v27 = rsqrtps(v26), v28 = rsqrtps(v23), v29 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v17)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) goto continue_b14;
        v30 = a1->f0x1f4_32;
        a1->f0x1f4_32 = v30 + 1;
        v31 = (void *)a1->f0x1f8_64;
        *(uint128_t *)(((char *)(v31)) + ((uint64_t)v30 << 4)) = v16;
        if (v11 >= v9) {
            v12 = as_f32((uint32_t)v19);
            goto continue_b14;
        }
        v32 = v_fsub32x4(v16, *(uint128_u *)(((char *)(v15)) + 16));
        v33 = v_fmul32x4(v32, v32);
        if (!(0.36f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) {
            v12 = as_f32((uint32_t)v19);
        } else {
            v11 = v11 + 1;
            v12 = as_f32((uint32_t)v19);
        }
    continue_b14:
        v34 = v11 + 1;
        v11 = v34;
    } while (v11 < v2);
    if (a1->f0x1f4_32 != 0) {
        sub_1446cbf00(a1);
        a1->f0x1f4_32 = 0;
        v35 = a1->f0x1f8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        a1->f0x1f8_64 = 0;
        a1->f0x1f0_32 = 0;
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_1446cbe30(struct class_14666c820 *a1)
{
    void *v1;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = ((char *)((void *)a1)) + 592;
    sub_141864b40(((struct s_140054850_0 *)(v1)));
    sub_1446cbad0(local_28, a1->f0x1a0_32, a1->f0x1a4_32);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_28);
    sub_1446cbad0(local_38, a1->f0x1a0_32, a1->f0x1a4_32);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_38);
    sub_1446cbad0(local_48, a1->f0x110_32, a1->f0x114_32);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_48);
    sub_1446cbad0(local_58, a1->f0x110_32, a1->f0x114_32);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_58);
    sub_1410077b0(((struct s_140054850_0 *)(v1))); return;
}

void sub_1446cbf00(struct class_14666c820 *a1)
{
    void *v1;
    int32_t v2;
    int32_t v3;
    struct s_1446cbf00_32 *v4;
    uint128_t v5, v6;
    uint64_t v7, v8, v9;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = ((char *)((void *)a1)) + 592;
    sub_141864b40(((struct s_140054850_0 *)(v1)));
    v2 = a1->f0x1f4_32;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v3 < 0), 1)) {
        sub_1410077b0(((struct s_140054850_0 *)(v1))); return;
    }
    v4 = (struct s_1446cbf00_32 *)a1->f0x1f8_64;
    v5 = v4->f0x0_32;
    v6 = v4->f0x4_32;
    sub_1446cbad0(local_78, v5, v6);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_78);
    sub_1446cbad0(local_88, v5, v6);
    sub_141864a20(((struct s_140054850_0 *)(v1)), local_88);
    if (v2 == 1) {
        sub_1446cbad0(local_98, a1->f0x110_32, a1->f0x114_32);
        sub_141864a20(((struct s_140054850_0 *)(v1)), local_98);
        sub_1446cbad0(local_a8, a1->f0x110_32, a1->f0x114_32);
        sub_141864a20(((struct s_140054850_0 *)(v1)), local_a8);
    } else {
        v7 = 16;
        v8 = 1;
        do {
            v9 = a1->f0x1f8_64 + v7;
            sub_1446cbad0(local_88, *(uint32_u *)v9, *(uint32_u *)(v9 + 4));
            sub_141864a20(((struct s_140054850_0 *)(v1)), local_88);
            if (__builtin_expect(!!((uint32_t)v3 == v8), 1)) {
                sub_1446cbad0(local_98, a1->f0x110_32, a1->f0x114_32);
                sub_141864a20(((struct s_140054850_0 *)(v1)), local_98);
                sub_1446cbad0(local_a8, a1->f0x110_32, a1->f0x114_32);
                sub_141864a20(((struct s_140054850_0 *)(v1)), local_a8);
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v2 != v8);
    }
    sub_1410077b0(((struct s_140054850_0 *)(v1))); return;
}

uint64_t sub_1446cc0c0(struct class_14666c820 *a1)
{
    struct s_1446cc0c0_32 *v1;
    struct s_1446cc0c0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5;
    uint8_t local_38[32];

    v1 = (struct s_1446cc0c0_32 *)a1->f0x10_64;
    v2 = (struct s_1446cc0c0_33 *)sub_144dd7510(v1->f0x9c_32);
    if ((uint8_t)sub_1446c94b0(v1, v2) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_144efce30(v2->f0x9c_32) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 272) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((int32_t)(a1->f0x154_32 & 0x7fffffff) <= 2139095039) {
            if ((int32_t)(a1->f0x174_32 & 0x7fffffff) < 2139095040) {
                class_1462e6510__vf70((struct class_1462e6510 *)v2, local_38);
                v4 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
                v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
                v3 = (uint32_t)(v_fcmp_uge32x4((uint128_t)a1->f0x174_32, insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.5f), 0, 32)) & v_fcmp_uge32x4((uint128_t)a1->f0x154_32, insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f), 0, 32)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1446cc1b0(struct class_14666c820 *a1)
{
    struct s_1446cc1b0_32 *v1;
    struct s_1446cc1b0_33 *v2;
    uint128_t v3, v6, v7, v8, v9, v11, v17, v18, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v68, v69, v75, v76, v81, v82, v83, v90, v91,
        v92, v93, v95, v96, v97, v98, v99, v100, v102, v103, v105, v110, v111, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v154, v157,
        v158, v159, v160;
    struct s_1446cc1b0_34 *v4;
    uint8_t v5;
    int32_t v10;
    uint32_t v12, v40, v78, v106, v107, v156;
    float v13, v14, v15, v16, v19, v20, v21, v38, v39, v63, v67, v70, v71, v72, v74, v77, v79, v84, v85,
        v86, v87, v88, v89, v94, v101, v104, v108, v109, v112, v113, v127, v129, v150, v151, v152, v153,
        v155, v161;
    void *v27;
    uint64_t v73, v80;
    struct s_1446cc1b0_35 *v162;
    uint32_t local_75c;
    uint8_t local_758[16];
    uint128_t local_748;
    uint8_t local_738[16];
    uint8_t local_728[112];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint8_t local_618[24];
    uint8_t local_5f8[12];

    v1 = (struct s_1446cc1b0_32 *)a1->f0x10_64;
    v2 = (struct s_1446cc1b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1446cb7e0(v1, v2) != 0) {
        return;
    }
    if ((uint8_t)sub_1446cb970(a1->f0x224_32) != 0) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    local_698 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_698, local_728);
    v4 = (struct s_1446cc1b0_34 *)sub_1450bb780(v2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = a1->f0x234_8;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    local_748 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    if (v5 == 0) {
        v10 = a1->f0x230_32;
        v11 = 0;
    } else {
        v12 = a1->f0x230_32;
        v10 = v12;
        v11 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)(a1->f0x22c_32 + v12 - *(uint32_u *)&g_14abbef40)), 0, 32);
    }
    v13 = as_f32((uint32_t)v11) * 0.001f;
    v14 = (float)v10 * 0.001f;
    v15 = v14 - v13;
    v16 = v13 / v14;
    *(float_u *)local_758 = v15;
    v17 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v16)), 0, 32));
    *(uint128_t *)&local_728[64] = v17;
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(21, v17,   &v18);
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_618);
    v19 = *(float_u *)&local_618[20];
    local_75c = v18;
    v20 = as_f32((uint32_t)v18) * a1->f0x200_f32;
    v21 = v19 - *(float_u *)&local_618[4];
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + -15.0f), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(v21 <= 6.0f) & insert128(0x3de38e39, as_u32(f32_fma(v21, 0.11111111f, -0.6666667f)), 0, 32));
    sub_1446ccea0(a1, &local_628, v20);
    v23 = local_748;
    v24 = *(uint128_t *)local_728;
    local_648 = v23;
    local_658 = v24;
    sub_1446ccfd0(a1, &local_638, v20, &local_658, ((uint64_t)(&local_648)), v21);
    v25 = v_fsub32x4(*(uint128_t *)local_728, local_628);
    sub_1446cbad0(&local_668, v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3));
    v26 = local_668;
    v27 = ((char *)((void *)a1)) + 448;
    v28 = v_fsub32x4(v26, *(uint128_u *)v27);
    *(uint128_t *)&local_728[48] = v26;
    v29 = *(uint32_u *)&g_14abbef4c;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = rcpps(v30);
    *(uint128_t *)v27 = local_668;
    v32 = v_fmuladd32x4(v26, u128(0xc0e00000c0e00000, 0xc0e00000c0e00000), v_fmul32x4(v_fmul32x4(v28, u128(0x40a953fd40a953fd, 0x40a953fd40a953fd)), v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31))));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v38 = v15 * 0.33333334f;
    v39 = f32_min_x86(1.0f, v38);
    v40 = -(int32_t)(v38 < 0.0f);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v41);
    v42 = (uint128_t)as_u32(as_f32(~v40 & as_u32(v39)) * as_f32((uint32_t)v41));
    local_678 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x4280000042800000, 0x4280000042800000), v35), v_fmul32x4(v37, u128(0x4100000041000000, 0x4100000041000000)), v_select32x4(v_fcmp_olt32x4(v35, 0), v_fmul32x4(v37, 0), v32)), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    sub_14084f010(v4->f0x8_64, &local_678);
    v43 = v_fmul32x4(v23, v23);
    v44 = local_638;
    v45 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fmul32x4(v44, v44);
    *(uint128_t *)&local_728[96] = v47;
    v49 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) * as_f32((uint32_t)v47));
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v23, v44);
    v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = v_fmul32x4(v54, v54);
    *(uint64_u *)&local_728[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_728[88] = 0x7fffffff7fffffff;
    v56 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
    v58 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v59 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v60 = rsqrtps(v57);
    v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v57);
    v62 = v_select32x4(v54, v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v59, v61));
    v63 = as_f32((uint32_t)v11) * 0.0005f;
    v64 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v65 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v66 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63))), f32_fma(as_f32((uint32_t)v22), -9.6f, -18.0f), 30.0f);
    v68 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v45), v64, v_fmul32x4(v58, v65)));
    v69 = v_select32x4(v_shuffle64x2(v68, v68, 1, 3), v62, v66);
    v70 = a1->f0x208_f32 - as_f32((uint32_t)v69);
    v71 = f32_sqrt(v67) * (v70 + v70) / *(float_u *)&g_14abbef4c;
    a1->f0x208_32 = v69;
    v72 = f32_fma(as_f32((uint32_t)v22), -3.281219f, 4.101524f);
    v73 = v4->f0x8_64;
    v74 = f32_fma(-as_f32((uint32_t)v69), v67, v71);
    v75 = insert128(0xc051ff7e, as_u32(v72), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v76 = v_select32x4(insert128(0xc119999a, (uint32_t)-(int32_t)(v74 < as_f32((uint32_t)v75)), 0, 32), v75, insert128(0xc051ff7e, as_u32(f32_min_x86(v72, v74)), 0, 32));
    v77 = *(float_u *)local_758 * 0.5f;
    v78 = -(int32_t)(v77 < 0.0f);
    v79 = f32_min_x86(1.0f, v77);
    *(uint128_t *)&local_728[16] = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_140577660(v73);
    v80 = v4->f0x8_64;
    v81 = insert128(v76, as_u32(as_f32((uint32_t)v76) * (as_f32(~v78 & as_u32(v79)) * *(float_u *)&local_5f8[8])), 0, 32);
    local_6a8 = v_shuffle32x4(v81, v81, -1, -1, 4, -1);
    sub_14084f1f0(v80, &local_6a8);
    *(uint128_t *)&local_728[32] = v45;
    *(uint128_t *)local_758 = v65;
    v82 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v65), v58, v_fmul32x4(v45, v64)));
    v83 = v_select32x4(v_shuffle64x2(v82, v82, 1, 3), v62, v66);
    sub_144fe4920(v4, local_5f8);
    v84 = *(float_u *)&g_14abbef4c;
    v85 = (as_f32((uint32_t)v83) + *(float_u *)&local_5f8[8]) * 0.31830987f;
    v86 = a1->f0x210_f32;
    v87 = v86 - as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v85 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v85)), 0, 32)));
    a1->f0x214_f32 = v87;
    v88 = (a1->f0x214_f32 - v87) * 1.4142135f;
    v89 = f32_fma(v84, f32_fma(v87, -0.5f, v88 / v84), a1->f0x218_f32);
    a1->f0x218_f32 = v89;
    v90 = *(uint128_t *)&local_728[48];
    v91 = v_fmul32x4(v90, local_748);
    a1->f0x210_f32 = f32_fma(v84, v89, v86);
    v92 = v_shuffle32x4(v91, 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
    a1->f0x20c_32 = v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)(0.2f < v94), 0, 32), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), insert128(0x3e4ccccd, as_u32(f32_min_x86(0.2f, as_f32(as_u32(v94) ^ 0x80000000))), 0, 32));
    v95 = v_fmul32x4(v90, v90);
    v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
    v98 = rsqrtps(v97);
    v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97);
    v100 = *(uint128_t *)&local_728[16];
    v101 = f32_max_x86(as_f32((uint32_t)v100), as_f32((uint32_t)v69));
    v102 = insert128(v100, as_u32(v101), 0, 32);
    a1->f0x22a_8 = (uint8_t)((uint32_t)v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)&local_728[64]) & (uint32_t)v_fcmp_ole32x4(v99, 0x3ee66666)) & (0.20943952f >= v101);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5f8)), v2);
    v103 = sub_1402ca230(((struct class_1461bf888 *)(local_5f8)), 0);
    v104 = as_f32((uint32_t)sub_1402ca230(((struct class_1461bf888 *)(local_5f8)), 1)) + as_f32((uint32_t)v103);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64, 1,   &v105);
    v106 = *(uint32_u *)&g_14abbef40;
    if (v104 >= 0.2f * as_f32((uint32_t)v105)) {
        a1->f0x220_32 = v106;
        v107 = v106;
    } else {
        v107 = a1->f0x220_32;
    }
    sub_144fe4920(v4, local_738);
    v108 = *(float_u *)&local_738[8];
    v109 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v108) ^ u128(0x8000000080000000, 0x8000000080000000))), v108);
    sub_144e40a00(v4, local_738);
    if (__builtin_expect(!!(v109 > 0.34906584f || (v110 = *(uint128_t *)local_738, v111 = v_fmul32x4(v110, v110), v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))), v113 = as_f32(rsqrtss(as_u32(v112))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v112) & as_u32(f32_fma(f32_fma(v113 * v113 * v112, -0.5f, 0.5f), v113, v113) * v112)) > 0.5f) || v106 - v107 > 500 || ((uint8_t)((uint32_t)v_fcmp_ugt32x4(v99, 0x3ee66666) | (uint32_t)v_fcmp_ugt32x4(v102, 0x3e567750)) & 1) == 0), 1)) {
        a1->f0x224_32 = *(uint32_u *)&g_14abbef40;
    }
    v114 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v115 = *(uint128_u *)&local_728[32] ^ u128(0x8000000080000000, 0x8000000080000000);
    v116 = v_fsub32x4(v114, *(uint128_u *)(((char *)((void *)a1)) + 416));
    v117 = v_fsub32x4(v114, *(uint128_u *)local_728);
    v118 = v_fmul32x4(v116, v116);
    v119 = v_fmul32x4(v117, v117);
    v120 = (uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = (uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = rsqrtps(v121);
    v125 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v121);
    v126 = rsqrtps(v123);
    v127 = as_f32((uint32_t)v125) + -0.45f;
    v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v123);
    if (__builtin_expect(!!(v127 >= 1e-6f), 0)) {
        v129 = (as_f32((uint32_t)v128) + -0.45f) / v127;
        v130 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(v129 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v129), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v129), 0, 32));
    } else {
        v130 = ~insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) <= as_f32((uint32_t)v128)), 0, 32) & 0x3f800000;
    }
    v131 = local_748;
    local_688 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    local_6b8 = v131;
    sub_1446cbaf0(local_738, &local_688, &local_6b8);
    v132 = *(uint128_t *)local_738;
    v133 = v_fmul32x4(v132, v132);
    v134 = v_fmul32x4(v131, v132);
    v135 = (uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v136 = v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)&local_728[96]);
    v137 = (uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v138 = rsqrtps(v136);
    v139 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v_shuffle32x4(v137, v137, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v140 = v139 & *(uint128_u *)&local_728[80];
    v141 = v_fmul32x4(v139, v139);
    v142 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140);
    v143 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v144 = rsqrtps(v142);
    v145 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v142);
    v146 = v_select32x4(v139, v_fmuladd32x4(v_fneg32x4(v143), v145, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v145, v143));
    v147 = v_fcmp_ole32x4(0, v_fmuladd32x4(v115, v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7), *(uint128_u *)local_758)));
    v148 = v_select32x4(v_shuffle64x2(v147, v147, 1, 3), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000));
    v149 = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
    v150 = f32_max_x86(as_f32((uint32_t)v149), as_f32((uint32_t)v148));
    v151 = a1->f0x21c_f32;
    v152 = v151 + -0.20943952f;
    if (v152 >= 1e-6f) {
        v153 = (v150 + -0.20943952f) / v152;
        v154 = v_select32x4(insert128(v149, (uint32_t)-(int32_t)(v153 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v153), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v153), 0, 32));
    } else {
        v154 = ~(uint128_t)(uint32_t)-(int32_t)(v151 <= v150) & 0x3f800000;
    }
    v155 = f32_max_x86(v151, v150);
    a1->f0x21c_f32 = v155;
    if (__builtin_expect(!!(a1->f0x22a_8 != 0), 0)) {
        v156 = 0x3f800000;
    } else {
        v157 = (uint128_t)as_u32(v155 * 0.73456126f + -0.15384616f);
        v158 = v_shuffle32x4(insert128(v125, as_u32(v127 * 1.8181818f), 0, 32), v_shuffle32x4(v157, v157, 0, 0, 0, 0), 0, 5, 2, 3);
        v159 = v_fcmp_uge32x4(v158, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v158);
        v160 = v_fmul32x4(v_shuffle32x4(v130, v154, 0, 4, 2, 3), v159);
        v161 = (as_f32((uint32_t)v160) + as_f32(local_75c) + as_f32((uint32_t)v_shuffle32x4(v160, v160, 1, 1, 3, 3))) / (as_f32((uint32_t)v159) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v159, v159, 1, 1, 7, 7)));
        v156 = (uint32_t)~(int32_t)-(int32_t)(v161 < 0.0f) & as_u32(f32_min_x86(0.999f, v161));
    }
    v162 = (struct s_1446cc1b0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v162 != NULL) {
        v162->f0x7f8_32 = v156;
    }
    return;
}

void sub_1446cce30(struct class_14666c820 *a1)
{
    struct s_1446cce30_33 *v1;
    struct s_14185dac0_0 *v2;
    uint8_t local_20[21];

    v1 = (struct s_1446cce30_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14185dac0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint128_u *)&local_20[4] = 0;
            *(uint8_t *)&local_20[20] = 0;
            *(uint32_u *)&local_20[12] = a1->f0x20c_32;
            *(uint32_u *)local_20 = a1->f0x210_32;
            sub_14185dac0(v2, ((struct s_14185dac0_1 *)(local_20)), 0);
        }
    }
    return;
}

void sub_1446ccea0(struct class_14666c820 *a1, void *a2, float a3)
{
    float v1, v3;
    void *v2;
    uint128_t v4, v5, v6;
    uint128_t local_d0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x200_f32;
    v2 = ((char *)((void *)a1)) + 592;
    local_98 = 0;
    v3 = f32_min_x86(1.5f, f32_min_x86(a3, v1 - a3));
    v4 = (uint128_t)as_u32(a3 - v3);
    local_88 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_d0 = 0;
    sub_141007fa0(((struct s_140054850_0 *)(v2)), 0, &local_98, &local_88, ((uint64_t)(&local_68)), __unset(stack_30), __unset(stack_38));
    local_b8 = 0;
    v5 = (uint128_t)as_u32(v3 + a3);
    local_a8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    local_d0 = 0;
    sub_141007fa0(((struct s_140054850_0 *)(v2)), 0, &local_b8, &local_a8, ((uint64_t)(&local_78)), __unset(stack_30), __unset(stack_38));
    v6 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v_fadd32x4(local_68, local_78));
    return;
}

void sub_1446ccfd0(struct class_14666c820 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint128_t v2, v4, v7, v10, v11, v12, v13;
    float v3, v5, v6, v8, v9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(((char *)((void *)a1)) + 272));
    v3 = f32_max_x86(as_f32(a6) * 0.75f, 5.0f);
    v4 = v_fmul32x4(v2, v2);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    v8 = v3 + -0.45f;
    if (v8 >= 1e-6f) {
        v9 = (as_f32((uint32_t)v7) + -0.45f) / v8;
        v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v9), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v9), 0, 32));
    } else {
        v10 = ~(uint128_t)(uint32_t)-(int32_t)(v3 <= as_f32((uint32_t)v7)) & 0x3f800000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(21, v10,   &v11);
    local_78 = *(uint128_t *)v1;
    local_88 = *(uint128_t *)a4;
    sub_1446cd1b0(a1, &local_68, a3, &local_88, ((uint64_t)(&local_78)), as_f32((uint32_t)v10) > 0.0f);
    v12 = *(uint128_t *)v1;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    local_b8 = v12;
    sub_1446cbaf0(&local_98, &local_a8, &local_b8);
    v13 = local_68;
    local_d8 = local_98;
    local_c8 = v13;
    sub_1446cd310(a2, v11, &local_c8, &local_d8);
    return;
}

void sub_1446cd1b0(struct class_14666c820 *a1, void *a2, float a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    if (a6 == 0) {
        v2 = a3 + 3.0f;
        if (a1->f0x200_f32 > v2) {
            local_68 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
            local_78 = 0;
            local_c0 = 0;
            sub_141007fa0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 592)), 0, &local_78, &local_68, ((uint64_t)(&local_58)), __unset(stack_30), __unset(stack_38));
            v3 = *(uint128_t *)v1;
            v4 = v_fsub32x4(local_58, *(uint128_u *)a4);
            sub_1446cbad0(&local_88, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v5 = local_88;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            *(uint128_t *)(((char *)((void *)a1)) + 480) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v3);
        }
    }
    v10 = *(uint128_t *)v1;
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    local_a8 = v10;
    sub_1446cbaf0(a2, &local_98, &local_a8);
    return;
}

void sub_1446cd310(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v19;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v1, v2);
    v9 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))));
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
    v19 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v9, v9, 1, 3), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000))) * a2;
    v20 = (uint128_t)as_u32(v19 * 0.63661975f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v23 & u128(0x100000001, 0x100000001);
    v29 = v_fmuladd32x4(v_fmul32x4(v25, v26), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v30 = v_select32x4(v_eq32x4(v28, 0), v29, v27);
    v31 = v_select32x4(v_sub32x4(0, v28), v29, v27);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v2, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_1446cd610(struct class_14666c820 *a1)
{
    uint64_t v1, v2, v3;

    sub_14173fb60(((struct s_14096a6c0_0 *)(((char *)((void *)a1)) + 656)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 624)));
    v1 = a1->f0x268_64;
    a1->f0x264_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    a1->f0x254_32 = 0;
    v2 = a1->f0x258_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x250_32 = 0;
    a1->f0x258_64 = 0;
    a1->f0x1f4_32 = 0;
    v3 = a1->f0x1f8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
