#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142020830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int8_t class_146401770::vf2(void *a2)
{
    uint32_t v1;
    struct s_142020830_32 *v2;
    v256_t v3;
    uint8_t local_19;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        memcpy(((char *)((void *)this)) + 80, a2, 240);
        return 1;
    }
    if (v1 != 11) {
        if (v1 == 16) {
            a2 = ((char *)(a2)) + 16;
            memcpy(((char *)((void *)this)) + 80, a2, 240);
            return 1;
        }
    } else {
        v2 = (struct s_142020830_32 *)this->f0x8_64;
        if ((uint8_t)sub_144ee2e60(v2, 2) == 0) {
            sub_144f97b70(((void *)(v2->f0x8_64)), &local_19);
            if (local_19 <= 3) {
                v3 = *(v256_u *)a2;
                *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)(a2)) + 16);
                *(v256_u *)(((char *)((void *)this)) + 32) = v3;
                this->f0x150_8 = this->f0x150_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}
