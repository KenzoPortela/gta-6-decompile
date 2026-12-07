#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445168a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b325d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"

void sub_1445168a0(struct s_1445168a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1445168a0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_1445168a0_32 *)sub_142b325d0(*(uint64_u *)sub_14450db00(), a2, a3);
    if ((((int32_t)a4 < 0) | (v1 == NULL)) == 0 && v1->f0x4_32 > a4) {
        v2 = v1->f0x8_64 + (uint64_t)a4 * 24;
        v3 = *(uint64_u *)(v2 + 16);
        v4 = *(uint32_u *)(v2 + 12);
    } else {
        v3 = 0;
        v4 = 0;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 4;
    return;
}
