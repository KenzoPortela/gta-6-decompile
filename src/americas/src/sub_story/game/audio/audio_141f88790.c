#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f88790.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"

int32_t sub_141f88790(void *a1)
{
    struct s_141f88790_32 *v1;
    uint32_t v2;

    v1 = (struct s_141f88790_32 *)sub_140fba6e0(a1, 0);
    if (__builtin_expect(!!(v1->f0x0_64 == 0 || v1->f0x8_64 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 == 1;
    }
    return v2;
}
