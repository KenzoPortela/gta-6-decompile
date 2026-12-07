#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205fbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14205fbd0(void *a1)
{
    struct s_14205fbd0_32 *v1;
    struct s_14205fbd0_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14205fbd0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 != (uint64_t)a1), 1)) {
        return v2->f0x8a8_64 == (uint64_t)a1;
    }
    return 1;
}
