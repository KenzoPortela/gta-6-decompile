#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d64880.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5b0.h"
#include "americas/src/sub_story/game/network/network_1421021c0.h"
#include "americas/src/sub_story/game/network/network_1421022a0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

int32_t sub_140d64880(struct s_140d64890_0 *a1, struct s_140d64890_1 *a2, struct s_141d5d5b0_0 *a3)
{
    return sub_140d64890(a1, a2, a3);
}

int32_t sub_140d64890(struct s_140d64890_0 *a1, struct s_140d64890_1 *a2, struct s_141d5d5b0_0 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v5;
    struct s_140d64890_32 *v2;
    struct s_140d64a50_2 *v6;
    struct s_140d64990_1 *v7;

    v1 = a2->f0x0_32;
    v2 = (struct s_140d64890_32 *)a1->f0x98_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = v1 & 0x1f;
    if (v4 != 12) {
        if (v4 > 14) {
            return v3;
        }
        v5 = a1->f0x90_32;
        switch ((uint64_t)v4) {
        case 0:
            sub_1421021c0(a3);
            return v3;
        case 1:
            if (v5 == 1) {
                sub_145490090(a3, a2);
                return v3;
            }
            break;
        case 2:
            if (v5 == 2 || v2->f0x208_64 == (uint64_t)a1) {
                sub_141d5d5b0(a3, a2->f0x10_32);
                return v3;
            }
            return 0;
        case 3:
            if (v5 == 3 || v2->f0x208_64 == (uint64_t)a1) {
                sub_1421022a0(a3, a2->f0x10_32);
                return v3;
            }
            return 0;
        case 4:
            if (v5 == 4) {
                sub_145490090(a3, a2);
                return v3;
            }
            break;
        case 5: case 6: case 7:
            if (v5 == 10) {
                sub_145490090(a3, a2);
                return v3;
            }
            break;
        case 8: case 9: case 12:
            return v3;
        case 10:
            if (v5 == 5) {
                sub_145490090(a3, a2);
                return v3;
            }
            break;
        case 11:
            if (v5 == 6) {
                sub_145490090(a3, a2);
                return v3;
            }
            break;
        case 13: case 14:
            sub_145490090(a3, a2);
            return v3;
        default:
            __unreachable();
        }
        if (v2->f0x208_64 == (uint64_t)a1) {
            sub_145490090(a3, a2);
            return v3;
        }
    } else {
        v6 = (struct s_140d64a50_2 *)a2->f0x10_64;
        if (v6 == NULL) {
            sub_145490090(a3, a2);
            return v3;
        }
        v7 = (struct s_140d64990_1 *)sub_140d64a50(v2, v1, v6);
        if ((uint8_t)sub_140d64990(a1, v7) != 0) {
            sub_145490090(a3, a2);
            return v3;
        }
    }
    return 0;
}
