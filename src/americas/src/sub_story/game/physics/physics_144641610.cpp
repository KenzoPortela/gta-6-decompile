#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144641610.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t class_1465304f0::class_1466605f0__vf1_off256(struct s_14003d620_32 *a2)
{
    uint8_t v1, v2, v3;

    v1 = a2->f0xa4_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        v3 = this->f0x350_8;
        if ((v3 & 1) != 0) {
            this->f0x350_8 = v3 & 0xfe;
            v2 = a2->f0xa4_8;
        }
    }
    if ((v2 & 2) != 0) {
        this->f0x99b_8 = this->f0x99b_8 | 1;
    }
    return 279;
}
