#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c638c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/network/network_141a14e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ac2780.h"

void sub_143c638c0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_1492db140;
    if (v1 == 0) {
        *(uint32_u *)&g_1492db140 = 0;
        sub_143c63920(); return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(g_1492db0a0 + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    *(uint32_u *)&g_1492db140 = 0;
    sub_143c63920(); return;
}

void sub_143c63920(void)
{
    struct s_143c63980_0 *v1;

    v1 = *(ptr_u *)&g_14a02df78;
    if (v1 == NULL) {
        return;
    }
    sub_143c63960(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136); return;
}

void sub_143c63960(struct s_143c63980_0 *a1)
{
    sub_143c63980(a1);
    *(uint64_u *)&g_14a02df78 = 0;
    return;
}

void sub_143c63980(struct s_143c63980_0 *a1)
{
    void *v1;
    uint8_t local_30[24];

    if (__builtin_expect(!!(a1->f0x80_8 != 0), 0)) {
        v1 = (void *)a1 + 8;
        sub_145ac2780(local_30);
        sub_140107cf0(local_30, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    a1->f0x0_64 = 0;
    return;
}
