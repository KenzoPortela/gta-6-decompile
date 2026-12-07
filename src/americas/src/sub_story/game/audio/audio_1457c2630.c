#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

int32_t sub_1457c2630(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1457c2630_32 *v1, *v2;
    uint32_t v3;

    sub_140004b40(&g_14ab45c50);
    v1 = (struct s_1457c2630_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1457c2630_32 *)sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x2d_8);
    }
    v3 = (rbx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
    sub_144d9dab0(&g_14ab45c50);
    return v3;
}
