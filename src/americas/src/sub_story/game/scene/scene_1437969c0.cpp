#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437969c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_143796900.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t class_14650c800::vf5(struct s_140086830_43 *a2)
{
    struct s_1437969c0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1437969c0_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_144e737c0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), this->f0x10_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
