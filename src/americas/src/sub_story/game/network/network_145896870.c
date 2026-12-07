#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145896870.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"

uint64_t sub_145896870(uint64_t a1, uint32_t a2)
{
    struct s_141ba5db0_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint32_t v6;
    uint32_t local_1c;

    v1 = (struct s_141ba5db0_0 *)sub_144f59270(a1);
    if (a2 == 7) {
        sub_14154c5a0(&local_1c);
        sub_141ba6050(v1, local_1c, 0);
        sub_14154c5a0(&local_1c);
        v2 = local_1c;
        v3 = 0x8133de19;
        v4 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        sub_14154c5a0(&local_1c);
        v5 = sub_141ba6050(v1, local_1c, 1);
        if (a2 != 3) {
            v6 = a2 - 1;
            if (v6 > 5) {
                return v5;
            }
            switch ((uint64_t)v6) {
            case 0:
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
                sub_14154c5a0(&local_1c);
                v2 = local_1c;
                v3 = 0xafce3373;
                v4 = 0;
                v5 = sub_141ba5db0(v1, v2, v3, v4);
                return v5;
            case 1:
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
                sub_14154c5a0(&local_1c);
                v7 = local_1c;
                v8 = 0xafce3373;
                goto L_b12;
            case 2:
                return (uint64_t)&g_14675ab84;
            case 3:
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xafce3373, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x52ea8fa, 0);
                sub_14154c5a0(&local_1c);
                v7 = local_1c;
                v8 = 0xb409b89d;
                goto L_b12;
            case 4:
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xafce3373, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x52ea8fa, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb409b89d, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xaf6f89c0, 0);
                sub_14154c5a0(&local_1c);
                v9 = local_1c;
                v10 = 0xd1bd2d01;
                break;
            case 5:
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
                sub_14154c5a0(&local_1c);
                sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
                sub_14154c5a0(&local_1c);
                v9 = local_1c;
                v10 = 0xafce3373;
                break;
            default:
                __unreachable();
            }
            sub_141ba5db0(v1, v9, v10, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0x405767fb, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0x113109af, 0);
            sub_14154c5a0(&local_1c);
            v2 = local_1c;
            v3 = 0x22cbace4;
        } else {
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0xa49bbd43, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0xb35aba83, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0x3ec3bb37, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0xafce3373, 0);
            sub_14154c5a0(&local_1c);
            sub_141ba5db0(v1, local_1c, 0x52ea8fa, 0);
            sub_14154c5a0(&local_1c);
            v2 = local_1c;
            v3 = 0xb409b89d;
        }
        v4 = 0;
    }
    v5 = sub_141ba5db0(v1, v2, v3, v4);
    return v5;
L_b12:
    sub_141ba5db0(v1, v7, v8, 0);
    sub_14154c5a0(&local_1c);
    sub_141ba5db0(v1, local_1c, 0xaf6f89c0, 0);
    sub_14154c5a0(&local_1c);
    v2 = local_1c;
    v3 = 0xd1bd2d01;
    v4 = 0;
    v5 = sub_141ba5db0(v1, v2, v3, v4);
    return v5;
}
