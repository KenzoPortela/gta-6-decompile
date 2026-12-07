#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9180.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_141ff9180(uint32_t a1)
{
    struct s_141ff9180_32 *v1;
    uint8_t v2;

    v1 = (struct s_141ff9180_32 *)sub_144eb34d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0x10_8 & 2) >> 1;
    } else {
        v2 = 0;
    }
    return v2;
}
