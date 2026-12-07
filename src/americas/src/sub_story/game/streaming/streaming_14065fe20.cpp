#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/audio/audio_14065fea0.h"
#include "americas/src/sub_story/game/audio/audio_14065fec0.h"

struct class_146529318 *class_146529318::ctor(void *a2, uint64_t x1)
{
    void *v1;
    uint8_t local_28[8];

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146529318_vtbl *)((void *)&g_146529318));
    sub_14065fe90(v1);
    sub_14065fea0(local_28, ((uint64_t)(a2)));
    sub_14065fec0(v1, local_28);
    sub_14065fe80(local_28);
    return this;
}
