#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145265ed0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void *sub_145265ed0(uint64_t a1)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 288);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e6510__vf36), 0)) {
        v3 = ((fn_t)v2)(v1, class_1462e6510__vf36);
    } else {
        v3 = ((void * (*)(FD_ANYARGS))class_1462e6510__vf36)((struct class_1462e6510 *)v1, 96);
    }
    if (v3 != 0) {
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v4 != 255) {
            return *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
        }
    }
    return NULL;
}
