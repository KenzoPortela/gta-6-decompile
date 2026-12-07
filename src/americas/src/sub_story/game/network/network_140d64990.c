#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

int8_t sub_140d64990(struct s_140d64990_0 *a1, struct s_140d64990_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2;

    if (__builtin_expect(!!((void *)a2 == a1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    if (__builtin_expect(!!(a1->f0x90_32 != 10), 1)) {
        for (;;) {
            rax = sub_140d64a10(a2, a1);
            if ((uint8_t)rax != 0) {
                rax = (rax & 0xffffffffffffff00) | 1;
                return rax;
            }
            a2 = (struct s_140d64990_1 *)a2->f0xa8_64;
            v1 = a2 != NULL;
            if (__builtin_expect(!!((((void *)a2 != a1) & v1) == 0), 1)) {
                rax = (rax & 0xffffffffffffff00) | v1;
                return rax;
            }
        }
    }
    while (a2->f0x90_32 != 10) {
        rax = sub_140d64a10(a2, a1);
        if ((uint8_t)rax != 0) break;
        a2 = (struct s_140d64990_1 *)a2->f0xa8_64;
        v2 = a2 != NULL;
        rax = (rax & 0xffffffffffffff00) | v2;
        if ((((void *)a2 != a1) & v2) == 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | 1;
    return rax;
}

int32_t sub_140d64a10(struct s_140d64a10_0 *a1, struct s_140d64a10_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x90_32 == 16), 0)) {
        return 0;
    }
    if ((a1->f0x88_8 & 0x20) != 0) {
        a1 = (struct s_140d64a10_0 *)a1->f0xd0_64;
    }
    if ((a2->f0x88_8 & 0x20) == 0) {
        return sub_140d64b20(a1, a2);
    }
    return sub_140d64b20(a1, a2->f0xd0_64);
}

void *sub_140d64a50(struct s_140d64a50_0 *a1, uint32_t a2, struct s_140d64a50_2 *a3)
{
    uint32_t v1;

    v1 = a2 & 0x1f;
    if (v1 <= 14) {
        switch ((uint64_t)v1) {
        case 0:
            a3 = (struct s_140d64a50_2 *)a1->f0x298_64;
            return (void *)a3;
        case 1:
            a3 = (struct s_140d64a50_2 *)a1->f0x220_64;
            return (void *)a3;
        case 2:
            a3 = (struct s_140d64a50_2 *)a1->f0x230_64;
            return (void *)a3;
        case 3:
            a3 = (struct s_140d64a50_2 *)a1->f0x238_64;
            return (void *)a3;
        case 4:
            a3 = (struct s_140d64a50_2 *)a1->f0x228_64;
            return (void *)a3;
        case 5: case 6: case 7: case 13: case 14:
            a3 = (struct s_140d64a50_2 *)a1->f0x218_64;
            return (void *)a3;
        case 8: case 12:
            break;
        case 9:
            return (void *)a3;
        case 10:
            if (a3 == NULL) {
                a3 = (struct s_140d64a50_2 *)a1->f0x208_64;
                return (void *)a3;
            }
            a3 = (struct s_140d64a50_2 *)a1->f0x240_64;
            return (void *)a3;
        case 11:
            a3 = (struct s_140d64a50_2 *)a1->f0x210_64;
            return (void *)a3;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a3 = (struct s_140d64a50_2 *)a1->f0x208_64;
        return (void *)a3;
    }
    a3 = (struct s_140d64a50_2 *)a3->f0x28_64;
    if ((*(uint8_t *)((void *)a3 + 136) & 0x20) != 0) {
        return (void *)a3;
    }
    a3 = *(ptr_u *)(sub_140d64af0(a3) + 40);
    return (void *)a3;
}

void *sub_140d64af0(struct s_140d64af0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        VCALL(a1, 11)(a1);
        v1 = (void *)a1->f0xa0_64;
    }
    return v1;
}

int32_t sub_140d64b20(struct s_140d64b20_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_140bd6200_0 *v1;
    struct s_140d64b20_34 *v2;
    struct s_140d64b20_35 *v3;
    uint64_t v4, v5, v7, v9, v10, v13, v15;
    struct s_140d64b20_36 *v6;
    uint32_t v8, v14;
    struct s_141126d90_0 *v11;
    struct s_140d64b20_37 *v12;
    uint64_t local_40;

    if (a1->f0x90_32 == 16) {
        return 0;
    }
    v1 = (struct s_140bd6200_0 *)a1->f0x98_64;
    if (__builtin_expect(!!((a1->f0x88_8 & 0x10) != 0), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0xe0_64 + 40) + 248);
        v3 = (struct s_140d64b20_35 *)v2->f0xa0_64;
        local_40 = a1->f0xe8_64;
        v4 = sub_145490040(&local_40);
        if ((uint32_t)v4 == 0) {
            return 0;
        }
        for (;;) {
            v5 = sub_145490040(&local_40);
            v6 = (struct s_140d64b20_36 *)sub_140bd6200(v1, v2, ((uint64_t)(uint32_t)v5 << 4) + v3->f0x148_64);
            if (v6 != NULL) {
                v7 = v6->f0xd0_64;
                if (v7 == (uint64_t)a2) break;
                if ((uint8_t)sub_140d64b20(v7, a2)   != 0) break;
            }
            v8 = (uint32_t)v4 - 1;
            if ((uint32_t)v4 == 1) {
                return 0;
            }
            v4 = v8;
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v9 = a1->f0xe8_64;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        return 0;
    }
    v10 = 0;
    for (;;) {
        v11 = (struct s_141126d90_0 *)sub_140d07210(a1);
        v12 = (struct s_140d64b20_37 *)sub_141126cc0(v1, a1->f0xe0_64 + v10, v11);
        if (v12 != NULL) {
            v13 = v12->f0xd0_64;
            v14 = (rbx & 0xffffffffffffff00) | 1;
            if (v13 == (uint64_t)a2) {
                return v14;
            }
            if ((uint8_t)sub_140d64b20(v13, a2)   != 0) {
                return v14;
            }
        }
        v10 = v10 + 48;
        v15 = v9 - 1;
        if (__builtin_expect(!!(v9 == 1), 1)) {
            return 0;
        }
        rbx = 0;
        v9 = v15;
    }
}
