#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140e1f280.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145059ca0.h"

void *sub_140e1f280(struct s_140e1f280_0 *a1, struct s_140e1f280_1 *a2)
{
    uint64_t v1, v4, v5, v6, v9;
    uint16_t v2;
    void *v3, *v7, *v8;

    sub_140e1f3d0(a2);
    if (__builtin_expect(!!(a2->f0x8_32 - 256 < 3072), 0)) {
        v1 = sub_145059ca0((void *)a2 + 8);
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = 0;
            do {
                v6 = v5 << 3;
                v7 = (void *)(*(uint64_u *)(v3 + v6) + 8);
                if (*(uint32_u *)v7 - 256 > 3071) goto continue_140e1f381;
                if ((uint32_t)v1 == (uint32_t)sub_145059ca0(v7)) {
                    a1->f0xbc_16 = a1->f0xbc_16 - 1;
                    sub_140788240(a2->f0x28_64, a2->f0x32_16);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 64);
                    a2 = *(ptr_u *)(a1->f0x0_64 + v6);
                    return (void *)a2;
                }
            continue_140e1f381:
                v5 = v5 + 1;
            } while (v5 < v2);
            v4 = v2;
        }
    } else {
        v4 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
    }
    if ((uint16_t)v4 != a1->f0xa_16) {
        v8 = v3;
    } else {
        v9 = (uint64_t)(uint16_t)v4 << 3;
        v8 = (void *)sub_144d9c140(8, v9 + 128);
        if ((uint16_t)v4 != 0) {
            memcpy(v8, v3, v9);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0xa_16 = (uint16_t)v4 + 16;
        a1->f0x0_64 = (uint64_t)v8;
        v4 = a1->f0x8_16;
    }
    a1->f0x8_16 = v4 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    return (void *)a2;
}

void sub_140e1f3d0(struct s_140e1f3d0_0 *a1)
{
    uint64_t r11;
    uint16_t v1, v2;
    uint64_t v3, v9, v11;
    void *v4, *v5, *v8;
    int8_t v6, v10;
    uint32_t v7;

    a1->f0x38_8 = 0;
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = v1;
        do {
            v4 = (void *)a1->f0x28_64;
            v5 = v4 + (v3 << 4);
            v6 = *(uint8_t *)(v5 + 8) - 89;
            if (__builtin_expect(!!(v6 >= 2), 1)) {
                r11 = (r11 & 0xffffffffffffff00) | v6;
                goto continue_b3;
            }
            r11 = (r11 & 0xffffffffffff0000) | 0xffff;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v7 = *(uint32_u *)(v5 + 12);
                v8 = v4 + 8;
                v9 = 0;
                do {
                    if (*(uint32_u *)(v8 - 8) < 4096) goto continue_140e1f433;
                    v10 = *(uint8_t *)v8;
                    if (v10 <= 21 && ((uint32_t)0x2a0000 >> ((uint32_t)v10 & 0x1f)) & 1 && *(uint32_u *)(v8 - 4) == v7) {
                        r11 = (uint32_t)v9;
                        goto L_b14;
                    }
                continue_140e1f433:
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v2 != v9);
            }
        L_b14:
            *(uint16_u *)(v5 + 12) = r11;
            v2 = a1->f0x30_16;
        continue_b3:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    a1->f0x18_64 = a1->f0x28_64;
    a1->f0x26_16 = v2;
    if (__builtin_expect(!!(a1->f0x39_8 != 0), 0)) {
        v11 = (uint64_t)1 << (a1->f0x11_8 & 0x3f);
        a1->f0x20_32 = -(uint32_t)v11 & (uint32_t)(a1->f0x20_32 + v11 - 1);
    }
    return;
}
