#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145356660.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140488d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9ea00.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

int32_t sub_145356660(struct s_145356660_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v8;
    void *v3, *v5;
    uint64_t v4, v6;
    struct s_145356660_32 *v7;

    if ((a1->f0x68_8 & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145356780(a1->f0x2d4_32, a1->f0x2d8_64) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x68_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0x98_32;
    v3 = (void *)a1->f0xa0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return v1;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        return v1;
    }
    v6 = (uint32_t)v4;
    for (;;) {
        v7 = *(ptr_u *)(v3 + (v6 << 4) + 8);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 133 && (v7->f0xa4_8 & 1) != 0 && (v7->f0x88_8 & 1) != 0), 0)) {
            if ((uint8_t)sub_144c9ea00(v7) != 0) break;
        }
        if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
            v6 = v2;
            v8 = v2;
        } else {
            v8 = (uint32_t)v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v8 >= v2), 0)) {
                    if (v8 == v2) {
                        v6 = v2;
                        v8 = v2;
                        break;
                    }
                } else {
                    v6 = v8;
                    if (*(uint32_u *)(v3 + (v6 << 4)) != 0) break;
                }
                v8 = v8 + 1;
            }
        }
        if (__builtin_expect(!!((v6 << 4) + (uint64_t)v3 == ((uint64_t)a1->f0x98_32 << 4) + a1->f0xa0_64), 1)) {
            return v1;
        }
        v4 = v8;
    }
    return 0;
}

int8_t sub_145356780(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7, v8;
    struct s_145356780_32 *v4;
    void *v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v3);
            v5 = (void *)v4->f0x0_64;
            v6 = *(uint64_u *)(v5 + 16);
            if (__builtin_expect(!!(v6 != (uint64_t)class_146712db0__vf2), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4)   == 0) goto continue_b7;
                v5 = (void *)v4->f0x0_64;
            } else if ((uint8_t)sub_144d9db40(v4->f0x18_64) == 0) goto continue_b7;
            v7 = *(uint64_u *)(v5 + 24);
            if (__builtin_expect(!!(v7 != (uint64_t)sub_140488d40), 0)) {
                v8 = ((fn_t)v7)(v4);
            } else {
                v8 = sub_14526ac00(v4->f0x18_64);
            }
            if ((uint8_t)v8 == 0) {
                v1 = 1;
                break;
            }
        continue_b7:
            v3 = v3 + 8;
            if (v2 == v3) {
                v1 = 0;
                break;
            }
        }
    }
    return v1;
}
