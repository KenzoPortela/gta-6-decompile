#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143477370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_143477370(struct class_14640dfd0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)((struct class_14640dfd0 *)(a1))->vf148() == 0 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}
