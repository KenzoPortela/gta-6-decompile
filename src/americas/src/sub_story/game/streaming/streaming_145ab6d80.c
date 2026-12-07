#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ab6d80.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

void sub_145ab6d80(void)
{
    void *v1;

    if (*(uint64_u *)&g_1492e0450 == 0) {
        v1 = (void *)sub_144f97130(16);
        if (v1 != NULL) {
            sub_145ab6dc0(v1);
        }
        *(ptr_u *)&g_1492e0450 = v1;
    }
    return;
}

void *sub_145ab6dc0(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1458425e0(&g_147bc4cf8);
    return a1;
}
