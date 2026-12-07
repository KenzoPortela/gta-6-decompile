#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047d00.h"

uint64_t sub_140047d00(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            v4 = VCALL(v3, 6)(v3);
            if ((uint8_t)v4 == 0) {
                return v4;
            }
            if (v1 == v2) {
                return v4;
            }
            v2 = v2 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
