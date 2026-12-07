#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434658b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_14640a350 *class_14640a350::ctor(void *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    this->vt = ((struct class_14640a350_vtbl *)((void *)&g_14640a350));
    *(uint128_t *)v1 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)a2;
    this->f0x120_32 = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 296)))->ctor();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c2;
    if ((*(uint8_t *)&g_14a955048 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 4);
    }
    if ((*(uint8_t *)&g_14a9550c8 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 4);
    }
    return this;
}

struct class_14640a350 *class_14640a350::deleting_dtor(uint32_t a2)
{
    struct s_143465950_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143465e10(this);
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

struct class_14640a350 *class_14640a350::vf4()
{
    struct s_143465a20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14640a350 *v10;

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
            v10 = ((struct class_14640a350 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640a350 *)(v10))->ctor(((char *)((void *)this)) + 272);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14640a350::vf27(int32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_143465ca0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_143465c00(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_143465bb0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143465b70(this, __noarg, __noarg, a4);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14640a350::vf28()
{
    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 296)));
    return 0;
}

void *class_14640a350::sub_143465b60()
{
    return ((char *)((void *)this)) + 296;
}

void sub_143465b70(struct class_14640a350 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 292);
    a1->f0x120_32 = v1;
    if (v1 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)), v1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

int32_t sub_143465bb0(struct class_14640a350 *a1)
{
    uint32_t v1;

    if (a1->f0x120_32 == 0) {
        v1 = 1;
    } else if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x100_64))) == 0) {
        v1 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_143465c00(struct class_14640a350 *a1)
{
    struct s_143465c00_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_3c = 0;
    v1 = (struct s_143465c00_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v1->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    local_28 = v2;
    sub_143465cf0(&local_28, v3, &local_38, &local_3c);
    if (a1->f0x120_32 != 0 && local_3c != 0) {
        sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 296)), v1, ((char *)((void *)a1)) + 288, &local_3c, 0x40800000, 0xc1000000, 0x8000, 0x540bb62, 1);
    }
    return;
}

void sub_143465ca0(struct class_14640a350 *a1)
{
    sub_140735d90(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    if (a1->f0x188_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_143465cf0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v8, v10, v11;
    uint64_t v2;
    struct s_143465cf0_32 *v6;
    uint32_t v7, v14;
    float v9, v12, v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    v2 = ((uint64_t)(sub_144d9f7c0(a2)));
    v3 = local_38;
    v4 = v_fsub32x4(v1, v3);
    v5 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v1), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = (struct s_143465cf0_32 *)sub_144ecfea0(((void *)(v2)));
    v7 = v6->f0x10_32;
    local_58 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
    v9 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
    v10 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), insert128(v5, as_u32(v9), 0, 32), insert128(v5, as_u32(v9 + -6.2831855f), 0, 32));
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + 3.1415927f), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32));
    v12 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32), v11));
    v13 = 7.0685835f - v12;
    v14 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_select32x4(insert128(0x40c90fdb, (uint32_t)-(int32_t)!(6.2831855f <= v13), 0, 32), insert128(0x40e231d6, as_u32(v13), 0, 32), insert128(0x3f490fd8, as_u32(0.785398f - v12), 0, 32))) * 0.63661975f));
    if (v14 <= 3) {
        *(uint32_u *)a4 = *(uint32_u *)*(uint64_u *)(g_14640b4d8 + ((uint64_t)v14 << 3));
    }
    return;
}

void sub_143465e10(struct class_14640a350 *a1)
{
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 296)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
