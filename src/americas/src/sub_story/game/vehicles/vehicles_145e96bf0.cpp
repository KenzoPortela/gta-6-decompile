#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e96bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146703960::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145e96bf0_32 *v1;

    if (a3 == 0) {
        v1 = (struct s_145e96bf0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 200, 0); return;
        }
    }
    return;
}
