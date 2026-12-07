#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_144e587b0(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_144e587b0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_144e587b0_34 *v4;
    struct s_144e587b0_35 *v5;
    struct s_144e587b0_36 *v6;
    struct s_144e587b0_37 *v7;

    v1 = (struct s_144e587b0_32 *)sub_144e6ea20(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (v2 != 3) {
        if (v2 == 2) {
            return (void *)v1;
        }
    } else {
        v3 = v1->f0x9c_32;
        v1 = (struct s_144e587b0_32 *)sub_144e58940(v3);
        if (v1 != NULL && v1->f0x30_8 == 2) {
            return (void *)v1;
        }
        v1 = (struct s_144e587b0_32 *)sub_144dd7510(v3);
        if (v1 != NULL) {
            return (void *)v1;
        }
        if ((uint8_t)sub_144da28f0(v3) == 0) {
            return NULL;
        }
        v4 = (struct s_144e587b0_34 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xef0c005c);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f9fed0(v4) != 0) {
                v1 = (struct s_144e587b0_32 *)sub_144dd0bd0(v4->f0x58_32);
                if (v1 != NULL && v1->f0x30_8 == 2) {
                    return (void *)v1;
                }
            }
        }
        v5 = (struct s_144e587b0_35 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xf556f2b6);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f9fed0(v5) != 0) {
                v1 = (struct s_144e587b0_32 *)sub_144dd0bd0(v5->f0x58_32);
                if (v1 != NULL && v1->f0x30_8 == 2) {
                    return (void *)v1;
                }
            }
        }
        v6 = (struct s_144e587b0_36 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xa0a304fe);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f9fed0(v6) != 0) {
                v1 = (struct s_144e587b0_32 *)sub_144dd0bd0(v6->f0x58_32);
                if (v1 != NULL && v1->f0x30_8 == 2) {
                    return (void *)v1;
                }
            }
        }
        v7 = (struct s_144e587b0_37 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x18476421);
        if (v7 == NULL) {
            return NULL;
        }
        if ((uint8_t)sub_144f9fed0(v7) != 0) {
            v1 = (struct s_144e587b0_32 *)sub_144dd0bd0(v7->f0x58_32);
            if (v1 != NULL && v1->f0x30_8 == 2) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}
