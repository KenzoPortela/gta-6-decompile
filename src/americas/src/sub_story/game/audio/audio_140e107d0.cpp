#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_140e107d0(struct s_140e107d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140e10850_0 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140e10850_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_140e10850(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_140e10850(struct s_140e10850_0 *a1)
{
    struct s_140e10c50_0 *v1;
    void *v2, *v6;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_140e10c50_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140e10c50(v1, a1);
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v2)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 3)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_1465d2220 *class_1465d2220::vf3(uint32_t a2)
{
    struct s_140e108d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465d2220::ctor_2()
{
    this->vt = ((struct class_1465d2220_vtbl *)((void *)&g_1465d2220));
    return;
}

struct class_14647b780 *class_14647b780::vf3(uint32_t a2)
{
    struct s_140e109c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14647d680 *class_14647d680::vf3(uint32_t a2)
{
    struct s_140e10aa0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647d680::ctor()
{
    struct s_140e10b80_32 *v1;
    struct s_140e10b80_33 *v2;

    this->vt = ((struct class_14647d680_vtbl *)((void *)&g_14647d680));
    sub_140e10c00(this, 0);
    sub_140e10c00(this, 1);
    v1 = (struct s_140e10b80_32 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14055dec0(((void *)(v1->f0x28_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    v2 = (struct s_140e10b80_33 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14055dec0(((void *)(v2->f0x28_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48); return;
    }
    return;
}

void sub_140e10c00(void *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_140e10c00_32 *v3;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    v2 = ((char *)(v1)) + 32;
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14055dec0(((void *)(v3->f0x28_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    }
    *(uint128_u *)v2 = 0;
    *(uint32_u *)(((char *)(v1)) + 48) = 1;
    return;
}

__regs_t sub_140e10c50(struct s_140e10c50_0 *a1, struct s_140e10c50_1 *a2)
{
    uint128_t xmm0;
    void *rax;
    uint32_t v1, v6;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v7, v9;
    struct s_140e10c50_32 *v5;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        rax = (void *)VCALL(v5, 0)(v5, 0x24e7293a,   &xmm0);
        if ((uint8_t)(uint64_t)rax == 0) goto continue_b5;
        rax = (void *)v5->f0x20_64;
        if (rax == NULL) break;
        v6 = a1->f0x4_32;
        if (v6 == 0) {
            return __tailcall(sub_144ecfdc0(v5));
        }
        v7 = (uint64_t)v6 * 2536;
        v8 = ((char *)((void *)a1)) + 8;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            if (__builtin_expect(!!(v10 == rax && *(uint8_t *)(((char *)((void *)a1)) + v9 + 2536) != 0), 1)) {
                *(uint8_t *)(((char *)(v10)) + 2528) = 0;
                return __tailcall(sub_144ecfdc0(v5));
            }
            v9 = v9 + 2536;
        } while (v7 != v9);
        return __tailcall(sub_144ecfdc0(v5));
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return __regs(  (uint64_t)rax,   xmm0);
}

void class_14647b780::ctor()
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    this->vt = ((struct class_14647b780_vtbl *)((void *)&g_14647b780));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(uint64_u *)(((char *)(v5)) + 120);
                if (v6 != 0) {
                    ((fn_t)v6)(((uint64_t)v5 + 39) & 0xfffffffffffffff0);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)(((char *)(v5)) + 232);
                if (v8 != 0) {
                    ((fn_t)v8)(((uint64_t)v5 + 151) & 0xfffffffffffffff0);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(((char *)(v5)) + 344);
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v5 + 263) & 0xfffffffffffffff0);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)(((char *)(v5)) + 456);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v5 + 375) & 0xfffffffffffffff0);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(uint64_u *)(((char *)(v5)) + 568);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v5 + 487) & 0xfffffffffffffff0);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(uint64_u *)(((char *)(v5)) + 680);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v5 + 599) & 0xfffffffffffffff0);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(uint64_u *)(((char *)(v5)) + 792);
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v5 + 711) & 0xfffffffffffffff0);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(uint64_u *)(((char *)(v5)) + 904);
                if (v20 != 0) {
                    ((fn_t)v20)(((uint64_t)v5 + 823) & 0xfffffffffffffff0);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(uint64_u *)(((char *)(v5)) + 1016);
                if (v22 != 0) {
                    ((fn_t)v22)(((uint64_t)v5 + 935) & 0xfffffffffffffff0);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(uint64_u *)(((char *)(v5)) + 1128);
                if (v24 != 0) {
                    ((fn_t)v24)(((uint64_t)v5 + 1047) & 0xfffffffffffffff0);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(uint64_u *)(((char *)(v5)) + 1240);
                if (v26 != 0) {
                    ((fn_t)v26)(((uint64_t)v5 + 1159) & 0xfffffffffffffff0);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(uint64_u *)(((char *)(v5)) + 1352);
                if (v28 != 0) {
                    ((fn_t)v28)(((uint64_t)v5 + 1271) & 0xfffffffffffffff0);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(uint64_u *)(((char *)(v5)) + 1464);
                if (v30 != 0) {
                    ((fn_t)v30)(((uint64_t)v5 + 1383) & 0xfffffffffffffff0);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(uint64_u *)(((char *)(v5)) + 1576);
                if (v32 != 0) {
                    ((fn_t)v32)(((uint64_t)v5 + 1495) & 0xfffffffffffffff0);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(uint64_u *)(((char *)(v5)) + 1688);
                if (v34 != 0) {
                    ((fn_t)v34)(((uint64_t)v5 + 1607) & 0xfffffffffffffff0);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b18;
            *(uint8_t *)v35 = 128;
            v36 = *(uint64_u *)(((char *)(v5)) + 1800);
            if (v36 != 0) {
                ((fn_t)v36)(((uint64_t)v5 + 1719) & 0xfffffffffffffff0);
            }
        continue_b18:
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return;
}
