#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_140063760.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/audio/audio_144ea54e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea54f0.h"
#include "americas/src/sub_story/game/audio/audio_1452e4460.h"

uint64_t sub_144ea5500(void *a1)
{
    uint16_t v1, v3;
    struct s_144ea5500_33 *v2;

    v1 = *(uint16_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144ea54f0(v1) != 0), 0)) {
        v2 = (struct s_144ea5500_33 *)sub_1452e4460(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), v1);
        v3 = atomic_add16((uint64_t)&v2->f0x1c_16, 0xffff);
        if (v3 == 1) {
            sub_140063760(v2);
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144ea54e0)(a1);
}
