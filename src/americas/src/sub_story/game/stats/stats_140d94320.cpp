#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d94320.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/stats/stats_140d943a0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

uint64_t class_1461ab1b0::vf21()
{
    return sub_140d94330(this);
}

uint64_t sub_140d94330(struct class_1461ab1b0 *a1)
{
    struct s_140d94330_32 *v1;
    struct s_140d94330_33 *v2;
    uint64_t v3;
    struct s_144d9f880_0 *v4;

    if ((uint8_t)((struct class_1461ab1b0 *)(a1))->vf12() == 12) {
        v1 = (struct s_140d94330_32 *)a1->f0xf8_64;
        v2 = ((struct s_14004bc60_32 *)(*(ptr_u *)((*(uint8_t *)(v1->f0x8_64 + 28) == 12 ? (uint64_t)v1 : 0) + 8)));
        v3 = sub_140d943a0(v2, ((void *)(a1->f0x100_64)));
        v4 = (struct s_144d9f880_0 *)sub_14019ae30(v2, ((void *)(v3)));
        if (v4 != NULL) {
            return ((uint64_t)(sub_14100b050(v4, v3)));
        }
    }
    return 0;
}
