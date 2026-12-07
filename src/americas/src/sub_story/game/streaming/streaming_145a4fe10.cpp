#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4fe10.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_141cf04b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146195ed0 *sub_145a4fe10(void)
{
    struct class_146195ed0 *v1;

    v1 = (struct class_146195ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (v1 != NULL) {
        ((struct class_146195ed0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146195ed0 *class_146195ed0::ctor()
{
    ((struct class_146196030 *)((struct class_146196030 *)this))->ctor_2();
    this->vt = ((struct class_146195ed0_vtbl *)((void *)&g_146195ed0));
    this->f0xe8_64 = 0;
    this->f0xf0_16 = 0;
    return this;
}
