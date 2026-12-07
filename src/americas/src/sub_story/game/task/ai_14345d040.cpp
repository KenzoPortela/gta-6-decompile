#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345d040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/audio/audio_1443bb710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_146407040 *class_146407040::ctor(uint32_t a2, struct s_1404e9720_34 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146407040_vtbl *)((void *)&g_146407040));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->ctor();
    this->f0x160_32 = a2;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 368)), a3);
    this->f0x1b0_64 = 0x3e000000ffffffff;
    this->f0x1b8_8 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c6;
    if ((*(uint8_t *)&g_14a955048 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 64);
    }
    if ((*(uint8_t *)&g_14a9550c8 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 64);
    }
    return this;
}

struct class_146407040 *class_146407040::deleting_dtor(uint32_t a2)
{
    struct s_14345d0e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14345d6e0(this);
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

struct class_146407040 *class_146407040::vf4()
{
    struct s_14345d1b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146407040 *v10;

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
            v10 = ((struct class_146407040 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146407040 *)(v10))->ctor(this->f0x160_32, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 368)), this->f0x1b8_8);
            *(uint32_u *)(((char *)((void *)v10)) + 436) = this->f0x1b4_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146407040::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    this->vf31();
                    return 0;
                }
                if (a3 == 1) {
                    sub_14345d4a0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_14345d380(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int8_t class_146407040::vf28()
{
    uint8_t v1;

    v1 = (uint8_t)sub_14345d370(this->f0x160_32, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368))) ^ 1;
    return v1;
}

void class_146407040::vf31()
{
    uint64_t v1;
    struct s_140b9dd00_0 *v2;

    v1 = this->f0x150_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140b9dd00_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156)))) + 48))), 0);
    sub_140b9dd00(v2, ((void *)(v1)), this->f0x1b4_32); return;
}

uint64_t sub_14345d370(uint32_t a1, struct s_145311e80_0 *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_145311e80(a2)));
}

void sub_14345d380(struct class_146407040 *a1)
{
    void *v1;
    struct s_140b9f420_0 *v2;
    struct class_14633aab0 *v3;
    struct class_14633ab10 *v4, *v5;
    uint32_t v6;

    v1 = ((char *)((void *)a1)) + 256;
    sub_1408e2260(v1, ((void *)(&g_146407460)));
    sub_1402104d0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_146407460)), 0);
    v2 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)))) + 48))), 0);
    sub_140b9f420(v2, ((struct s_14020d810_34 *)(a1->f0x150_64)), 0.125f, 0, 0, 0);
    sub_14345d590(a1);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x150_64)), ((char *)((void *)a1)) + 352, ((void *)(&g_1466d6148)));
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x150_64)), 0x13a3efdc);
    v3 = (struct class_14633aab0 *)a1->f0x150_64;
    if (v3 != NULL) {
        v4 = (struct class_14633ab10 *)a1->f0x140_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v5))->ctor(((void *)(&g_146407018)));
            a1->f0x140_64 = (uint64_t)v5;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            sub_1452bc090(v3, ((struct class_14633ab10 *)(a1->f0x140_64))); return;
        }
        v4->f0x20_32 = 0xfdfdc33e;
        v4->f0x24_16 = 0;
    }
    return;
}

void sub_14345d4a0(struct class_146407040 *a1)
{
    struct class_14633ab10 *v1;

    v1 = (struct class_14633ab10 *)a1->f0x140_64;
    if (v1 == NULL) {
        if (a1->f0x150_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    if ((uint8_t)sub_14345d500(a1) == 0) {
        if ((uint8_t)sub_14345d550(a1) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int8_t sub_14345d500(struct class_146407040 *a1)
{
    struct class_14633aab0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4;

    v1 = (struct class_14633aab0 *)a1->f0x150_64;
    v2 = sub_1400be6b0(v1, 0x9acf9318);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        v4 = sub_1401880c0(v1, 0xa27f482b, 0);
        v3 = as_f32((uint32_t)v4) >= 0.99f;
    }
    return v3;
}

int8_t sub_14345d550(struct class_146407040 *a1)
{
    uint64_t v1;

    v1 = sub_14345d580(((struct class_14633aab0 *)(a1->f0x150_64)));
    if ((uint8_t)v1 != 0) {
        if ((a1->f0x1b8_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14345d580(struct class_14633aab0 *a1)
{
    return sub_1400be6b0(a1, 0x550a14cf);
}

void sub_14345d590(struct class_146407040 *a1)
{
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x150_64)), 0x1c56a546, a1->f0x1b8_8 & 1);
    sub_14345d5e0(((struct class_14633aab0 *)(a1->f0x150_64)), a1->f0x1b8_8);
    sub_14345d620(a1); return;
}

void sub_14345d5e0(struct class_14633aab0 *a1, uint8_t a2)
{
    void *v1;

    if ((a2 & 2) != 0) {
        v1 = (void *)&g_146407034;
    } else if ((a2 & 4) != 0) {
        v1 = (void *)&g_146407038;
    } else {
        if ((a2 & 8) == 0) {
            return;
        }
        v1 = (void *)&g_14640703c;
    }
    sub_14025cea0(a1, *(uint32_u *)v1, 1); return;
}

void sub_14345d620(struct class_146407040 *a1)
{
    struct s_14345d620_32 *v1;
    struct s_14345d620_33 *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 368)), ((uint64_t)(local_38)));
    v1 = (struct s_14345d620_32 *)a1->f0x10_64;
    v2 = (struct s_14345d620_33 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
    local_58 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v3, 1,   &v4);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, local_48);
    v5 = (uint32_t)sub_1443bb710(local_48, v4, local_38);
    a1->f0x1b0_32 = v5;
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x150_64)), *(uint32_u *)*(uint64_u *)(g_14640b498 + ((uint64_t)v5 << 3)), 1); return;
}

void sub_14345d6e0(struct class_146407040 *a1)
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 256)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
