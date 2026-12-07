#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141509990.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

void sub_141509990(struct s_141509990_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x28_8;
    if (v1 != 255) {
        v2 = sub_14074a830(v1);
        if (v2 != 0) {
            sub_1458356b0(v2 + 8, a1);
        }
    }
    *(uint128_u *)a1 = 0;
    a1->f0x28_8 = 255;
    return;
}
