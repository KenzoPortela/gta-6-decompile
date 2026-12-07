#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141feb900(struct s_141feb900_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;
    uint8_t local_38[16];

    sub_1401bd1f0(local_38, 0, 0);
    v1 = (void *)a1 + 176;
    sub_140004b40(v1);
    a1->f0xa8_32 = a1->f0xa8_32 - 1;
    v2 = a1->f0xa4_32;
    v3 = v2 == 7 ? 0 : v2 + 1;
    a1->f0xa4_32 = v3;
    sub_14047eb00(local_38, (void *)a1 + ((int64_t)v3 << 4) + 32);
    sub_144d9dab0(v1);
    v4 = *(uint64_u *)local_38;
    sub_1417593b0(a2, *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    sub_1403c9020(local_38);
    return;
}
