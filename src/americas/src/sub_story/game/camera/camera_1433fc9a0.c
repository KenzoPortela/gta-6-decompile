#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433fc9a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_1433fc9a0(struct s_1433fc9a0_0 *a1, struct s_1433fc9a0_1 *a2)
{
    if (a2->f0x0_32 != 2 || *(uint8_t *)(*(uint64_u *)(a2->f0x8_64 + 56) + 210) != (uint32_t)*(int8_t *)a1->f0x8_64) {
        return 0;
    }
    *(ptr_u *)a1->f0x0_64 = a2;
    return 1;
}
