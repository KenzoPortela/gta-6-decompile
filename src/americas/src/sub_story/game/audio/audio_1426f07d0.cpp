#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f07d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

int32_t class_1465f5d10::vf95(struct class_1462e6510 *a2)
{
    uint32_t v1;

    v1 = (this->f0xd8_32 & 1) | this->f0xa8_32;
    if (v1 != 0) {
        return sub_140332520(a2, ((struct s_1403315c0_1 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}
