#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865f90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_143865f90(struct s_143865f90_0 *a1, struct s_143865f90_1 *a2)
{
    if (a2->f0x8_32 == *(uint32_u *)a1->f0x0_64) {
        *(ptr_u *)a1->f0x8_64 = a2;
    }
    return *(uint64_u *)a1->f0x8_64 != 0;
}
