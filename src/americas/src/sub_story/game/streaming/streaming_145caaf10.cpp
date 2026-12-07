#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaf10.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

struct s_145caaf10_16 *class_1461d8520::vf4(struct s_145caaf10_1 *a2)
{
    struct s_145caaf10_16 *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 59, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145caaf10_16 *)a2->f0x0_64;
    }
    this->f0x30_32 = v1->f0x5_32;
    this->f0x3c_32 = v1->f0x9_32;
    this->f0x38_32 = v1->f0x15_32;
    this->f0x40_32 = 0;
    return v1;
}
