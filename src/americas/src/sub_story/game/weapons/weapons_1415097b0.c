#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415097b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1415097b0(struct s_141509810_0 *a1, struct s_1415097b0_1 *a2)
{
    uint32_t v1;

    sub_140004b40(&g_149df78b0);
    v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a2->f0x78_64))(((uint64_t)a2 + 103) & 0xfffffffffffffff0, a2->f0x4_32);
    if (v1 != 2) {
        if (v1 == 1) {
            sub_141509810(a1, a2);
        }
    } else {
        ((fn_t)a2->f0x40_64)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, a2->f0x4_32);
    }
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141509810(struct s_141509810_0 *a1, struct s_141509810_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v10, *v11;
    int32_t v2, v4;
    uint32_t v3;
    uint64_t v8, v9, v12, v13;

    if ((uint32_t)sub_1429efcb0(a1, a2->f0x0_32, a2->f0x8_32) != 2) {
        return;
    }
    v1 = (void *)a1 + 0x13158;
    sub_140004b40(v1);
    v2 = a1->f0x24ac0_32;
    if (v2 > 499) {
        sub_144d9dab0(v1); return;
    }
    v3 = a1->f0x24ab8_32;
    v4 = v3 != 499 ? v3 + 1 : 0;
    v5 = (void *)a1 + (int64_t)v4 * 144;
    v6 = v5 + 0x13178;
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint32_u *)(v5 + 0x1317c) = a2->f0x4_32;
    *(uint32_u *)(v5 + 0x13180) = a2->f0x8_32;
    if (v6 != a2) {
        v7 = v5 + 0x131c8;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v5 + 0x13197) & 0xfffffffffffffff0);
        }
        v9 = a2->f0x48_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v5 + 0x13197) & 0xfffffffffffffff0, ((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        }
        v10 = v5 + 0x131d0;
        *(uint64_u *)(v5 + 0x131b8) = a2->f0x40_64;
        *(uint64_u *)(v5 + 0x131c0) = v9;
        *(uint64_u *)v7 = a2->f0x50_64;
        v11 = v5 + 0x13200;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            ((fn_t)v12)(v10);
        }
        v13 = a2->f0x80_64;
        if (v13 != 0) {
            ((fn_t)v13)(v10, ((uint64_t)a2 + 103) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 0x131f0) = a2->f0x78_64;
        *(uint64_u *)(v5 + 0x131f8) = v13;
        *(uint64_u *)v11 = a2->f0x88_64;
    }
    a1->f0x24ab8_32 = v4;
    a1->f0x24ac0_32 = v2 + 1;
    sub_144d9dab0(v1); return;
}
