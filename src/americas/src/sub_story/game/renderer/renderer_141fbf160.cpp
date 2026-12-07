#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbf160.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/task/ai_1409ed480.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t class_14631cdd0::vf87(uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_108[256];

    this->vf89(a2, local_108, 256, 0);
    v1 = (void *)strrchr(local_108, 46);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_108,   &v2);
    return v2;
}
