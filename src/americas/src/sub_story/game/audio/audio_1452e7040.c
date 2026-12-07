#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140865670.h"

uint64_t sub_1452e7040(struct s_1452e7040_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_1452e7040_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1452e7040_32 *)a1->f0x0_64;
    if ((a2 & 1) != 0) {
        v2 = v1->f0x18_64;
    } else {
        v2 = v1->f0x10_64;
        if (v2 == (uint64_t)class_14641a6a0__vf2) {
            return class_14641a6a0__vf2((struct class_14641a6a0 *)a1, (uint32_t)a3);
        }
    }
    return ((fn_t)v2)(a1, (uint32_t)a3, a3);
}

uint64_t class_14641a6a0__vf2(struct class_14641a6a0 *self, uint32_t a2)
{
    return self->f0x14_32 > a2 ? (uint64_t)self + (uint64_t)a2 * 592 + 32 : 0;
}
