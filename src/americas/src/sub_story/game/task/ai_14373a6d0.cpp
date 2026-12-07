#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/task/ai_142cee0e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463554e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401ee510_1 *v1;
    uint32_t v2;
    struct s_14373a6d0_32 *v3;

    v1 = (struct s_1401ee510_1 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14373a6d0_32 *)sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x3dc_32 == this->f0x10_32;
        }
    }
    return v2;
}
