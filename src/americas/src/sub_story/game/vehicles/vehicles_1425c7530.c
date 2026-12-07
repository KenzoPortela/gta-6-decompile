#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c7530.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1425c7530(void)
{
    uint32_t v1;
    void *v2, *v13, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;

    v1 = *(uint32_u *)&g_147661198;
    if (v1 == 0) {
        *(uint32_u *)&g_14766119c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1476611a0;
    v3 = (uint64_t)v1 * 8464 + (uint64_t)v2;
    v4 = 0;
    v5 = 436;
    v6 = 432;
    v7 = 308;
    v8 = 304;
    v9 = 180;
    v10 = 176;
    v11 = 52;
    v12 = 48;
    v13 = v2;
    do {
        v14 = v4;
        v15 = v5;
        v16 = 16;
        v17 = v6;
        v18 = v7;
        v19 = v8;
        v20 = v9;
        v21 = v10;
        v22 = v11;
        v23 = v12;
        do {
            v24 = v2 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_144e3af50(v2 + v15);
                sub_144fefc30(v2 + v17);
                sub_144e3af50(v2 + v18);
                sub_144fefc30(v2 + v19);
                sub_144e3af50(v2 + v20);
                sub_144fefc30(v2 + v21);
                sub_144e3af50(v2 + v22);
                sub_144fefc30(v2 + v23);
            }
            v14 = v14 + 1;
            v15 = v15 + 528;
            v16 = v16 - 1;
            v17 = v17 + 528;
            v18 = v18 + 528;
            v19 = v19 + 528;
            v20 = v20 + 528;
            v21 = v21 + 528;
            v22 = v22 + 528;
            v23 = v23 + 528;
        } while (v16 != 0);
        v13 = v13 + 8464;
        v4 = v4 + 8464;
        v5 = v5 + 8464;
        v6 = v6 + 8464;
        v7 = v7 + 8464;
        v8 = v8 + 8464;
        v9 = v9 + 8464;
        v10 = v10 + 8464;
        v11 = v11 + 8464;
        v12 = v12 + 8464;
    } while ((uint64_t)v13 != v3);
    *(uint32_u *)&g_14766119c = 0;
    return;
}
