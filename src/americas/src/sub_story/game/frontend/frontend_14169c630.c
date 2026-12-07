#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c630.h"

int32_t sub_14169c630(void)
{
    uint64_t v1;
    uint32_t local_10;

    QueryPerformanceCounter(&local_10);
    v1 = sub_14169c670(local_10);
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4680) = v1;
    return v1;
}

int32_t sub_14169c670(uint32_t a1)
{
    return a1 * 0x19660d + 0x3c6ef35f;
}
