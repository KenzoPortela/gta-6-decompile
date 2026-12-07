#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t sub_1458f4f90(struct s_1458f4f90_0 *a1)
{
    void *v1;

    if (a1->f0x38_8 == 1) {
        v1 = (void *)a1->f0x8_64;
        VCALL(v1, 2)(v1, a1->f0x10_64);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_8 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    return 0;
}
