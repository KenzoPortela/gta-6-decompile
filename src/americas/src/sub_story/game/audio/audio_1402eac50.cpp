#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402eac50.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"

int32_t class_1465f45a0::vf1(uint32_t a2)
{
    struct s_1402eac50_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1402eac50_32 *)this->f0xc0_64;
    if (v1 == NULL || v1->f0x4_32 != a2) {
        v2 = 3;
    } else {
        v3 = v1->f0xc_32 - 1;
        if (v3 > 4) {
            v2 = 3;
        } else {
            v2 = *(uint32_u *)(g_1465f5558 + ((uint64_t)v3 << 2));
        }
    }
    return v2;
}
