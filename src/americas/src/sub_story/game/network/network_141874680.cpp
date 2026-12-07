#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141874680.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141095ad0.h"
#include "americas/src/sub_story/game/network/network_141874700.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/network/network_141874a50.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

void class_1461bcfd0::vf15()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 168;
    sub_14066b310(((struct class_1461a9290 *)(v1)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
    sub_1418746c0(this); return;
}

void sub_1418746c0(struct class_1461bcfd0 *a1)
{
    uint64_t r9;
    struct s_1418747a0_0 *v1;

    v1 = (struct s_1418747a0_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    ((struct class_1461a9ca0 *)(a1))->sub_141874700(v1, v1, r9);
    ((struct class_1461a9ca0 *)(a1))->sub_141874a50(v1, v1, ((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 112))); return;
}
