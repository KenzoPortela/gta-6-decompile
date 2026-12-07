#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127e0d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

int32_t sub_14127e0d0(uint32_t a1)
{
    uint8_t local_c[4];

    if (a1 == -1) {
        return 0;
    }
    sub_144f61e80(local_c);
    return sub_14127e100(a1);
}

int8_t sub_14127e100(uint32_t a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_1491cc970 == a1), 0)) {
        return 1;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        if (v1 == 126) {
            v2 = 127;
            break;
        }
        v2 = v1 + 1;
        if (*(uint32_u *)(g_1491cc980 + (v1 << 3)) == a1) break;
        v1 = v2;
    }
    return v2 < 127;
}
