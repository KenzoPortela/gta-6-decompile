#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410a2b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1410a2b50(void)
{
    struct s_1410a2b50_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    for (;;) {
        if (v2 == 0) break;
        v3 = v2 - 1;
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v2 = v3;
        } else {
            v6 = v4 + v5 * v1->f0x8_32;
            sub_1410a2bb0(*(uint64_u *)(v6 + 32), *(uint32_u *)(v6 + 156));
            v2 = v3;
        }
    }
    return;
}

void sub_1410a2bb0(struct s_14506c670_0 *a1, uint32_t a2)
{
    struct s_1410a2bb0_32 *v1;
    struct s_1401e3b80_0 *v2;
    uint128_t local_18;

    if ((uint8_t)sub_14506c670(a1, a2) == 0) {
        return;
    }
    v1 = (struct s_1410a2bb0_32 *)sub_144eb3750(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e67180(a2) != 0) {
        v2 = (struct s_1401e3b80_0 *)sub_1450bb780(a2);
        local_18 = 0;
        sub_1401e3b80(v2, &local_18);
    }
    return;
}
