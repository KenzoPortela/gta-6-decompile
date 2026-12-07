#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378ead0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_14378ea50.h"

int8_t class_14650e5c0::vf5(struct s_140086830_43 *a2)
{
    struct s_14378ead0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = (struct s_14378ead0_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = (uint32_t)v3 << 2;
    v6 = (uint32_t)*(uint8_t *)(v1->f0x20_64 + 986) & 0x1f;
    v7 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v7) != v6) {
        v7 = v7 + 4;
        if (v5 == v7) {
            return v2;
        }
    }
    return 1;
}
