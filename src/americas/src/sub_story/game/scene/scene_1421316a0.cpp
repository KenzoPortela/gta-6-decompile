#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421316a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/audio/audio_144975f80.h"

void class_14669fb60::vf4(struct s_1421316a0_1 *a2)
{
    struct s_1421316a0_33 *v1;
    struct s_1421316a0_34 *v2;

    if (a2->f0x2c_8 == 1) {
        v1 = ((struct s_1421316a0_33 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b30)));
        v2 = (struct s_1421316a0_34 *)v1->f0x0_64;
        if (*(uint8_t *)(((char *)(sub_141209310(((void *)(v2->f0x68_64)), v2->f0x7a_8))) + 48) == 1) {
            sub_144975f80(this->f0x200_64 + 192, v1, ((char *)((void *)this)) + 520); return;
        }
    }
    return;
}
