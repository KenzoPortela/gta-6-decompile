#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91410.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"

void sub_141f91410(uint64_t a1, fn_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_c[6];
    uint8_t local_6[6];

    v1 = *(uint64_u *)&g_14909ebc8;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint32_u *)local_c = 0xffffffff;
        *(uint16_u *)&local_c[4] = 0xffff;
        a2(v1, local_c, 1, 1);
    } else {
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        a2(a1, v1, local_6, 1, 1);
    }
    return;
}
