#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba510.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba610.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_140cba510(void *a1)
{
    uint64_t v1, v3, v8, v10, v12, v13, v14;
    void *v2;
    uint32_t v4, v5, v6, v9, v11;
    struct s_140cba510_32 *v7;
    struct s_140cba510_33 *v15;

    v1 = (int64_t)*(int32_u *)&g_149e38b88 * 24;
    v2 = (void *)g_149e38ba0 + v1;
    v3 = v1 + (uint64_t)g_149e38ba8;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        sub_141922710(v2);
        v5 = *(uint32_u *)v3;
    } else {
        v6 = *(uint32_u *)a1;
        v7 = *(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(v6 % v4) << 3));
        if (v7 != NULL) {
            do {
                if (v7->f0x0_32 == v6) {
                    return (void *)v7 + 4;
                }
                v7 = (struct s_140cba510_32 *)v7->f0x10_64;
            } while (v7 != NULL);
            if (v4 != 0) {
                v5 = v4;
            } else {
                sub_141922710(v2);
                v5 = *(uint32_u *)v3;
            }
        } else {
            v5 = v4;
        }
    }
    v8 = v1 + (uint64_t)g_149e38bb0;
    v9 = *(uint32_u *)v8 + 1;
    *(uint32_u *)v8 = v9;
    if (v9 == v5 && *(uint8_t *)(g_149e38bb7 + v1) != 0) {
        v10 = sub_1400f6200(v5);
        sub_141b0f0f0(v2, (uint32_t)v10);
        v5 = *(uint32_u *)v3;
    }
    v11 = *(uint32_u *)a1;
    v12 = (uint64_t)(v11 % v5) << 3;
    v13 = *(uint64_u *)v2 + v12;
    v14 = *(uint64_u *)v13;
    v15 = (struct s_140cba510_33 *)sub_144f97130(24);
    if (v15 != NULL) {
        v15->f0x0_32 = v11;
        sub_140cba610((void *)v15 + 4);
        v15->f0x10_64 = v14;
    }
    *(ptr_u *)v13 = v15;
    return (void *)(*(uint64_u *)(*(uint64_u *)v2 + v12) + 4);
}
