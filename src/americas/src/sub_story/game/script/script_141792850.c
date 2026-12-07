#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141792850.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

int8_t sub_141792850(struct s_141792850_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 1)) {
        v2 = 1;
    } else {
        v2 = (uint8_t)(v1 >> 22) & (a2 ^ 1);
    }
    return v2;
}
