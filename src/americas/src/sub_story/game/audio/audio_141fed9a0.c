#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed9a0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void *sub_141fed9a0(struct class_1463b0070 *a1)
{
    void *v1;

    v1 = (void *)a1 + 560;
    return (void *)((uint8_t)sub_145311e80(v1) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 368);
}
