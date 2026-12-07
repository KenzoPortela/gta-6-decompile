#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee1480.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"

int32_t sub_145ee1480(struct s_145ee1480_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 <= v1), 0)) {
        v2 = v1 + 1;
        a1->f0x10_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}
