#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12490.h"
#include "americas/src/sub_story/game/network/network_145afb060.h"

uint64_t sub_143a12360(uint32_t a1)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4, *v10, *v12, *v13;
    uint32_t v7, v8, v9, v11, v14, v15, v16, v17;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = *(uint64_u *)&g_14ab83ef0;
    local_64 = a1;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) != 0) {
        v3 = (v2 >> 5) & 0xffffffff;
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = 0;
        do {
            v6 = v5 << 2;
            v7 = ctz32(*(uint32_u *)(v4 + v6));
            if (v7 > 31) goto continue_b9;
            v8 = (uint32_t)v5 << 5;
            v9 = v7;
            v10 = *(ptr_u *)&g_14ab83ed0;
            v11 = 0xffffffff;
            do {
                v12 = v10 + (uint64_t)(v9 | v8) * 592;
                if (*(uint32_u *)(v12 + 272) != a1) goto continue_b8;
                v13 = v12 + 292;
                v14 = *(uint32_u *)v13;
                if (((uint8_t)v14 & 4) == 0) goto continue_b8;
                v15 = v14 & 0xfffffffb;
                *(uint32_u *)v13 = v15;
                if (((uint8_t)v14 & 1) != 0) {
                    *(uint32_u *)v13 = v15 | 0x300000;
                    sub_1410ce880(v12);
                    v4 = *(ptr_u *)&g_14ab83ed8;
                    v10 = *(ptr_u *)&g_14ab83ed0;
                }
            continue_b8:
                v16 = v11 & ~((uint32_t)1 << (v9 & 0x1f));
                v17 = ctz32(*(uint32_u *)(v4 + v6) & v16);
                v9 = v17;
                v11 = v16;
            } while (v9 < 32);
        continue_b9:
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)&g_14ab83ed0;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_143a12490;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    return sub_145afb060(local_50);
}
