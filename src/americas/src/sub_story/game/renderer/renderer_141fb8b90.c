#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8b90.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"

void sub_141fb8b90(struct s_141fb8b90_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14062ddb0(a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x1860_32 = v1 != 0 ? v1 : 93;
    return;
}
