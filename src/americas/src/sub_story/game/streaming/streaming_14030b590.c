#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030b590.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"

int8_t sub_14030b590(void)
{
    sub_14030b5a0();
    return 1;
}

void sub_14030b5a0(void)
{
    uint32_t v1, v2, v4, v8, v9;
    uint64_t v3, v5, v6;
    struct s_14030b630_0 *v7;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_14a99d674;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = v1;
    v4 = (v2 < 127 ? v2 : 127) + 1;
    do {
        v5 = (v3 << 3) + (uint64_t)g_14a99d670;
        v6 = *(uint64_u *)v5;
        local_24 = 0x3fffff;
        v7 = (struct s_14030b630_0 *)sub_1400bf810(v6, &local_24, 0);
        if (v7 != NULL) {
            sub_14030b630(v7);
        }
        v8 = *(uint32_u *)&g_14a99d674;
        if (v3 != v8) {
            *(uint64_u *)v5 = *(uint64_u *)(g_14a99d678 + ((uint64_t)(v8 - 1) << 3));
        }
        v9 = atomic_add32((uint64_t)&g_14a99d674, 0xffffffff);
        v3 = v3 - 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
