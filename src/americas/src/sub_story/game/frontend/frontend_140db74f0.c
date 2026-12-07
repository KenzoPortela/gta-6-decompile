#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db74f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#include "americas/src/sub_story/game/streaming/streaming_144770b30.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_140db74f0(struct s_140db7500_0 *a1, struct s_140db7500_1 *a2)
{
    return sub_140db7500(a1, a2);
}

struct class_146677980 *sub_140db7500(struct s_140db7500_0 *a1, struct s_140db7500_1 *a2)
{
    struct class_146677980 *v1;
    uint32_t v2, v4, v6, v7, v8, v13, v14;
    struct s_144e28fc0_0 *v3;
    void *v5, *v12;
    int32_t v9, v11;
    uint64_t v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct class_146677980 *)sub_140db7710(a2, 0);
    v2 = a1->f0x10_32;
    v3 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v4 = v2 & 3;
    if (v4 != 1) {
        if (v4 != 2) {
            v5 = (void *)a1 + 32;
        } else {
            if ((uint8_t)sub_144e29610(v3, a1->f0x20_32, &local_34) != 0) {
                v6 = local_34;
                v1->f0x54_32 = v6 != 0x74d4f959 ? (uint32_t)(v6 == 0xb3388fbe) << 1 : 1;
            }
            v5 = (void *)a1 + 36;
        }
    } else {
        v7 = a1->f0x20_32;
        v5 = (void *)a1 + 36;
        if (v7 == 0xb3388fbe) {
            v1->f0x54_32 = 2;
        } else if (v7 == 0x74d4f959) {
            v1->f0x54_32 = 1;
        } else {
            v1->f0x54_32 = 0;
        }
    }
    v8 = (v2 >> 2) & 3;
    if (v8 == 1) {
        v1->f0x48_32 = *(uint32_u *)v5;
        v5 = v5 + 4;
    } else if (v8 == 2) {
        if ((uint8_t)sub_144e29610(v3, *(uint32_u *)v5, &local_38) != 0) {
            v1->f0x48_32 = local_38;
        }
        v5 = v5 + 4;
    }
    if (v1->f0x48_32 != 0) {
        v9 = a2->f0x9bc_32;
        if ((uint32_t)v9 != a2->f0x9b8_32) {
            v10 = (uint32_t)v9;
        } else {
            v11 = v9 / 2;
            ((void (*)(FD_ANYARGS))sub_144770b30)((void *)a2 + 2488, (uint32_t)(((uint32_t)(v9 + 1) > 2 ? v11 : 1) + v9), __noarg);
            v10 = a2->f0x9bc_32;
        }
        v12 = (void *)a2->f0x9c0_64;
        a2->f0x9bc_32 = v10 + 1;
        *(ptr_u *)(v12 + ((int64_t)(int32_t)v10 << 3)) = v1;
    }
    v13 = (a1->f0x10_32 >> 4) & 3;
    if (v13 != 1) {
        if (v13 == 2) {
            if ((uint8_t)sub_144e29610(v3, *(uint32_u *)v5, &local_3c) != 0) {
                v1->f0x4c_32 = local_3c;
            }
            v1->f0x8_8 = v1->f0x8_8 | 4;
        }
    } else {
        v14 = *(uint32_u *)v5;
        v1->f0x4c_32 = v14;
        if (v14 != 0) {
            v1->f0x8_8 = v1->f0x8_8 | 4;
        }
    }
    sub_144ff2930(v1, sub_144ff1d80((void *)a1 + (int32_t)a1->f0xc_32 + 12, a2), 1);
    return v1;
}
