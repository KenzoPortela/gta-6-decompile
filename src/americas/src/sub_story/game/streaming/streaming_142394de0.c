#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142394de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423928e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142392960.h"
#include "americas/src/sub_story/game/streaming/streaming_142392a00.h"

void sub_142394de0(void *a1, void *a2)
{
    void *v1, *v2;
    struct s_141517f60_0 *v3;
    uint8_t local_24[4];

    if (*(uint32_u *)a2 != 0xa34d2f96) {
        return;
    }
    v1 = a1 - 8;
    v2 = a1 + 108;
    *(uint8_t *)v2 = *(uint8_t *)(a1 + 107) == 2;
    v3 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_24);
    sub_141517f60(v3, v2, local_24, 2);
    sub_1423928e0(v1);
    sub_142392960(v1);
    sub_142392a00(v1); return;
}
