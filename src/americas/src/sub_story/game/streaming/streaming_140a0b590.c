#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"

void sub_140a0b590(struct s_140a0b590_0 *a1)
{
    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144f662d0(a1) == 0) {
        sub_14099c860(a1, 1); return;
    }
    return;
}
