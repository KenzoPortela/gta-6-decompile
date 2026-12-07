#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c0f00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_1400c0f00(struct s_1400c0f00_0 *a1, struct s_1400c0f00_1 *a2)
{
    uint64_t r12;
    int32_t v1, v4, v6;
    uint64_t v2, v3;
    void *v5;

    a2->f0x0_32 = 16;
    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v3;
            v6 = *(uint32_u *)(v5 + 256);
            if (sub_144dd0bd0(v6) != 0) {
                r12 = (*(uint8_t *)(v5 + 381) | (uint64_t)((uint32_t)(uint8_t)r12 & 0xf8)) + ((uint64_t)*(uint8_t *)(v5 + 383) << 1) + ((uint64_t)*(uint8_t *)(v5 + 382) << 2);
                *(uint64_u *)((void *)a2 + ((uint64_t)v4 << 3) + 8) = (r12 << 32) | v6;
                v4 = v4 + 1;
            }
            v3 = v3 + 144;
            if (v2 == v3) {
                a2->f0x4_32 = v4;
                return;
            }
        }
    }
    v4 = 0;
    a2->f0x4_32 = v4;
    return;
}
