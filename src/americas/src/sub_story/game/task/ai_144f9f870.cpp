#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/task/ai_144f9f8d0.h"
#include "americas/src/sub_story/game/task/ai_144f9f8e0.h"

int8_t class_14659e8a0::vf2(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144f9f870_32 *v2;
    struct s_144f9f870_33 *v3;
    uint32_t v4;
    void *v5;

    v1 = this->vf5();
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_144f9f870_32 *)this->f0x30_64;
        v3 = (struct s_144f9f870_33 *)this->f0x38_64;
        v4 = this->f0x40_32 + 1;
        do {
            this->f0x40_32 = v4;
            v1 = this->vf5();
            if ((uint8_t)v1 != 0) break;
            v5 = *(ptr_u *)(v3->f0x0_64 + 8);
            v1 = sub_144f9f8e0(v2->f0x8_64, *(uint8_t *)(((char *)(v5)) + 28), (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + 29), v3->f0x8_64, v4);
            v4 = v4 + 1;
            a3 = __clobbered_r8;
        } while ((uint8_t)v1 != 0);
    }
    return v1;
}
