#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14144d2d0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

uint64_t class_146396800::vf3(struct s_140045f20_0 *a2)
{
    return ((uint64_t)(this->sub_14144d2e0(a2)));
}

struct class_146396800 *class_146396800::sub_14144d2e0(struct s_140045f20_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)) {
        local_28 = a2->f0x8_64;
        this->sub_1408fa2d0(&local_28);
    }
    return this;
}
