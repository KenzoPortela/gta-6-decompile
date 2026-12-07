#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296ba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t sub_14296ba70(uint32_t a1)
{
    struct s_14296ba70_32 *v1;
    uint32_t v2, v4;
    struct s_14296ba70_33 *v3;
    uint64_t v5;

    v1 = (struct s_14296ba70_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
        v5 = sub_144e6ea40(a1);
        if (v5 != 0) {
            return sub_140066b50(sub_144e6e9f0(v5), 0xad97d44d);
        }
    }
    return 0;
}
