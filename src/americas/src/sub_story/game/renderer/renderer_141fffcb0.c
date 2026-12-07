#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffcb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/peds/peds_1406128a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"

uint64_t class_1463ce850__vf7(uint64_t a1, struct s_141fffcb0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_1453c6d40(a2->f0x88_64) + 156);
    v2 = sub_144f12500(v1);
    if (v2 == 0) {
        return v2;
    }
    sub_140487ac0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 688), v2);
    return sub_1406128a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 688), v2);
}
