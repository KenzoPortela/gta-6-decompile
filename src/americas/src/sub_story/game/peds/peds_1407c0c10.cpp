#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c0c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14660a130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1407c0c10_32 *v1;

    v1 = (struct s_1407c0c10_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1407c0c40(v1->f0x9c_32);
}

int32_t sub_1407c0c40(uint32_t a1)
{
    struct s_1407c0c40_32 *v1;

    v1 = (struct s_1407c0c40_32 *)sub_144fa4a90(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1407c0c70(((struct s_140073c90_33 *)(v1->f0x18_64)));
}

int32_t sub_1407c0c70(struct s_14047cb10_0 *a1)
{
    if (a1 != NULL) {
        return sub_1407c0c80(a1);
    }
    return 0;
}

int8_t sub_1407c0c80(struct s_14047cb10_0 *a1)
{
    bool v1;

    v1 = sub_14047cb10(a1, 0x4000) != 0;
    return v1;
}
