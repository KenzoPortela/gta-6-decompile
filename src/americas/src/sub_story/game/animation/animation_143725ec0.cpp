#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1435e7950.h"

int8_t class_1464f2f30::vf11(uint64_t a2, struct s_1400856c0_33 *a3)
{
    int32_t v1, v2, v9;
    uint32_t v3, v5, v7, v8;
    void *v4;
    struct s_143725ec0_32 *v6;
    uint8_t v10;

    v1 = a3->f0x2c_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = this->f0x20_32;
        v4 = (void *)a3->f0x30_64;
        v5 = 0;
        v2 = 0;
        do {
            v6 = (struct s_143725ec0_32 *)sub_1409a68c0((uint32_t)v1, v4, v5);
            if (v6 == NULL) goto continue_b6;
            v7 = v6->f0x1c_32;
            if (v7 == 7 || v6->f0x2c_8 != 0) {
                v2 = v2 + (uint32_t)((v7 == v3) | (v3 == 0));
            }
        continue_b6:
            v8 = v5 + 1;
            v5 = v8;
        } while ((uint32_t)v1 != v5);
    }
    if (v2 >= (int32_t)this->f0x24_32) {
        v9 = this->f0x28_32;
        v10 = (v2 <= v9) | (v9 < 0);
    } else {
        v10 = 0;
    }
    return v10;
}
