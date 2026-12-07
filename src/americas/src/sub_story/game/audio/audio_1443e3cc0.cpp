#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e3cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e3c80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465ffb10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c10550_1 *v1;
    void *v2;

    v1 = (struct s_142c10550_1 *)sub_144e6ea00(a2, this->f0x10_32 == 0);
    v2 = (void *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    return sub_142c10530(v2, v1);
}
