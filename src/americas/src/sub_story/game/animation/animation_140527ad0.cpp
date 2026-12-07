#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140527ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140527b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"

int32_t class_14650d800::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_140a61e70_1 *v1;
    uint32_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_140a61e70_1 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    for (;;) {
        if ((uint8_t)sub_140527b40(v1, *(uint32_u *)(((char *)(v4)) + v6)) != 0) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return v2;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
