#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beaa10.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_141fccb20.h"

void *class_146340350::vf3(void *a2, struct s_140490ae0_38 *a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x110_64;
        v4 = *(uint64_u *)v3;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)v3 = v5;
        v2 = *(uint32_u *)(this->f0x8_64 + ((uint64_t)((uint32_t)v5 % v1) << 2));
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
