#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c73ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

int32_t sub_143c73ca0(struct s_144fcdf80_0 *a1)
{
    struct s_140f4bca0_0 *v1;
    uint32_t v2;
    struct s_143c73ca0_32 *v3;

    v1 = (struct s_140f4bca0_0 *)sub_144fcdf30(a1);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = (struct s_143c73ca0_32 *)sub_140f4bca0(v1);
        if (v3 == NULL) {
            v2 = 5;
        } else {
            v2 = v3->f0x98_32;
        }
    }
    return v2;
}
