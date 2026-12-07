#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/physics/physics_1454c5c30.h"

void sub_140e49d00(void)
{
    void *v1;

    memset(&g_1493f6820, 0, 0x157c0);
    *(ptr_u *)&g_14957f180 = (void *)&g_14940bff0;
    v1 = *(ptr_u *)&g_14957f178;
    *(v256_u *)(v1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14957f170 = (void *)&g_14940bff0;
    *(uint32_u *)&g_14940bfe0 = 0;
    sub_1454c5c30(); return;
}
