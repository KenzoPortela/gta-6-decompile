#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005860.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"

uint64_t class_1463d75f0::vf9()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x20_64;
        v3 = ((uint64_t)v1 << 1) - 2;
        v4 = 0;
        for (;;) {
            v5 = ((struct class_1463d74d0 *)((struct class_1463d74d0 *)sub_145297a90(*(uint16_u *)(((char *)(v2)) + v4))))->vf8();
            if ((uint8_t)v5 == 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 2;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
