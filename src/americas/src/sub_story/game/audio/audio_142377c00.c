#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142377c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/audio/audio_142376fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

void *sub_142377c00(struct s_142377c00_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142377c00_32 *v2;
    void *v3;
    struct s_142376fc0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142377c00_32 *)sub_144ef6380(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x50_64;
        if (v3 != NULL) {
            return v3;
        }
    }
    v4 = (struct s_142376fc0_0 *)sub_1452e3b70(v1);
    if (v4 == NULL) {
        return NULL;
    }
    return sub_14164f0a0(v4, a1, *(uint32_u *)a2);
}
