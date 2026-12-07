#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a11cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/scene/scene_142e47a90.h"
#include "americas/src/sub_story/game/scene/scene_142e47b10.h"
#include "americas/src/sub_story/game/scene/scene_142e47cd0.h"
#include "americas/src/sub_story/game/scene/scene_142e47e80.h"
#include "americas/src/sub_story/game/scene/scene_142e47fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e48380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

struct class_1466b7220 *class_1466b7220::ctor(struct s_140fdecc0_1 *a2, struct s_1400095e0_32 *a3, uint32_t a4, uint32_t a5, uint16_t a6)
{
    struct class_1466b7220 *self = this;
    uint16_t v1;
    uint32_t v2, v3;
    void *v4, *v6;
    uint64_t v5, v7, v8;

    v1 = a6;
    v2 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(a2);
    self->vt = ((struct class_1466b7220_vtbl *)((void *)&g_1466b7220));
    *(uint128_t *)&self->f0x250_32 = 0;
    v3 = a3->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a3->f0x8_64;
        v5 = (uint64_t)v3 << 4;
        v6 = (void *)sub_144d9c140(16, v5);
        self->f0x258_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        self->f0x250_32 = v3;
        memcpy(v6, v4, v5);
        self->f0x254_32 = v3;
    }
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    self->f0x270_32 = a4;
    sub_14002fc10(((char *)((void *)self)) + 632);
    self->f0x298_16 = v1;
    self->f0x29c_32 = v2;
    self->f0x2a0_16 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1d9;
    if ((*(uint8_t *)&g_14a95504b & 2) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955048, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 2) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550c8, 0x2000000);
    }
    return self;
}

struct class_1466b7220 *class_1466b7220::deleting_dtor(uint32_t a2)
{
    struct s_144a11df0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144a12e40(((struct class_1466a9750 *)(this)));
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

struct class_1466b7220 *class_1466b7220::vf4()
{
    struct s_144a11ec0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b7220 *v10;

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
            v10 = ((struct class_1466b7220 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b7220 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 592)), this->f0x270_32, this->f0x29c_32, this->f0x298_16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b7220::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144a120c0_1 *v1;

    v1 = (struct s_144a120c0_1 *)this->f0x10_64;
    if (v1 != NULL && this->f0x2a0_8 == 0) {
        if (this->f0x254_32 >= 2) {
            if ((int32_t)a2 >= 0) {
                if (a2 > 3) {
                    return 1;
                }
                switch ((uint64_t)a2) {
                case 0:
                    if (a3 == 2) {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return 0;
                    }
                    if (a3 != 1) {
                        return 0;
                    }
                    sub_144a12080(this);
                    break;
                case 1:
                    if (a3 == 2) {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return 0;
                    }
                    if (a3 == 1) {
                        return sub_144a122c0(this, v1);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144a120c0(this, v1);
                    break;
                case 2:
                    if (a3 == 2) {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return 0;
                    }
                    if (a3 == 1) {
                        return sub_144a126e0(this);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144a125d0(this);
                    break;
                case 3:
                    if (a3 == 2) {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return 0;
                    }
                    if (a3 == 1) {
                        return sub_144a126e0(this);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144a12740(this);
                    break;
                default:
                    __unreachable();
                }
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144ecf9b0();
    return 1;
}

void sub_144a12080(struct class_1466b7220 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x270_32;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1 == 2 ? v1 : (uint32_t)(((uint64_t)(v1 == 4) << 1) + 1));
    sub_144ecf9b0(); return;
}

void sub_144a120c0(struct class_1466b7220 *a1, struct s_144a120c0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v6;
    uint128_t v5;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[305];

    v1 = ((char *)((void *)a1)) + 632;
    sub_142e47df0(((struct s_1401bd0b0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 592)));
    v2 = a1->f0x140_32;
    if ((v2 >> 18) & 1) {
        v3 = v2;
    } else {
        v4 = v2 | 0x40000;
        a1->f0x140_32 = v4;
        v3 = v4;
    }
    local_1bc = 0;
    VCALL(a2, 138)(a2, local_188, (v3 >> 10) & 1);
    sub_142e47e80(((struct s_1401bd0b0_0 *)(v1)), local_188, &local_1bc, local_1a8);
    v5 = a1->f0x29c_32;
    v6 = local_1bc;
    local_198 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_142e481a0(((struct s_1401bd0b0_0 *)(v1)), v6, local_1a8, &local_198, ((uint64_t)(local_1b8)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    *(uint64_u *)&local_178[92] = 0;
    sub_1452fe1a0(local_178, local_1b8);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 1))), 0);
    sub_144a12a20(a1, a2);
    return;
}

int32_t sub_144a122c0(struct class_1466b7220 *a1, struct s_144a122c0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v9, v10, v11, v14, v15, v16, v17, v18;
    float v5, v6, v8, v12, v13, v19, v20;
    bool v7;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    local_bc = a1->f0x1d4_32;
    sub_144a12860(a1, a2, &local_98, ((uint64_t)(&local_bc)), ((uint64_t)(&local_a8)));
    sub_1452fe170(v1, &local_98);
    sub_1453e5ef0(v1, local_bc);
    if ((a1->f0x298_8 & 1) != 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_b8);
        v3 = *(uint128_t *)local_b8;
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = !(0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5)));
        if (!v7) {
            if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_a8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
        local_88 = local_98;
        sub_142e48380(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), local_b8, &local_88);
        v8 = *(float_u *)local_b8;
        if (!v7) {
            if (a1->f0x15c_f32 > v8) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
        v9 = *(uint128_t *)(a1->f0x280_64 + ((uint64_t)(a1->f0x27c_32 - 1) << 4));
        VCALL(a2, 138)(a2, local_b8, (a1->f0x140_32 >> 10) & 1);
        v10 = v_fsub32x4(*(uint128_t *)local_b8, v9);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (a1->f0x15c_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12))) {
            v14 = 0;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, 0.0, v8, 1.0f, 0,   &v15);
            v14 = (uint128_t)as_u32(f32_min_x86(as_f32(local_bc), as_f32((uint32_t)v15)));
        }
        sub_1453e5ef0(v1, v14);
    } else {
        v16 = *(uint128_t *)(a1->f0x280_64 + ((uint64_t)(a1->f0x27c_32 - 1) << 4));
        VCALL(a2, 138)(a2, local_b8, (a1->f0x140_32 >> 10) & 1);
        v17 = v_fsub32x4(*(uint128_t *)local_b8, v16);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        if (a1->f0x15c_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32)))) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144a125d0(struct class_1466b7220 *a1)
{
    uint16_t v1;
    struct s_144a125d0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_38[32];

    v1 = a1->f0x298_16;
    sub_142e47a90(((struct s_1408a4e50_0 *)(local_38)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 592)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), ((struct s_1408a4aa0_1 *)(local_38)), 1.0f, v1 & 1, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = *(uint64_u *)&local_38[24];
            *(uint32_u *)&local_38[20] = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)&local_38[16] = 0;
            *(uint64_u *)&local_38[24] = 0;
            *(uint32_u *)&local_38[4] = 0;
            v13 = *(uint64_u *)&local_38[8];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_144a126e0(struct class_1466b7220 *a1)
{
    struct s_144a126e0_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a126e0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || v1->f0x230_8 == 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 472) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    v2 = 1;
    sub_144ecf9b0();
    return v2;
}

