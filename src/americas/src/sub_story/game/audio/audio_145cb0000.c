#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0000.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"

int32_t sub_145cb0000(struct s_145cb0000_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x1114_32;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        v2 = sub_141b6aea0();
        a1->f0x1114_32 = v2;
    }
    return v2;
}
