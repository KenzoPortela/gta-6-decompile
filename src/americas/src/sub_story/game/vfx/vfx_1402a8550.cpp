#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8550.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"

uint64_t class_14639c3d0::vf53(uint32_t a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4;
    void *v5, *v8;

    if (this->f0x28_16 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(this->f0x20_64 + v4);
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 52))(v5);
        v7 = v1 - v6;
        if (v1 < v6) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= this->f0x28_16), 1)) {
            return 0;
        }
        v1 = v7;
        v3 = v7;
    }
    v8 = *(ptr_u *)(this->f0x20_64 + v4);
    return VCALL(v8, 53)(v8, v3);
}
