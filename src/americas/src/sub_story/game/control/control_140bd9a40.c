#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd9a40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

int8_t sub_140bd9a40(void *a1, struct s_140bd9a40_1 *a2)
{
    struct s_140bd9a40_32 *v1;
    uint8_t v2;

    v1 = (struct s_140bd9a40_32 *)VCALL(a2, 16)(a2);
    if (__builtin_expect(!!(v1->f0x60_32 == 9), 0)) {
        *(uint8_t *)*(uint64_u *)a1 = a2->f0x108c_8;
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
