#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dcb10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_1448dcb10(void)
{
    struct s_1448dcb10_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149feda18;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            sub_14521d280(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
        }
    }
    return;
}
