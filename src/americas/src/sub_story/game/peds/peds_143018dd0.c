#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t sub_143018dd0(uint32_t a1, uint32_t a2)
{
    struct s_143018dd0_32 *rbx;
    struct s_143018dd0_32 *v1;
    struct s_143018dd0_33 *v2;
    struct s_143018dd0_34 *v3;
    struct s_143018dd0_35 *v4;
    struct s_144fe0ba0_0 *v5;

    v1 = (struct s_143018dd0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143018dd0_33 *)sub_144da10f0(a2);
        if (v2 == NULL) {
            rbx = v1;
        } else {
            rbx = (struct s_143018dd0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            v3 = (struct s_143018dd0_34 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 1, 1);
            v4 = (struct s_143018dd0_35 *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 1, 1);
            if (((v4 == NULL) | (v3 == NULL)) == 0 && v3->f0xa70_64 == v4->f0xa70_64) {
                return (uint64_t)rbx;
            }
        }
    }
    v5 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1);
    if (v5 != NULL) {
        if ((uint8_t)sub_144fe0ba0(v5, a2) != 0) {
            rbx = (struct s_143018dd0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            return (uint64_t)rbx;
        }
    }
    rbx = NULL;
    return (uint64_t)rbx;
}
