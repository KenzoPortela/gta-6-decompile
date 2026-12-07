#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_141789270.h"
#include "americas/src/sub_story/game/streaming/streaming_141789330.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141c7ec80(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v6;
    struct class_1465e84e0 *v2;
    struct s_141c7ec80_32 *v4;

    v1 = (void *)a5;
    v2 = (struct class_1465e84e0 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_1465e84e0 *)(v2))->ctor();
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v2)), 7, 0x275822c4);
    v3 = *(ptr_u *)a2;
    v4 = ((struct s_141c7ec80_32 *)(*(ptr_u *)a1));
    v4->f0x30_64 = VCALL(v3, 1)(v3, __noarg, __noarg, 0x275822c4);
    v5 = *(ptr_u *)a3;
    v4->f0x38_64 = VCALL(v5, 1)(v5);
    v6 = *(ptr_u *)a4;
    v4->f0x40_64 = VCALL(v6, 1)(v6);
    *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)v1;
    return a1;
}
