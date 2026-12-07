#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e6290.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"

void sub_1437e6290(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((a2 % *(uint32_u *)&g_14a92e938) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a92e920;
    v4 = v1;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            v2 = 0x3fffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        v2 = 0x3fffff;
    } else {
        v2 = ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a1 = v2;
    return;
}
