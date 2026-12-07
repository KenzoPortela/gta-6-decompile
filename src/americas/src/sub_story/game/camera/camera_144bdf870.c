#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_143c8d6d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_144bdf870(struct s_144bdf870_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_144bdf870_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_21;

    v1 = (struct s_144bdf870_32 *)sub_1404b0330(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e52860(v2);
    if (a1 != NULL && (uint8_t)v3 != 0) {
        v4 = (void *)sub_144f3aef0(a1->f0x9c_32);
        if (v4 != NULL) {
            sub_1453aaed0(&local_21, v2);
            sub_143c8d6d0(v4, local_21, a3);
        }
    }
    return;
}
