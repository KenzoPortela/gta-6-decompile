#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08070.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9830.h"
#include "americas/src/sub_story/game/peds/peds_1442e84b0.h"

int8_t class_1465cb960::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_145e08070_32 *v1;
    float v2;

    v1 = (struct s_145e08070_32 *)sub_1413f9830(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 != NULL) {
        v2 = v1->f0x2f0_f32;
        if (this->f0x14_f32 > v2) {
            return v2 > this->f0x10_f32;
        }
    }
    return 0;
}
