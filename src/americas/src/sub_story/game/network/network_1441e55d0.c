#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e55d0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_141a454d0.h"
#include "americas/src/sub_story/game/network/network_141ac2720.h"
#include "americas/src/sub_story/game/network/network_141ca18e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1441e55d0(struct s_141a454d0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    uint8_t local_150[24];
    uint8_t local_138[256];

    v1 = (void *)a6;
    sub_141ca18e0(local_138, 256, a4, a5, 0xa4bb1320);
    v2 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6250 + 72))(&g_1478f6250, local_138);
    if (v2 == -1) {
        sub_1457d1ec0(&g_146cb4798, 1, 5044, 0xfc9e6a4a);
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0;
        }
    } else {
        sub_141ac2720(local_150, &g_1478f6250, v2);
        sub_141a454d0(a1, a2, a3, local_150);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6250 + 176))(&g_1478f6250, v2);
        if (v1 != NULL) {
            v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6250 + 120)))(&g_1478f6250, v2, 0, 1);
            *(uint32_u *)v1 = ~(v3 >> 31) & v3;
        }
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6250 + 136))(&g_1478f6250, v2);
    }
    return;
}
