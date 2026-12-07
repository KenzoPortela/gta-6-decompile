#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd320.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

uint64_t sub_14583ef00(struct s_14583ef00_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)sub_1457cd320(a1->f0x8_32, v2, *(uint32_u *)a3);
    if (v3 != -1) {
        sub_14583ef70(*(uint64_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24), a2);
    }
    return sub_144d9dab0(v1);
}
