#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143848d90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"

int8_t sub_143848d90(struct s_143848d90_0 *a1, struct s_143848d90_1 *a2)
{
    struct s_143848d90_32 *v1;

    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14078cbf0(v1->f0x850_32, v1->f0x858_64, a2->f0x20_32) != 0) {
            *(uint8_t *)a1->f0x8_64 = (*(uint32_u *)(a2->f0x10_64 + 52) & 0xfffffffb) == 8;
        }
    }
    return *(uint8_t *)a1->f0x8_64;
}
