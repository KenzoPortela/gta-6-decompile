#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/network/network_1406f66a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_1456d2210(struct class_1465fa9f0 *a1, struct s_1456d2210_1 *a2)
{
    struct s_1456d2210_32 *v1;
    uint8_t v2;
    struct s_1456d2210_33 *v3;
    uint32_t v4;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_1406f2e60(a2->f0x270_32, a2->f0x2c0_32, local_58);
    local_68 = *(uint128_t *)&local_58[48];
    sub_1406f66a0(a1, &local_68);
    a1->f0x2a0_32 = 1;
    v1 = (struct s_1456d2210_32 *)sub_1450fb340(a2->f0x270_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x2d0_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    return;
}
