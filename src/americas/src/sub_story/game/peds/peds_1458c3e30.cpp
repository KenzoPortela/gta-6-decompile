#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df50.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461bce40::vf19()
{
    struct s_141601c10_0 *v1;
    void *v2;
    struct s_141601e80_0 *v3;
    uint8_t local_28[16];

    v1 = (struct s_141601c10_0 *)sub_1458c3eb0(this);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = ((char *)((void *)this)) + 360;
        sub_141601e30(((struct s_14148ff70_34 *)(v2)));
        v3 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))));
        sub_141601e80(v3, ((struct s_14148ff70_34 *)(local_28)), this->f0x178_32, ((char *)((void *)this)) + 88, this->f0x17c_32);
        v1 = (struct s_141601c10_0 *)sub_141601c10(((struct s_14148ff70_34 *)(v2)), ((struct s_140057970_32 *)(local_28)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c3eb0(struct class_1461bce40 *a1)
{
    return VCALL(&a1->f0x60_64, 2)(((char *)((void *)a1)) + 96);
}
