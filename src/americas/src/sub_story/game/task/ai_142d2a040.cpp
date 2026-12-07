#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/task/ai_142d29f60.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_14636b960::vf53(struct s_142d1ffc0_1 *a2)
{
    struct s_144fc0710_0 *v1;
    struct s_145302dc0_1 *v2;
    uint64_t local_18;

    v1 = (struct s_144fc0710_0 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fc0700(v1) != 0) {
        if ((uint32_t)sub_14522cfb0(v1, &local_18, 1) != 0) {
            v2 = (struct s_145302dc0_1 *)local_18;
            if (v2 != NULL) {
                sub_141a7c310(((struct class_14636b4e0 *)(this)), v2);
                this->f0x10_32 = 3;
            }
        }
    }
    return;
}
