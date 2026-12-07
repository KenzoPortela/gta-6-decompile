#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1c90.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/text/text_1417fecc0.h"

int32_t class_1465cb420::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1420c1c90_32 *v2, *v3;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_1420c1c90_32 *)sub_140a7bac0(v1);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_1420c1c90_32 *)sub_1412a94d0(*(uint32_u *)(v2->f0x38_64 + 676), this->f0x10_32, this->f0x14_32, this->f0x18_8);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
