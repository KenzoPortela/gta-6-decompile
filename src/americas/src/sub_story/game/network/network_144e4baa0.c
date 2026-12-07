#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e4baa0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

uint64_t sub_144e4baa0(void)
{
    return mulhi_u64(sub_144e4bad0() >> 3, 0x20c49ba5e353f7cf) >> 4;
}

uint64_t sub_144e4bad0(void)
{
    double v1;
    int64_t v2;
    uint64_t local_8;

    sub_144daa2e0();
    QueryPerformanceCounter(&local_8);
    v1 = (double)(int64_t)local_8 * *(double_u *)&g_1471b6368;
    v2 = f64_to_i64_trunc(v1);
    return (f64_to_i64_trunc(v1 - 9.223372036854776e18) & (v2 >> 63)) | v2;
}
