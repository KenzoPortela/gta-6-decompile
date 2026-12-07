#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442a760.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14194e120.h"
#include "americas/src/sub_story/game/task/ai_14442a6d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int32_t class_146601a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442a760_32 *v1;
    void *v2;
    struct s_14442a760_34 *v3;

    v1 = (struct s_14442a760_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        v2 = (void *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14442a760_34 *)VCALL(v2, 8)(v2);
            if (v3 != NULL) {
                return sub_14194e120(((void *)(v3->f0x20_64)));
            }
        }
    }
    return 0;
}
