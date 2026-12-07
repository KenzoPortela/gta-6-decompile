#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e5d0.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_145b76aa0.h"
#include "americas/src/sub_story/game/peds/peds_145b76b10.h"

void sub_141d8e5d0(struct class_1463f1b30 *a1)
{
    if (a1->f0x202c_8 == 1) {
        if ((uint8_t)sub_1400c71b0() != 0) {
            sub_145b76b10();
            sub_145b76aa0();
            a1->f0x202c_8 = 0;
        }
    }
    return;
}
