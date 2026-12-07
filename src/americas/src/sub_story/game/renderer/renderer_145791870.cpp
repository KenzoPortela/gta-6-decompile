#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791870.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/audio/audio_14494e350.h"
#include "americas/src/sub_story/game/renderer/renderer_14494e3b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

uint64_t class_1466a1b60::vf4(struct s_145791870_1 *a2)
{
    struct class_1466a1b30 *v1;
    struct s_145791870_32 *v2;
    struct s_144e4e3b0_0 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    struct class_1463ce850 *v7;
    struct class_1463ce850 *v8;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct class_1466a1b30 *)this->f0x8_64;
    local_3c = 0x5790b6f2;
    v2 = (struct s_145791870_32 *)a2->f0x0_64;
    v3 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(v2->f0x10_64)));
    if (a2->f0x20_32 == 0) {
        this->f0x28_8 = 0;
        sub_141346f70(((struct s_14010ab40_32 *)(v2->f0x28_64)), 0x5790b6f2, 7);
    }
    v4 = v1->f0x18_32;
    v5 = v1->f0x1c_32;
    v6 = sub_141011a90(((struct s_14010ab40_32 *)(v2->f0x28_64)), 0x5790b6f2);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    this->f0x28_8 = 1;
    local_40 = 0;
    if (v4 <= 7) {
        switch ((uint64_t)v4) {
        case 0:
            goto L_b8;
        case 1: case 2:
            local_40 = 0xffe1a346;
            break;
        case 3:
            v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v7->vt->vf73(v7, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152), 0, &local_3c, &local_40);
            break;
        case 4:
            local_40 = 0xaf0c75ae;
            break;
        case 5:
            local_40 = 0xdd40b805;
            break;
        case 6:
            local_40 = 0x33fd0080;
            break;
        case 7:
            local_40 = 0x628cb55f;
            break;
        default:
            __unreachable();
        }
    }
    sub_144ff7ca0(v3, 0x8b8d7f67);
    sub_144e4e170(v3, 0x9567f7b6, ((struct class_14667eb80 *)(sub_14036ec20(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 56) + 152), local_3c, local_40))));
L_b8:
    local_40 = 0;
    if (v5 <= 7) {
        switch ((uint64_t)v5) {
        case 0:
            return *(int32_u *)(g_14676f018 + ((uint64_t)v5 << 2)) + (uint64_t)g_14676f018;
        case 1: case 2:
            local_40 = 0xffe1a346;
            break;
        case 3:
            v8 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v8->vt->vf73(v8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152), 1, &local_3c, &local_40);
            break;
        case 4:
            local_40 = 0xaf0c75ae;
            break;
        case 5:
            local_40 = 0xdd40b805;
            break;
        case 6:
            local_40 = 0x33fd0080;
            break;
        case 7:
            local_40 = 0x628cb55f;
            break;
        default:
            __unreachable();
        }
    }
    sub_144ff7ca0(v3, 0x29c42ded);
    v6 = sub_144e4e170(v3, 0x84493302, ((struct class_14667eb80 *)(sub_14036ec20(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 56) + 152), local_3c, local_40))));
    return v6;
}
