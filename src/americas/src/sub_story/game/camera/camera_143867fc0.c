#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143867fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/system/system_1445565e0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

void sub_143867fc0(struct s_143867fc0_0 *a1, struct s_143867fc0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint128_t v2;
    uint64_t v4, v6;
    struct s_143867fc0_32 *v7;
    struct s_143867fc0_33 *v8;
    uint64_t local_20;

    if (*(uint8_t *)&g_14a49ec90 != 0 || *(uint8_t *)&g_148fef110 != 1) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_20, a2->f0x2d98_16, a2->f0x2d9a_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(local_20), 0, v1,   &v2);
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return;
    }
    v3 = a1->f0x114_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(a1->f0x118_64 + v6);
        v8 = (struct s_143867fc0_33 *)v7->f0x48_64;
        if (v8 == NULL) goto continue_b9;
        if (v8->f0x30_8 == 2) {
            sub_1445567d0(a1->f0x8_64 & 0xfffffffffffffff0, v8, 0xb3ed4982);
            v7 = *(ptr_u *)(a1->f0x118_64 + v6);
        }
        sub_143866b70(a1->f0x8_64 & 0xfffffffffffffff0, v7);
        v5 = a1->f0x114_32;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
