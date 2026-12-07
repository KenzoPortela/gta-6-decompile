#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b32660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"

void sub_1445167b0(struct s_1445167b0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1445167b0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1445167b0_32 *)sub_142b32660(*(uint64_u *)sub_14450db00(), a2, a3);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 16;
    return;
}
