#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cd240.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c00.h"

struct class_1462952a0 *class_1462952a0::vf140()
{
    struct s_1426cd240_16 *v1;

    v1 = (struct s_1426cd240_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462952a0 *)((struct class_1462952a0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}
