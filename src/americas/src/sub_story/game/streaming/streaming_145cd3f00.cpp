#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3f00.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/scene/scene_141331670.h"
#include "americas/src/sub_story/game/renderer/renderer_145305880.h"

uint64_t class_1462fd480::vf31(void *a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = (uint16_t)this->vf85(a2);
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = v1 | (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16);
    return this->vf93(v2);
}
