#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0a010.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"

int8_t sub_145f0a010(void *a1, struct s_145f0a010_1 *a2)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) == 9), 0)) {
        v1 = *(ptr_u *)a1;
        *(uint8_t *)v1 = a2->f0x60_8 != 3;
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
