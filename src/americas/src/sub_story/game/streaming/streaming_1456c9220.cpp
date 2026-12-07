#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c9220.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142f65580.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

uint64_t class_1463a0480::vf18(int32_t a2)
{
    sub_14056e730(this, (uint32_t)a2);
    this->f0x110_64 = 0;
    sub_1456c9280(this, ((char *)((void *)this)) + 272);
    this->f0x108_64 = (uint64_t)this;
    sub_144ec8b40();
    return sub_1458a6510(sub_1458a6500(), 12, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 264)));
}

struct class_1463a0480 *sub_1456c9280(struct class_1463a0480 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142f65700;
    return a1;
}
