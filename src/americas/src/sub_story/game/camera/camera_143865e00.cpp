#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865e00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int8_t class_146514430::vf16(struct s_143865e00_1 *a2, uint64_t a3)
{
    struct s_143865e00_32 *v1;

    v1 = (struct s_143865e00_32 *)a2->f0x8_64;
    return sub_140063770(((void *)(a2->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x2deefadd, this->f0xc_32, a3);
}
