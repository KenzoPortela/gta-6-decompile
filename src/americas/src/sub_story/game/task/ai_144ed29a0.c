#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed29a0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

int32_t class_1465f4550__vf1(struct class_1465f4550 *self, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4;

    v1 = self->f0xa8_32 == a2;
    if ((self->f0xbc_8 & 0x12) != 0) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    if (v2 == 0) {
        v3 = self->f0xa4_32;
        if (((v3 == a2) | ((v3 > 0xfffffffd) & v1)) != 0) {
            v4 = 1;
        } else {
            v4 = (uint32_t)(self->f0xac_32 == a2) ^ 3;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
