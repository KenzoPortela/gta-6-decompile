#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450030c0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

void sub_140975c10(struct s_140975c10_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_140975c70(a1->f0xcc_32);
    sub_140975d90(a1, (uint16_t)v1);
    if ((a1->f0x25c_8 & 0x20) != 0) {
        v2 = a1->f0x1d4_8;
        if (v2 != 0) {
            v3 = 0;
            do {
                sub_140053b00(*(uint16_u *)((void *)a1 + (v3 << 2) + 472));
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    return;
}

int32_t sub_140975c70(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v7;
    uint64_t v3, v4;
    uint16_t v5, v6;

    if ((uint32_t)a1 == 0) {
        __trap("bp");
    }
    v1 = a1 - 0x10000;
    v2 = v1 >> 16;
    if (v1 > 0x9c3ffff) {
        __trap("bp");
    }
    v3 = (uint64_t)v2 << 1;
    if (*(uint16_u *)(g_14a49c560 + v3) != (uint16_t)a1) {
        __trap("bp");
    }
    v4 = v3 + (uint64_t)g_14a49d8e8;
    v5 = atomic_add16(v4, 0xffff);
    v6 = v5 - 1;
    v7 = (rsi & 0xffffffffffff0000) | v6;
    if (v5 == 1) {
        ((void (*)(FD_ANYARGS))sub_140975cd0)((uint32_t)a1, 96);
    }
    return v7;
}

void sub_140975cd0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v11;
    uint64_t v3, v4, v10, v12;
    bool v8;

    if (a1 == 0) {
        __trap("bp");
    }
    v1 = a1 - 0x10000;
    v2 = v1 >> 16;
    if (v1 > 0x9c3ffff) {
        __trap("bp");
    }
    v3 = (uint64_t)v2 << 1;
    v4 = v3 + (uint64_t)g_14a49c560;
    if (*(uint16_u *)v4 != (uint16_t)a1) {
        __trap("bp");
    }
    *(uint16_u *)v4 = a1 + 1;
    v5 = *(uint32_u *)&g_14a49ec70;
    for (;;) {
        *(uint16_u *)(g_14a49d8e8 + v3) = v5;
        v6 = (v5 & 0xffff0000) + (uint64_t)v2 + 0x10000;
        v7 = atomic_cas32((uint64_t)&g_14a49ec70, v5, v6);
        v8 = v5 == v7;
        v9 = v8 ? (uint64_t)v5 : (uint64_t)v7;
        if (v5 != v9) {
            v5 = v9;
        } else {
            break;
        }
    }
    v10 = sub_144e4ba80() << 32;
    v11 = atomic_add32((uint64_t)&g_1490a17f0, 1);
    v12 = (uint32_t)(uint8_t)v11 << 4;
    *(uint64_u *)(g_1490a1808 + v12) = v6 | v10;
    *(uint32_u *)(g_1490a1800 + v12) = a1;
    return;
}

void sub_140975d90(struct s_140975d90_0 *a1, uint16_t a2)
{
    struct s_140975d90_32 *v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v9;
    struct s_140975d90_34 *v4;
    struct s_140975d90_33 *v5;

    v1 = (struct s_140975d90_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140975d90_34 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(a2 == 0 && v4 != NULL && a1->f0xfc_8 == 19), 0)) {
        v8 = v4->f0x9c_32;
        if ((uint8_t)sub_1450030c0(v8) != 0) {
            v9 = sub_14502b780(v8) + 592;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
            v1 = (struct s_140975d90_32 *)a1->f0x0_64;
        }
    }
    v1->f0xa0_32 = v1->f0xa0_32 - 1;
    return;
}
