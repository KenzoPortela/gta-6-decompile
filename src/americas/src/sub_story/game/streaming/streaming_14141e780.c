#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e780.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd59f0.h"

void sub_14141e780(void)
{
    uint16_t v1, v10;
    void *v2, *v5, *v7;
    uint64_t v3, v4;
    int32_t v6, v8, v9;

    v1 = *(uint16_u *)&g_149096d18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149096d10;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v2 + (v3 << 4);
        if (*(uint64_u *)v5 == 0) break;
        v3 = v3 + 1;
        if (v3 == v1) {
            return;
        }
        v4 = v4 + 16;
    }
    sub_141cd59f0(0, *(uint32_u *)(v5 + 8));
    v6 = (uint32_t)*(uint16_u *)&g_149096d18 - 1;
    if (v6 > (uint16_t)v3) {
        for (;;) {
            v7 = (void *)(*(uint64_u *)&g_149096d10 + v4);
            sub_140872980(v7, *(uint64_u *)(v7 + 16));
            v8 = (uint32_t)v3 + 1;
            *(uint64_u *)(v7 + 8) = *(uint64_u *)(v7 + 24);
            v4 = v4 + 16;
            v9 = (uint32_t)*(uint16_u *)&g_149096d18 - 1;
            if (v9 <= v8) {
                v10 = v9;
                break;
            }
            v3 = (uint32_t)v8;
        }
    } else {
        v10 = v6;
    }
    *(uint16_u *)&g_149096d18 = v10;
    return;
}
