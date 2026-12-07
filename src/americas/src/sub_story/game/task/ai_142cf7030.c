#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"

uint64_t sub_142cf7030(struct s_142cf7030_0 *a1, void *a2, struct s_142cf7030_2 *a3, uint64_t a4)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;

    v1 = (void *)a1->f0xff8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
        return 0;
    }
    v2 = (void *)a1->f0xff8_64;
    v3 = VCALL(v2, 12)(v2, a4);
    if ((uint8_t)v3 == 0) {
        v4 = a3->f0x3b0_64;
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v5 = (void *)a1->f0xff8_64;
        return VCALL(v5, 17)(v5, a2, v4, a1->f0x132c_32);
    }
    return 0;
}
