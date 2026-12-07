#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d62ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_144d41550.h"
#include "americas/src/sub_story/game/text/text_144d416c0.h"
#include "americas/src/sub_story/game/control/uncaughtError.h"

void class_14673d150::vf11(uint32_t a2, struct s_144d62ff0_2 *a3)
{
    uint32_t v1, v2;
    struct s_144d62ff0_32 *v3;

    ((struct class_146740a10 *)((struct class_146740a10 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 < 4) {
        return;
    }
    v1 = a3->f0x60_32;
    v2 = v1 & 0x1f;
    if (v2 == 10) {
        v3 = (struct s_144d62ff0_32 *)a3->f0x70_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return;
        }
    } else if (v2 == 12 && a3->f0x70_64 == 0) {
        return;
    }
    if ((v1 & 0x1e) == 2) {
        this->f0x68_32 = a3->f0x70_32;
    }
    return;
}
