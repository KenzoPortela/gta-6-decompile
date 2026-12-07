#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423928e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"

void sub_1423928e0(void *a1)
{
    uint8_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_141517f60_0 *v5;
    uint8_t local_1c[4];

    v1 = *(uint8_t *)(a1 + 115);
    if (v1 <= 2) {
        v2 = (uint32_t)v1 << 3;
        v3 = *(uint32_u *)(a1 + *(uint64_u *)(g_1461ce1b0 + v2)) != *(uint32_u *)(a1 + *(uint64_u *)(g_1461ce198 + v2));
        v4 = a1 + 113;
        if (*(uint8_t *)v4 != v3) {
            *(uint8_t *)v4 = v3;
            v5 = *(ptr_u *)&g_149e24da8;
            sub_1414f55e0(local_1c);
            sub_141517f60(v5, v4, local_1c, 2);
        }
    }
    return;
}