void sub_144a12740(struct class_1466b7220 *a1)
{
    uint16_t v1;
    struct s_144a12740_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_38[32];

    v1 = a1->f0x298_16;
    sub_142e47b10(((struct s_140054850_0 *)(local_38)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 592)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor_2(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), ((struct s_1407f8fb0_32 *)(local_38)), 1.0f, v1 & 1, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = *(uint64_u *)&local_38[24];
            *(uint32_u *)&local_38[20] = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)&local_38[16] = 0;
            *(uint64_u *)&local_38[24] = 0;
            *(uint32_u *)&local_38[4] = 0;
            v13 = *(uint64_u *)&local_38[8];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a12860(struct class_1466b7220 *a1, struct s_144a12860_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint128_t v3, v7;
    uint32_t v4, v8;
    struct s_144a12860_32 *v5;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[39];

    if (a1->f0x270_32 != 1) {
        return;
    }
    v1 = (void *)a5;
    VCALL(a2, 138)(a2, &local_c8, (a1->f0x140_32 >> 10) & 1);
    v2 = ((char *)((void *)a1)) + 632;
    local_cc = 0;
    VCALL(a2, 138)(a2, local_88, (a1->f0x140_32 >> 10) & 1);
    sub_142e47e80(((struct s_1401bd0b0_0 *)(v2)), local_88, &local_cc, v1);
    v3 = a1->f0x29c_32;
    v4 = local_cc;
    local_98 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_a8 = *(uint128_t *)v1;
    sub_142e481a0(((struct s_1401bd0b0_0 *)(v2)), v4, &local_a8, &local_98, ((uint64_t)(a3)));
    if ((a1->f0x298_8 & 2) != 0) {
        v5 = (struct s_144a12860_32 *)sub_144e24670(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x700_64;
            if (a1->f0x2a1_8 == 1) {
                if ((uint8_t)sub_144a12a20(a1, a2) == 0) {
                    *(uint128_t *)a3 = *(uint128_t *)(a1->f0x280_64 + ((uint64_t)(a1->f0x27c_32 - 1) << 4));
                }
            }
            v7 = local_c8;
            local_b8 = *(uint128_t *)a3;
            v8 = v5->f0x10a8_32;
            *(uint128_t *)local_78 = v7;
            *(ptr_u *)&local_78[16] = &local_b8;
            *(uint64_u *)&local_78[24] = a4;
            *(uint32_u *)&local_78[32] = v8;
            *(uint16_u *)&local_78[36] = 257;
            *(uint8_t *)&local_78[38] = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 14))(v6, a2, local_78)   != 0) {
                sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
            }
        }
    }
    if (a1->f0x2a1_8 == 1) {
        a1->f0x2a1_8 = 0;
    }
    return;
}

