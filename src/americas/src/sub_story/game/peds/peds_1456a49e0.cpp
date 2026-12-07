#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a49e0.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"

struct s_1400947e0_0 *class_14639c3d0::vf12()
{
    uint8_t local_18[8];

    this->vt->vf14__purecall(this, local_18);
    return (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_18)));
}
