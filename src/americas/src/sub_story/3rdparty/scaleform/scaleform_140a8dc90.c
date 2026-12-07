#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_140a8dc90(struct s_140a8dc90_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1->f0x131_8 == (uint8_t)a2), 0)) {
        VCALL(a1, 4)(a1, a2); return;
    }
    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 96;
    v3 = v2;
    v4 = v1;
    for (; *(uint8_t *)(v3 + 17) != (uint8_t)a2; v4 = v5) {
        v3 = v3 + 24;
        v5 = v4 - 1;
        if (v4 == 1) {
            return;
        }
    }
    v6 = v3 + 24;
    memmove(v3, v6, v2 + (uint64_t)v1 * 24 - (uint64_t)v6);
    a1->f0x5c_32 = a1->f0x5c_32 - 1;
    return;
}
