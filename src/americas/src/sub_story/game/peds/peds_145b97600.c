#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b97600.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/camera/camera_14275fe90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b97600(void)
{
    uint16_t v1;
    struct s_14275fe90_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14999ee88;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14999ee80;
        v3 = (uint32_t)v1 << 7;
        for (;;) {
            sub_14275fe90(v2);
            v2 = (void *)v2 + 128;
            v4 = v3 - 128;
            if (v3 == 128) break;
            v3 = v4;
        }
    }
    sub_145b97640(); return;
}

void sub_145b97640(void)
{
    uint16_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4, v7;

    v1 = *(uint16_u *)&g_14999ee90;
    v2 = *(ptr_u *)&g_14999ee80;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2 + 72;
        v4 = (uint32_t)v1 << 7;
        for (;;) {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 12;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 128;
            v7 = v4 - 128;
            if (v4 == 128) break;
            v4 = v7;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999ee80 = 0;
    *(uint16_u *)&g_14999ee88 = 0;
    *(uint16_u *)&g_14999ee90 = 0;
    return;
}
