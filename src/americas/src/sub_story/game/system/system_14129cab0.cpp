#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14129cab0.h"
#include "americas/src/sub_story/game/system/system_140f29ed0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

struct s_14129cab0_16 *class_1461d8750::vf4(struct s_14129cab0_1 *a2)
{
    struct s_14129cab0_16 *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 77, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14129cab0_16 *)a2->f0x0_64;
    }
    this->f0x20_32 = v1->f0x5_32;
    this->f0x24_8 = v1->f0x9_8 == 1;
    this->f0x25_8 = v1->f0xa_8 == 1;
    return v1;
}
