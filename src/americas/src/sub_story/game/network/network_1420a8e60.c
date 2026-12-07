#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_1420a8e60(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_14;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab43008) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab42ff0;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab42f7c;
            v10 = a1 + 4;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(v10, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    return;
}
