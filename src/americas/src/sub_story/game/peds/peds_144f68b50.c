#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t sub_144f68b50(uint32_t a1)
{
    struct s_144f68b50_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f68b50_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0xccc0_8 & 2) >> 1;
    }
    return v2;
}
