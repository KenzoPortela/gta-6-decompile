#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e549f0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *class_1466266f0::vf28(void *a2)
{
    struct s_140d2b020_0 *v1;
    uint16_t local_12;

    sub_144ddb0d0(a2);
    v1 = (struct s_140d2b020_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2b020(v1, &local_12);
        sub_144ddb0e0(a2, local_12);
        sub_144ddb0c0(local_12);
    }
    return a2;
}
