#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411d580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_14411d580(struct s_14411d580_0 *a1)
{
    void *v1, *v3, *v5, *v7;
    bool v2;
    struct s_14411d580_32 *v4;
    uint64_t v6, v10;
    struct s_14411d580_33 *v8;
    uint8_t v9;

    v1 = (void *)a1->f0x20_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1 + 16;
        if (sub_144e8f430(v3, *(uint32_u *)&g_1499f775c) != 0) {
            v4 = (struct s_14411d580_32 *)sub_144e8f430(v3, *(uint32_u *)&g_1499f775c);
            if (v4 != NULL) {
                if ((int32_t)v4->f0x14_32 > 0) {
                    return 1;
                }
            }
        }
    }
    v5 = (void *)sub_144e3bfa0(a1);
    v6 = sub_144e8f430(v5, *(uint32_u *)&g_1499f7794);
    if (v6 != 0) {
        return 1;
    }
    if (!v2) {
        v7 = v1 + 16;
        if (sub_144e8f430(v7, *(uint32_u *)&g_149e5822c) != 0) {
            v8 = (struct s_14411d580_33 *)sub_144e8f430(v7, *(uint32_u *)&g_149e5822c);
            v9 = 1;
            if (v8 != NULL && (int32_t)v8->f0x14_32 > 0) {
                return v9;
            }
        }
    }
    v10 = sub_144e8f430(v5, *(uint32_u *)&g_1499f77cc);
    return v10 != 0;
}
