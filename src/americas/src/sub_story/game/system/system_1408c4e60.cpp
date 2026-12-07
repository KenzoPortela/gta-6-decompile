#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c4e60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

void sub_1408c4e60(void)
{
    sub_1408c4e70(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))); return;
}

void sub_1408c4e70(struct class_146567010 *a1)
{
    uint64_t v1, v4;
    struct s_1408c4e70_32 *v2;
    struct s_140c69450_0 *v3;
    uint64_t local_20;

    v1 = sub_1422161f0(((uint64_t)(sub_14402ac70)));
    v2 = (struct s_1408c4e70_32 *)a1->f0x468_64;
    sub_1405df5f0(((void *)(v2->f0x18_64)), ((void *)(v2->f0x28_64)), 2);
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a210cb0));
    v4 = ((uint64_t)(sub_144f4b590(((struct s_144f4b590_0 *)(v3)), *(uint32_u *)&g_149975380)));
    local_20 = v4;
    if (v4 != 0) {
        sub_140c69310(v3, &local_20);
    }
    sub_144fab4b0(1);
    ((struct class_146567010 *)(a1))->vf13();
    sub_1422161f0(v1); return;
}
