#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b690.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c470.h"
#include "americas/src/sub_story/game/audio/audio_142cec340.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

uint64_t class_146356bc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b690_32 *v1;

    v1 = (struct s_14373b690_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14198c4c0(v1->f0x1230_32, v1->f0x1238_32, this->f0x10_32);
}
