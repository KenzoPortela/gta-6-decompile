#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463b7370 *sub_140886360(struct class_1463b7370 *a1, struct s_140886360_1 *a2, struct s_140886650_0 *a3, struct s_14131b190_0 *a4)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_140886360_39 *v2;
    uint64_t v5, v11, v12;
    struct s_140886360_38 *v7;
    struct s_140886360_33 *v9;
    struct s_140886360_36 *v10;
    struct s_140886360_37 *v13;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a4 == NULL) {
        a4 = (struct s_14131b190_0 *)VCALL(a2, 94)(a2);
    }
    v1 = a1->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a4) {
        if (a4 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = (uint32_t)(((uint64_t)a4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        a1->f0x100_32 = v6;
    }
    a1->f0xd0_32 = (uint32_t)sub_14131b190(a4, 1);
    a1->f0x164_32 = a2->f0x10_32;
    a1->f0x168_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2);
    a1->f0xcc_32 = a2->f0x90_32;
    VCALL(a2, 72)(a2, local_38);
    *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)local_38;
    a1->f0x15d_8 = (uint8_t)sub_140886650(a3, 0);
    v9 = (struct s_140886360_33 *)VCALL(a2, 57)(a2);
    if (v9 != NULL) {
        a1->f0xd8_32 = v9->f0xa0_32;
    }
    *(uint32_u *)local_38 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_38[4] = 0;
        *(uint32_u *)&local_38[12] = 0;
    }
    VCALL(a2, 56)(a2, a1, local_38, a3);
    sub_140886630(&local_3c, local_38);
    a1->f0xc0_32 = local_3c;
    sub_140886720(a1);
    v10 = (struct s_140886360_36 *)a1->f0x150_64;
    a1->f0x158_16 = v10->f0xa6_16;
    if ((*(uint8_t *)&local_38[11] & 2) != 0) {
        v11 = sub_141fee9e0(v10, 6);
        v12 = ((uint32_t)(uint8_t)v11 << 22) | (a1->f0xe0_64 & 0xffffffffffbfffff);
    } else {
        v12 = a1->f0xe0_64;
    }
    a1->f0xe0_64 = v12 | 0x800;
    v13 = (struct s_140886360_37 *)VCALL(a2, 113)(a2);
    if ((uint8_t)sub_140b7d940(v13) != 0) {
        sub_140019da0(v13->f0x4_32, &local_3c);
        a1->f0xdc_32 = local_3c;
    }
    sub_140886ed0(a1, a3);
    return a1;
}
