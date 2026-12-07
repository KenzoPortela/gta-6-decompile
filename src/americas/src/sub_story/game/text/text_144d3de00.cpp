#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3de00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/text/text_144d3ddb0.h"
#include "americas/src/sub_story/game/text/text_145b867d0.h"

void *class_146732400::vf27(void *a2)
{
    struct s_144d3de00_33 *v1;
    struct class_1467321f0 *v2;

    v1 = ((struct s_144d3de00_33 *)(*(ptr_u *)(this->f0x28_64 + 208)));
    v2 = (struct class_1467321f0 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_1467321f0 *)(v2))->ctor(((struct class_14663e220 *)(v1)));
    }
    *(ptr_u *)a2 = v2;
    return a2;
}
