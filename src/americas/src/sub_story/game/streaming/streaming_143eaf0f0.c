#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"

void sub_143eaf0f0(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_14ab45eb8;
    *(uint32_u *)a1 = *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56);
    *(uint32_u *)a2 = *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56);
    *(uint32_u *)a3 = *(uint32_u *)&g_14ab46198;
    return;
}
