#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_140962c50(struct s_140962c50_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x60_32 == 2 && (a2 & 1) == 0)), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x5a_8;
    }
    return v1;
}
