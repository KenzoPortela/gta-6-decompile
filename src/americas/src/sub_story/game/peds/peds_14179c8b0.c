#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/peds/peds_143203230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14179c8b0(struct s_14179c8b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1452e2b10_0 *v3;

    sub_14179cb90(a1);
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        if (__builtin_expect(!!(a1->f0x40_64 - v1 > 4095), 0)) {
            v2 = (void *)(v1 - 8);
            v1 = *(uint64_u *)v2;
            if ((uint64_t)v2 - v1 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v1);
        a1->f0x40_64 = 0;
        *(uint128_u *)&a1->f0x30_64 = 0;
    }
    v3 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    sub_14179c940(a1); return;
}

uint64_t sub_14179c940(struct s_14179c970_0 *a1)
{
    sub_14179c970(a1, 0, 0);
    return sub_14179c970(a1, 1, 0);
}

uint64_t sub_14179c970(struct s_14179c970_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14179c970_32 *v1;
    void *v2, *v3, *v4, *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14179c970_32 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return (uint64_t)v1;
        }
        v2 = *(ptr_u *)((void *)v1 + 4280);
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v3 = v2 + 64;
        if (a2 == 0) {
            if (a1->f0x6_8 != 1) {
                return (uint64_t)v1;
            }
            v1 = (struct s_14179c970_32 *)sub_14179cbe0(v3, 0, a1->f0x0_16, a1->f0x4_8);
            a1->f0x6_8 = 0;
            return (uint64_t)v1;
        }
        if (a1->f0x7_8 != 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_14179c970_32 *)sub_14179cbe0(v3, 1, a1->f0x2_16, a1->f0x5_8);
    } else {
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v4 = *(ptr_u *)((void *)v1 + 4280);
        if (v4 == NULL) {
            return (uint64_t)v1;
        }
        v5 = v4 + 64;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (a1->f0x6_8 != 1) {
                return (uint64_t)v1;
            }
            v1 = (struct s_14179c970_32 *)sub_14179ca40(v5, 0, a1->f0x0_16, a1->f0x4_8);
            a1->f0x6_8 = 0;
            return (uint64_t)v1;
        }
        if (a1->f0x7_8 != 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_14179c970_32 *)sub_14179ca40(v5, 1, a1->f0x2_16, a1->f0x5_8);
    }
    a1->f0x7_8 = 0;
    return (uint64_t)v1;
}

uint64_t sub_14179ca40(struct s_14179ca40_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v9, v11, v13;
    struct s_14179ca40_32 *v2;
    uint64_t v3, v10, v12, v14;
    struct s_14179ca40_33 *v4;
    int32_t v5;
    struct s_14179ca40_34 *v6;
    bool v15;
    void *v16, *v17;

    v1 = a1->f0xb74_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_14179ca40_32 *)a1->f0xb78_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = (struct s_14179ca40_33 *)v2->f0x0_64;
        if (*(uint8_t *)v4->f0x0_64 != a2) goto continue_14179ca78;
        if (v4->f0x28_16 != a3 || v4->f0x2a_8 != a4) goto continue_14179ca78;
        v5 = v2->f0x8_32;
        v2->f0x8_32 = v5 - 1;
        if (__builtin_expect(!!(v5 >= 2), 1)) {
            return (uint32_t)v5;
        }
        v6 = *(ptr_u *)&g_1492d8520;
        v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v10 = v6->f0x20_64;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v9 & 0x1ffff;
        v13 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v10 == v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v6->f0x18_64 != 0), 0)) {
            sub_140189080(v6, v4);
        }
        v16 = (void *)v2 + 16;
        v17 = (void *)memmove(v2, v16, ((uint64_t)a1->f0xb74_32 << 4) + a1->f0xb78_64 - (uint64_t)v16);
        a1->f0xb74_32 = a1->f0xb74_32 - 1;
        return (uint64_t)v17;
    continue_14179ca78:
        v17 = (void *)(v3 - 16);
        if (v3 != 16) {
            v2 = (void *)v2 + 16;
            v3 = (uint64_t)v17;
        } else {
            break;
        }
    }
    return (uint64_t)v17;
}

void sub_14179cb90(struct s_14179cb90_0 *a1)
{
    struct s_14179cb90_32 *v1;
    uint64_t v2;

    v1 = (struct s_14179cb90_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (a1->f0x97_8 == 1) {
            v2 = sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != 0) {
                sub_140ac7530(v2 + 8144, sub_143203230, a1);
                a1->f0x97_8 = 0;
            }
        }
    }
    return;
}

int32_t sub_14179cbe0(struct s_14179cbe0_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v14, v15;
    uint64_t v5, v11, v12, v13;
    bool v10;

    v1 = a1->f0xb88_32 - a1->f0xb84_32;
    v2 = a1->f0xb80_32;
    if (v1 >= v2) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a1->f0xb88_32;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0xb90_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = a1->f0xb88_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a1->f0xb88_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    v13 = a1->f0xb98_64 + v12 * 6;
                    *(uint8_t *)v13 = 1;
                    *(uint8_t *)(v13 + 1) = a2;
                    *(uint16_u *)(v13 + 2) = a3;
                    *(uint8_t *)(v13 + 4) = a4;
                    *(uint32_u *)(a1->f0xb90_64 + (v12 << 2)) = v8;
                    return v12;
                }
                v5 = v11;
            }
        }
        v15 = a1->f0xb80_32;
        v14 = v7 - a1->f0xb84_32;
        v3 = v15;
    } while (v14 < v3);
    return (uint64_t)v14;
}
