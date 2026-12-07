#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec390.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145293400.h"

void sub_1452ec390(struct class_146501de0 *a1)
{
    uint8_t v1;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    local_22 = 0;
    local_23 = 0;
    sub_145293400(sub_144e91330(a1), &local_23, &local_21, &local_22);
    v1 = a1->f0x9c_8 & 0xf7;
    a1->f0x9d_8 = (a1->f0x9d_8 & 0xf) | (local_23 << 4);
    a1->f0x9e_8 = (a1->f0x9e_8 & 0xfe) | local_22;
    a1->f0x9c_8 = v1 | (local_21 << 3);
    return;
}
