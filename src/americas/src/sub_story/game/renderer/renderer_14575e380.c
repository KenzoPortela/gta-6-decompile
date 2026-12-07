#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

void sub_14575e380(void *a1, void *a2)
{
    uint16_t v1;
    uint16_t local_12;

    sub_14575e3d0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), &local_12, a2);
    v1 = local_12;
    if (v1 < 2048) {
        *(uint128_t *)a1 = *(uint128_t *)(sub_1453105f0(v1) + 48);
    } else {
        *(uint128_t *)a1 = 0;
    }
    return;
}

void sub_14575e3d0(struct s_1453f7240_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_14575e3d0_33 *v2;
    uint16_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_14575e3d0_33 *)sub_1453f7240(a1, a3);
    if (v2 != NULL) {
        v3 = v2->f0x30_16;
    } else {
        v3 = 0xffff;
    }
    *(uint16_u *)a2 = v3;
    sub_144d9dab0(v1); return;
}
