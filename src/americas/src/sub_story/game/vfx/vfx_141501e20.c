#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141501e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

int8_t sub_141501e20(struct s_141501f60_0 *a1, struct class_1461f6020 *a2)
{
    bool v1;

    v1 = (int32_t)sub_141501e40(a1, a2) > 0;
    return v1;
}

int32_t sub_141501e40(struct s_141501f60_0 *a1, struct class_1461f6020 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    sub_140004b40(&g_14a9e7c50);
    v1 = a2->f0x628_8;
    if (v1 != 0) {
        if (v1 != 1) {
            v2 = 0;
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
        v3 = sub_141501f00(a1, a2);
    } else {
        v3 = sub_141501ea0(a1, a2);
    }
    v2 = v3;
    sub_144d9dab0(&g_14a9e7c50);
    return v2;
}

int32_t sub_141501ea0(struct s_141502040_0 *a1, struct class_1461f6020 *a2)
{
    struct s_141501ea0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (struct s_141501ea0_32 *)sub_1401ec990(a2);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)((void *)v1 + v4 + 8);
            if (v6 != 0) {
                v5 = v5 + (uint8_t)sub_141502040(a1, v6);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_141501f00(struct s_141501f60_0 *a1, struct class_1461f6020 *a2)
{
    struct s_141501f00_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (struct s_141501f00_32 *)sub_1401ec990(a2);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)((void *)v1 + v4 + 8);
            if (v6 != 0) {
                v5 = v5 + (uint8_t)sub_141501f60(a1, v6);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_141501f60(struct s_141501f60_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2, v7, v8, v9;
    struct s_141501f60_32 *v3;
    void *v4, *v6, *v10;
    int64_t v5;
    uint128_t v11;
    uint64_t v12;
    uint128_t local_38;
    uint128_t local_28;

    sub_140004b40(&g_14a9e7c50);
    v1 = a1->f0x199bc_8;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14a9e7c50);
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)a1 + 144;
    v5 = 0;
    do {
        v6 = v4 + 16;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b6;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0) goto continue_b6;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b6;
        if (v8 * v3->f0x8_32 + v3->f0x0_64 != a2) goto continue_b6;
        sub_1424d04e0(a1, v5);
        *(uint32_u *)v6 = 0x1ffff;
        v10 = v4 + 20;
        v11 = *(uint32_u *)v10;
        local_38 = 0;
        local_28 = v11;
        v12 = sub_144fdb1a0(&local_28, &local_38);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) {
            sub_144d9dab0(&g_14a9e7c50);
            return v2;
        }
        *(uint32_u *)v10 = 0;
        sub_144d9dab0(&g_14a9e7c50);
        return v2;
    continue_b6:
        v5 = v5 + 1;
        v4 = v4 + 24;
    } while (v1 != (uint64_t)v5);
    v2 = 0;
    sub_144d9dab0(&g_14a9e7c50);
    return v2;
}

int32_t sub_141502040(struct s_141502040_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v9;
    uint8_t v2;
    struct s_141502040_32 *v3;
    uint64_t v4;
    void *v6;

    sub_140004b40(&g_14a9e7c50);
    if ((uint32_t)sub_14121c3d0(a1, a2) != -1) {
        v1 = 0;
        sub_144d9dab0(&g_14a9e7c50);
        return v1;
    }
    v2 = a1->f0x199bc_8;
    if (v2 > 41) {
        v1 = 0;
        sub_144d9dab0(&g_14a9e7c50);
        return v1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint64_t)a1 + (uint64_t)v2 * 24 + 160;
    v5 = *(uint32_u *)v4;
    if (v5 != 0x1ffff) {
        v6 = (void *)v3->f0x28_64;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            if (v7 * v3->f0x8_32 + v3->f0x0_64 == a2) goto L_b5;
        }
    } else {
        v6 = (void *)v3->f0x28_64;
    }
    v9 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)v4 = (*(uint32_u *)(v6 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
L_b5:
    a1->f0x199bc_8 = v2 + 1;
    sub_1424d0680(a1, v2);
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_14a9e7c50);
    return v1;
}
