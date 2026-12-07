#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517540.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b321a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"

void sub_144517540(struct s_144517540_0 *a1, uint32_t a2)
{
    struct s_144517540_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144517540_32 *)sub_142b321a0(*(uint64_u *)sub_14450db00(), a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v3 = v1->f0x4_32;
        v2 = v1->f0x8_64;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}
