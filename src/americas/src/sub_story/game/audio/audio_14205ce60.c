#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205ce60.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"

uint64_t sub_14205ce60(struct s_14205ce60_0 *a1)
{
    uint64_t v1;
    struct s_14205ce60_32 *v2;

    if (__builtin_expect(!!((a1->f0x5a_8 & 2) != 0), 0)) {
        v1 = sub_1419ed220(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v2 = (struct s_14205ce60_32 *)a1->f0x8_64;
    return VCALL(v2, 9)(v2, v2->f0xc_32, 0.0, 1);
}
