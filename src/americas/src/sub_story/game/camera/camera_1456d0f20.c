#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0f20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/physics/physics_145ebc500.h"

void sub_1456d0f20(struct s_1456d0f20_0 *a1, struct s_1456d0f20_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            sub_145507240(a1->f0x8_64);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            sub_145ebc500((void *)a1 + 8, v2);
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