int32_t sub_144a12a20(struct class_1466b7220 *a1, struct s_144a12a20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v7, v10, v12, v14, v16, v18, v20, v22, v24, v26;
    uint8_t v2;
    struct s_144a12a20_32 *v3;
    void *v4, *v6;
    float v8;
    uint128_t v9, v11, v13, v15, v17, v19, v21, v23, v25, v27;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint8_t local_98[40];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x298_16;
    if ((v2 & 2) == 0) {
        return v1;
    }
    if (a1->f0x270_32 != 1) {
        return v1;
    }
    v3 = (struct s_144a12a20_32 *)sub_144e24670(a2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (void *)v3->f0x700_64;
    if ((v2 & 4) != 0) {
        v5 = a1->f0x254_32;
        if (v5 > 1) {
            VCALL(v4, 10)(v4, a2, a1->f0x258_64, a1->f0x268_64, v5, 1, 0, 0, 0);
        } else {
            v1 = 0;
        }
    } else {
        v6 = ((char *)((void *)a1)) + 632;
        VCALL(a2, 138)(a2, local_b8, (a1->f0x140_32 >> 10) & 1);
        sub_142e48380(((struct s_1401bd0b0_0 *)(v6)), &local_a8, local_b8);
        v7 = a1->f0x1d4_32;
        v8 = as_f32(local_a8);
        local_d8 = 0;
        *(uint32_u *)local_98 = v7;
        v9 = (uint128_t)as_u32(v8 * 0.0f);
        local_c8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_178)));
        v10 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[4] = v10;
        v11 = (uint128_t)as_u32(v8 * 0.1f);
        local_c8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_168)));
        v12 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[8] = v12;
        v13 = (uint128_t)as_u32(v8 * 0.2f);
        local_c8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_158)));
        v14 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[12] = v14;
        v15 = (uint128_t)as_u32(v8 * 0.3f);
        local_c8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_148)));
        v16 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[16] = v16;
        v17 = (uint128_t)as_u32(v8 * 0.4f);
        local_c8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_138)));
        v18 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[20] = v18;
        v19 = (uint128_t)as_u32(v8 * 0.5f);
        local_c8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_128)));
        v20 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[24] = v20;
        v21 = (uint128_t)as_u32(v8 * 0.6f);
        local_c8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_118)));
        v22 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[28] = v22;
        v23 = (uint128_t)as_u32(v8 * 0.7f);
        local_c8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_108)));
        v24 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[32] = v24;
        v25 = (uint128_t)as_u32(v8 * 0.8f);
        local_c8 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_f8)));
        v26 = a1->f0x1d4_32;
        local_d8 = 0;
        *(uint32_u *)&local_98[36] = v26;
        v27 = (uint128_t)as_u32(v8 * 0.90000004f);
        local_c8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        sub_142e481a0(((struct s_1401bd0b0_0 *)(v6)), 0, &local_d8, &local_c8, ((uint64_t)(local_e8)));
        VCALL(v4, 10)(v4, a2, local_178, local_98, 10, 1, 1, 0, 0);
    }
    return v1;
}

void sub_144a12e40(struct s_144a12e40_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x28c_32 = 0;
    v1 = a1->f0x290_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x288_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x27c_32 = 0;
    v2 = a1->f0x280_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x264_32 = 0;
    v3 = a1->f0x268_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    a1->f0x254_32 = 0;
    v4 = a1->f0x258_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x250_32 = 0;
    a1->f0x258_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}

struct class_1466b7220 *class_1466b7220::ctor_2(struct class_146714218 *a2, struct s_1400095e0_32 *a3, struct s_1400095e0_32 *a4)
{
    struct class_1466b7220 *self = this;
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v8, v9, v10;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(((struct s_140fdecc0_1 *)(a2)));
    self->vt = ((struct class_1466b7220_vtbl *)((void *)&g_1466b7220));
    *(uint128_t *)&self->f0x250_32 = 0;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (void *)sub_144d9c140(16, v3);
        self->f0x258_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x250_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x254_32 = v1;
    }
    v5 = ((char *)((void *)self)) + 608;
    *(uint128_t *)v5 = 0;
    v6 = a4->f0x4_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x8_64;
        v8 = (uint64_t)v6 << 2;
        sub_1457d8360(((struct s_140058f30_0 *)(v5)), v6);
        memcpy(((void *)(self->f0x268_64)), v7, v8);
        self->f0x264_32 = v6;
    }
    self->f0x270_32 = 1;
    sub_14002fc10(((char *)((void *)self)) + 632);
    self->f0x298_16 = 6;
    self->f0x29c_32 = 0x41700000;
    self->f0x2a0_16 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1d9;
    if ((*(uint8_t *)&g_14a95504b & 2) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a955048, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 2) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550c8, 0x2000000);
    }
    return self;
}
