#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edd00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"

int32_t class_1462184c0::vf95(struct class_1462e6510 *a2)
{
    uint32_t v1;

    v1 = (this->f0xf8_32 & 1) | this->f0xc8_32;
    if (v1 != 0) {
        return sub_140332520(a2, ((struct s_1403315c0_1 *)(((char *)((void *)this)) + 192)));
    }
    return v1;
}
