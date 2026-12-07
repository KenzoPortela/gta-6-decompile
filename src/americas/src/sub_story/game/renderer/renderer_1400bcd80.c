#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd80.h"

uint64_t sub_1400bcd80(struct s_1400bcd80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x48_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(v3 + v4) + 121) == 0) {
                return v2;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    a1->f0x54_8 = 1;
    return v2;
}
