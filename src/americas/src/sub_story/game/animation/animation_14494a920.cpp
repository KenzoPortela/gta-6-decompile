#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494a920.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/animation/animation_14494a830.h"

void class_1466a1da0::vf4(struct s_14494a920_1 *a2)
{
    struct s_14494a920_32 *v1;
    struct class_1463ce850 *v2;

    if (a2->f0x20_32 == 3) {
        v1 = (struct s_14494a920_32 *)a2->f0x0_64;
        if ((v1->f0x62_8 & 1) == 0) {
            v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v2->vt->vf78(v2, *(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152), *(uint32_u *)(this->f0x8_64 + 24)); return;
        }
    }
    return;
}
