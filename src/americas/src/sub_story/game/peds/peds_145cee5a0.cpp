#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cee5a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/scene/scene_145a0dda0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddc0.h"

void class_146333980::sub_145cee5a0(struct s_1402f1740_32 *a2, struct class_1462e6510 *a3)
{
    uint32_t v1;

    sub_145726a50(this);
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 152)), a2);
    sub_14598fe20(((struct s_140001550_33 *)(((char *)((void *)this)) + 176)), a3);
    this->f0x4b0_64 = 0;
    this->sub_145a0ddc0(a2->f0x9c_32);
    v1 = (uint32_t)sub_145a0dda0(a2->f0xf8_16);
    if (this->f0x48_32 != v1) {
        this->f0x48_32 = v1;
    }
    return;
}
