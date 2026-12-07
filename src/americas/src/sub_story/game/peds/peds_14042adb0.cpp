#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042adb0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/audio/audio_14042ad70.h"

int32_t class_1466266f0::vf17(uint64_t a2, uint128_t a3, uint64_t a4)
{
    struct s_14042ad70_0 *v1;
    struct s_14042ad70_0 *v2;
    uint32_t v3;

    v1 = (struct s_14042ad70_0 *)this->f0x4b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14042ad70)(v1, a2, a3, (uint32_t)a4)   != 0) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)a4 != 0) {
        v2 = (struct s_14042ad70_0 *)this->f0x4c0_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14042ad70)(v2, a2, a3, __noarg)   != 0) {
                return v3;
            }
        }
    }
    return 0;
}
