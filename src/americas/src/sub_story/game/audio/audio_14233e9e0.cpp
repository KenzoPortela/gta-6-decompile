#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14233e9e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_141bdca30.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae800.h"
#include "americas/src/sub_story/game/audio/audio_1422dd890.h"
#include "americas/src/sub_story/game/peds/peds_14233e5e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b65a0::vf10(void *a2)
{
    uint32_t v1;
    struct s_14066a890_0 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    sub_141bdca30(&local_20);
    v1 = local_1c;
    if (v1 != local_20) {
        return v1;
    }
    v2 = (struct s_14066a890_0 *)sub_1422af170(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (this->f0x175_8 != 1) {
        sub_140b84d20(v2, ((void *)(this->f0x168_64)));
    } else {
        sub_1422dd890(((struct class_1461a2c90 *)(v2)), this->f0x160_32);
    }
    v2 = (struct s_14066a890_0 *)sub_14076c100(v2, 1536);
    return (uint64_t)v2;
}
