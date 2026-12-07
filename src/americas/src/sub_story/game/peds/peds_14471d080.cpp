#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_143a661f0.h"
#include "americas/src/sub_story/game/peds/peds_1446912a0.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14666dac0 *class_14666dac0::deleting_dtor(uint32_t a2)
{
    struct s_14471d080_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14471db80(this);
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

struct class_14666dac0 *class_14666dac0::vf4()
{
    struct class_146519000 *v1;
    struct class_146519000 *v2;
    struct s_14471d150_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11;
    struct class_14666dac0 *v12;

    v1 = (struct class_146519000 *)this->f0x100_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_146519000 *)v1->vt->vf4__purecall(v1);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_14666dac0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14666dac0 *)(v12))->ctor(v2);
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int8_t class_14666dac0::vf21()
{
    uint64_t v1;
    struct s_14471d200_33 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
        v1 = sub_144dd7510(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_143a69390;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_14666dac0::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_14676c298 + (v1 << 2)) + (uint64_t)g_14676c298;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_14471d4b0(this);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_14471d660(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14471d520(this);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_14471d8a0(this, v2, a3, 0x4676c298);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14471d680(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_14471d660(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14471d900(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_14471d660(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14471d9c0(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_14666dac0::vf32(uint32_t a2, void *a3)
{
    uint64_t rsi;

    if (a2 == 1) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a3 != NULL && this->f0x100_64 != 0 && ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void class_14666dac0::vf33()
{
    struct class_146519000 *v1, *v2;

    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    v1 = (struct class_146519000 *)this->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    if (this->f0x100_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct class_146519000 *)this->f0x100_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 256);
        }
        this->f0x100_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

int8_t class_14666dac0::vf35()
{
    return (this->f0xd0_32 & 0x1fc0000) == 0x40000;
}

uint64_t class_14666dac0::vf67()
{
    struct class_146519000 *v1;

    v1 = (struct class_146519000 *)this->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf67(v1);
}

uint64_t class_14666dac0::vf68()
{
    struct class_146519000 *v1;

    v1 = (struct class_146519000 *)this->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf68(v1);
}

void sub_14471d4b0(struct class_14666dac0 *a1)
{
    uint32_t v1;
    struct s_14471d4b0_33 *v2;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if (a1->f0x100_64 != 0) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14471d4b0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)(uint8_t)sub_14501bf10(v2) ^ 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14471d520(struct class_14666dac0 *a1)
{
    struct s_14471d520_32 *v1;
    struct class_146519000 *v2, *v12;
    struct s_14471d520_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14471d520_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 123) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = (struct class_146519000 *)a1->f0x100_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = ((struct class_146519000 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                local_28 = 0;
                ((struct class_146519000 *)(v2))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
                if (a1->f0x100_64 != 0) goto L_b3;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
                sub_144ecf9b0(); return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b3:
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v12 = (struct class_146519000 *)a1->f0x100_64;
    if (v12 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v12)), ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    sub_144ecf9b0(); return;
}

void sub_14471d660(struct class_1463fa7c0 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_14471d680(struct class_14666dac0 *a1)
{
    struct s_14471d680_33 *v1;
    struct s_14471d680_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint64_t local_190;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14471d680_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0), 0)) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[212] = 0x42700000;
    local_190 = ((uint64_t)(sub_141212e60(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)))));
    sub_1412129f0(v1, &local_190);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v1, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144ecf9b0(); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14471d8a0(struct class_14666dac0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14471d8a0_33 *v1;

    v1 = (struct s_14471d8a0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 0xffffffff, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14471d900(struct class_14666dac0 *a1)
{
    struct s_14471d900_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(((struct s_1400016d0_33 *)(sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)))), 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14471d9c0(struct class_14666dac0 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_14471d9c0_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint32_t local_1c;

    v1 = (struct s_145224ba0_1 *)sub_14471dad0(*(uint32_u *)(a1->f0x10_64 + 156));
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
            local_1c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_1c = 0;
            }
            ((struct class_14665a4f0 *)((struct class_14665a4f0 *)v11))->ctor_2(v1, &local_1c);
            *(uint32_u *)(((char *)(v11)) + 2580) = 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_14471dad0(uint32_t a1)
{
    struct s_14471dad0_32 *v1;
    void *v2, *v10, *v11;
    struct s_14471dad0_33 *v3;
    struct s_14471dad0_34 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_14471dad0_35 *v7;

    v1 = (struct s_14471dad0_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_14471dad0_33 *)sub_144fce000(v1->f0x14_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = NULL;
        } else {
            v4 = (struct s_14471dad0_34 *)sub_144fcdfb0(v3->f0x88_32);
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v5 = v4->f0x2a78_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 == NULL) {
                        v2 = NULL;
                    } else {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                            v2 = NULL;
                        } else {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) != v9) {
                                v2 = NULL;
                            } else {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 == NULL) {
                                    v2 = NULL;
                                } else {
                                    v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                                    v2 = *(uint8_t *)(((char *)(v11)) + 48) == 3 ? v11 : NULL;
                                }
                            }
                        }
                    }
                } else {
                    v2 = NULL;
                }
            }
        }
    }
    return v2;
}

void sub_14471db80(struct class_14666dac0 *a1)
{
    struct class_146519000 *v1, *v2;

    v1 = (struct class_146519000 *)a1->f0x100_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v2 = (struct class_146519000 *)a1->f0x100_64;
        if (v2 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 256);
        }
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
