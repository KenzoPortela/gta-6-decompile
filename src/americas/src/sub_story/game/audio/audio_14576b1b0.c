#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"

void sub_14576b1b0(struct s_14576b1b0_0 *a1, struct s_144ecf790_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1413af600)(a1, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0x4_32;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + (uint64_t)(uint32_t)v2 * 48;
    *(uint64_u *)(v5 + 8) = 0xfffffffffffcffff;
    *(uint32_u *)(v5 + 16) = 0xffffffff;
    *(uint64_u *)(v5 + 32) = 0xffffffffffffffff;
    *(uint32_u *)(v5 + 40) = 0xffffffff;
    sub_144ecf790(v5, a2); return;
}
