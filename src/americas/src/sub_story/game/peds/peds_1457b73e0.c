#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b73e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7400.h"

int8_t sub_1457b73e0(uint32_t a1)
{
    struct s_1457b73e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1457b73e0_32 *)sub_1457b7400(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x15_8 & 0x40) >> 6;
    }
    return v2;
}
