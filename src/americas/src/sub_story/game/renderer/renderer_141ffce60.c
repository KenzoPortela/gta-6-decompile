#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffce60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"

void sub_141ffce60(struct s_141ffce60_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_141ffce60_32 *v4;

    v1 = a1->f0x93c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x940_64 + (v2 << 3));
        v5 = v4->f0x68_64;
        if (((uint8_t)v5 & 0x40) == 0) goto continue_b3;
        if ((v5 >> 16) & 1) {
            if (v4->f0x20_32 == a1->f0xe30_32) goto continue_b3;
        }
        sub_140646ed0(v4);
        v3 = a1->f0x93c_32;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
