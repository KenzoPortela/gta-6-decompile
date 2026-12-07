#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdf080.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void class_146384d40::sub_141fdf080(struct s_140058f30_0 *a2)
{
    int32_t v1, v3;
    int64_t v2;
    uint32_t v4;

    v1 = this->f0xe04_32;
    if (v1 <= 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)this)) + (v2 << 2) + 3568);
        if ((uint32_t)sub_145024890(a2->f0x4_32, ((void *)(a2->f0x8_64)), v4) == -1) {
            sub_140058f30(a2, v4);
            v3 = this->f0xe04_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
