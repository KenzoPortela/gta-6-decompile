#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b37d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/scene/scene_141bcbf00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1458b37d0(struct class_14653ad30 *a1)
{
    struct s_1458b37d0_33 *v1;
    struct s_1458b37d0_34 *v2;
    struct s_1458b37d0_35 *v3;

    v1 = (struct s_1458b37d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0xb1c_32 = 0x3f000000;
        if ((v1->f0x10_8 & 0x20) != 0) {
            v2 = (struct s_1458b37d0_34 *)v1->f0x898_64;
            if (v2 != NULL) {
                sub_140b40850(sub_144db7a10(v2->f0x9c_32), 1);
                if ((uint8_t)sub_14501bf10(v1) != 0) {
                    v3 = (struct s_1458b37d0_35 *)sub_144dd0bd0(a1->f0x158_32);
                    if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                        sub_141bcbf00(v3, a1);
                    }
                }
            }
        }
    }
    sub_140ba85b0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24), a1->f0x10_64);
    sub_14546c910(a1, 1);
    sub_1451ba480(a1, 4); return;
}
