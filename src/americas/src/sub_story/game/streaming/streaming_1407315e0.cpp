#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1407315e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

uint64_t class_14655d070::vf3(void *a2)
{
    return ((uint64_t)(this->sub_1407315f0(a2)));
}

struct class_14655d070 *class_14655d070::sub_1407315f0(void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)) {
        this->sub_1408f9fd0(a2);
    }
    return this;
}
