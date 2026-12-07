#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2aba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/audio/audio_142c2ab60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int32_t class_14634c780::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14254b640_1 *v1;
    struct s_142c2aba0_32 *v2;
    struct s_142c2aba0_33 *v3;
    uint128_t v4;

    v1 = (struct s_14254b640_1 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_142c2aba0_32 *)sub_144e6ea20(a2, 1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v2->f0x30_8 == 4) {
        v3 = (struct s_142c2aba0_33 *)sub_144eaa5c0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_14254b640(((struct s_1400b3550_1 *)(v3->f0x1f08_64)), v1, *(uint32_u *)&g_14abbef40);
            return (uint32_t)(this->f0x8_f32 >= as_f32((uint32_t)v4));
        }
    }
    return 0;
}
