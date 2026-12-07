#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ddc0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"

uint64_t class_14639b880::vf56()
{
    uint64_t rsi;
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)this->f0x8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v2;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 56))(v1)   == 0), 1)) {
        v3 = (void *)this->vt->vf66__purecall(this);
        if (v3 != NULL) {
            return VCALL(v3, 56)(v3);
        }
        v2 = 0;
    }
    return v2;
}
