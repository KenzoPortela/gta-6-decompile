#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006a970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1456a3970.h"

void sub_14006a970(struct s_14006a970_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!((uint8_t)((v1 >> 11) & 1) == a2), 1)) {
        return;
    }
    if (a2 != 0) {
        v2 = v1;
        v3 = 2048;
    } else {
        sub_1456a3970(a1);
        v2 = a1->f0x4_32;
        v3 = 0;
    }
    a1->f0x4_32 = (v2 & 0xfffff7ff) | v3;
    return;
}
