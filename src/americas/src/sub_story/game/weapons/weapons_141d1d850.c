#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d850.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

int8_t sub_141d1d850(void *a1, struct s_141d1d850_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    int8_t v3;

    v1 = VCALL(a1, 2)(a1);
    v2 = sub_143dacdd0();
    if (a3 == 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x24_32;
    }
    return (v3 == 0) | ((int8_t)v1 > v3);
}
