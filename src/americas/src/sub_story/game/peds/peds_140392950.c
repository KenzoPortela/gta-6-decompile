#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_14522e900.h"

int32_t class_1466264d0__vf18(struct class_1466264d0 *self, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = self->f0x578_64;
    if (v1 != 0) {
        if ((uint8_t)sub_14522e900(v1, a2, a3, a4)   != 0) {
            return ((uint64_t)self & 0xffffffffffffff00) | 1;
        }
        a3 = __clobbered_r8;
    }
    if ((uint8_t)a4 != 0) {
        v2 = self->f0x580_64;
        if (v2 != 0) {
            v3 = ((uint64_t)self & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14522e900(v2, a2, a3, 1)   != 0) {
                return v3;
            }
        }
    }
    return 0;
}
