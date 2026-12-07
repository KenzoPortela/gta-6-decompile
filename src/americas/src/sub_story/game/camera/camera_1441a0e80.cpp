#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a0e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

void class_1465b1a50::vf11()
{
    struct s_140830a10_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_140830a10_0 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1408309c0(v1)));
    v3 = (void *)this->f0x20_64;
    VCALL(v3, 10)(v3, v2); return;
}
