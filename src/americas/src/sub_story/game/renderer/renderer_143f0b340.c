#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b340.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b1d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3020.h"
#include "americas/src/sub_story/game/streaming/streaming_145506dd0.h"

void sub_143f0b340(struct s_143f0b340_0 *a1)
{
    struct s_144f4b420_0 *v1;

    v1 = (struct s_144f4b420_0 *)a1->f0x18_64;
    ((fn_t)a1->f0x8_64)(a1->f0x0_64);
    if (a1->f0x12_8 == 1) {
        if ((uint8_t)sub_145506dd0(v1, a1->f0x10_16) != 0) {
            sub_144f4b4a0(v1, 0);
        }
        sub_144f4b420(v1, 0xffff, 0);
    }
    if (a1->f0x13_8 != 1) {
        return;
    }
    sub_1452e3020(v1); return;
}
