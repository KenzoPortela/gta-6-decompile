#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143792bf0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_143792aa0.h"

int8_t class_14650d850::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t local_14;

    sub_140d4f600(&local_14, ((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    v1 = local_14;
    v2 = 2;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v6) != v1) {
        v6 = v6 + 4;
        if (v5 == v6) {
            return v2;
        }
    }
    return 1;
}
