#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c71390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_14345d040.h"
#include "americas/src/sub_story/game/task/ai_14345d9f0.h"
#include "americas/src/sub_story/game/peds/peds_143c71250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_14653a8f0 *class_14653a8f0::deleting_dtor(uint32_t a2)
{
    struct s_143c71390_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143c718c0(this);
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

struct class_14653a8f0 *class_14653a8f0::vf4()
{
    struct s_143c71460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14653a8f0 *v10;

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
            v10 = ((struct class_14653a8f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653a8f0 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), ((struct s_14048a690_39 *)(((char *)((void *)this)) + 384)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14653a8f0::vf27(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if ((uint32_t)a2 == 2) {
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        } else {
            if ((uint32_t)a2 == 1) {
                if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_143c71740(this);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                    return 0;
                }
                sub_143c71680(this);
                return 0;
            }
            if ((uint32_t)a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_143c715d0(this, a2, a3, a4);
                return 0;
            }
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653a8f0::vf28()
{
    if ((uint8_t)sub_143438a50(this->f0xd0_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t class_14653a8f0::vf118(int32_t a2, uint32_t a3, uint64_t a4)
{
    return this->vf27((uint32_t)a2, a3, a4);
}

void sub_143c715d0(struct class_14653a8f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint32_t local_14;

    if (*(int8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3650) <= -1) {
        *(uint32_u *)&g_149e406e0 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x1d0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1408490d0(&local_14);
        v3 = local_14;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        a1->f0x1d0_32 = v3;
        v2 = v3;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 472)), v2, 0xffffffff, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x1d8_64))) != 0) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143c71890)(a1->f0x1d8_64, 1)   == 0) {
        v4 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    return;
}

void sub_143c71680(struct class_14653a8f0 *a1)
{
    struct s_143c71680_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_146407040 *)((struct class_146407040 *)v10))->ctor(a1->f0x1d0_32, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), 20);
            *(uint32_u *)(((char *)(v10)) + 436) = 0x3f000000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143c71740(struct class_14653a8f0 *a1)
{
    struct s_143c71740_33 *v1;
    uint8_t v2;
    struct s_143c71740_34 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_50[12];
    uint8_t local_40[32];

    v1 = (struct s_143c71740_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_40)), 0.0);
    v1->f0x1490_32 = *(uint32_u *)local_40;
    v1->f0x1494_32 = 0x3f000000;
    v1->f0x1498_64 = *(uint64_u *)&local_40[8];
    v1->f0x14a0_32 = 0;
    v2 = a1->f0x1e8_8;
    if ((v2 & 1) == 0) {
        v3 = (struct s_143c71740_34 *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            v4 = v3->f0x1b0_32;
            if (v4 != -1) {
                a1->f0x1e8_8 = v2 | 1;
                v5 = ((uint64_t)(sub_14041e240(a1->f0x158_32)));
                if (v5 != 0) {
                    *(uint64_u *)local_50 = v5;
                    *(ptr_u *)local_40 = local_50;
                    *(ptr_u *)&local_40[8] = (void *)sub_143c71850;
                    *(uint32_u *)&local_50[8] = v4;
                    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                }
            }
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return;
}

uint64_t sub_143c71850(struct s_143c71850_0 *a1)
{
    uint32_t v1;
    struct s_143c71850_33 *v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    if (!(v1 > 5)) {
        v3 = *(uint64_u *)(g_1466633a0 + ((uint64_t)v1 << 3));
        v2 = (struct s_143c71850_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
        v2->f0xe40_64 = v2->f0xe40_64 | v3;
    } else {
        v2 = (struct s_143c71850_33 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}

int8_t sub_143c71890(struct s_143c71890_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14526ac10)(a1,   &v2);
        v1 = ~(uint8_t)v2 & ((a1->f0x10_8 & 3) == 1);
    }
    return v1;
}

void sub_143c718c0(struct class_14653a8f0 *a1)
{
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 472)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
