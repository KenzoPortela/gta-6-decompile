#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1457c0130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1457c0130(struct s_1457c0130_0 *a1, uint8_t a2)
{
    struct s_1457c0130_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457c0130_32 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = sub_144da28f0(v1->f0x9c_32);
        if (a2 != 0) {
            if ((uint8_t)v2 == 0) {
                a1->f0x2c_32 = 1;
                return;
            }
            a1->f0x2c_32 = 6;
            return;
        }
        if ((uint8_t)v2 != 0) {
            a1->f0x2c_32 = 0;
            return;
        }
    } else if (a2 != 0) {
        a1->f0x2c_32 = 1;
        return;
    }
    a1->f0x2c_64 = 5;
    return;
}
