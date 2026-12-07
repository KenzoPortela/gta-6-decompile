#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14236d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14236d1d0(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;

    *(ptr_u *)&g_14751adb0 = (void *)&g_1463a4510;
    v1 = *(ptr_u *)&g_14751ae10;
    v2 = *(uint32_u *)&g_14751ae0c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14751ae10;
    }
    *(uint32_u *)&g_14751ae0c = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14751ae08 = 0;
    *(uint64_u *)&g_14751ae10 = 0;
    if (*(uint16_u *)&g_14751adda != 0) {
        v8 = *(uint64_u *)&g_14751add0;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
