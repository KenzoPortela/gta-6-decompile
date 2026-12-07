#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"

int32_t sub_141fb8920(struct s_141fb8920_0 *a1)
{
    uint8_t v1;
    struct s_141fb8920_32 *v2;
    uint32_t v3;
    struct s_141fb8920_33 *v4;

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = (struct s_141fb8920_33 *)sub_144f991c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 1;
    }
    if (v4->f0x0_32 == 1 || v4->f0x4_32 == 1 || v4->f0x8_32 == 1) {
        return 0;
    }
    return 1;
}
