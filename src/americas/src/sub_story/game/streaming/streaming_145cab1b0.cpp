#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab1b0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void *class_1461d8700::vf4(struct s_140013a90_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 74, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    this->f0x28_8 = *(uint8_t *)(((char *)(v1)) + 5) == 1;
    this->f0x29_8 = *(uint8_t *)(((char *)(v1)) + 6) == 1;
    return v1;
}
