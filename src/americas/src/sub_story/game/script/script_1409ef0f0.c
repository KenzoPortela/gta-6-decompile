#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

uint64_t sub_1409ef0f0(uint64_t a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_20;

    v1 = (a1 != -1) & *(uint8_t *)&g_1475dedc0;
    if (v1 != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    QueryPerformanceCounter(&local_20);
    sub_140a1c290(a1, 11, local_20);
    v2 = (uint32_t)((uint64_t)((uint32_t)a1 & 0xf) * 9) << 4;
    v3 = *(uint8_t *)(g_1475de4d0 + v2);
    if (v3 == 4) {
        sub_142484660(a1);
    } else if (v3 == 2) {
        *(uint64_u *)(g_1475de4b8 + v2) = sub_1424845b0(a1);
    } else if (v3 == 1) {
        sub_142484540(a1);
    }
    QueryPerformanceCounter(&local_20);
    v4 = sub_140a1c290(a1, 12, local_20);
    return v4;
}
