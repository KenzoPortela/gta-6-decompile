#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/system/system_145eafc40.h"

void sub_145350ed0(void *a1, struct s_145350ed0_1 *a2)
{
    struct s_145350ed0_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v5, v6;

    v1 = *(ptr_u *)a1;
    if (v1->f0x10_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 & 0x3fffff;
            v4 = *(uint64_u *)(v1->f0x0_64 + 240);
            if (v4 != (uint64_t)sub_145eafc40) {
                v5 = ((v1->f0xc_32 & 0x3f) << 22) | v3;
                v6 = ((fn_t)v4)(v1, v5);
                v1 = *(ptr_u *)a1;
                if ((uint8_t)v6 == 0) goto continue_b8;
            } else {
                if (v3 == 0x3fffff) goto continue_b8;
                if (!(((uint32_t)*(uint8_t *)(v1->f0x60_64 + (v3 >> 3)) >> (v2 & 7)) & 1)) goto continue_b8;
            }
            a2->f0x0_64 = (uint64_t)v1;
            a2->f0x8_32 = v2;
            return;
        continue_b8:
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < v1->f0x10_32);
    }
    *(uint128_u *)a2 = 0;
    a2->f0x8_32 = 0xffffffff;
    return;
}
