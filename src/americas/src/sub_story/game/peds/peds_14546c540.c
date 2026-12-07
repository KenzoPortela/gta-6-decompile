#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c540.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34e0.h"
#include "americas/src/sub_story/game/system/system_140779260.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/script/script_140aee420.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6720.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144e67a10.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/network_145b85250.h"

void sub_14546c540(void)
{
    uint32_t v1, v7, v20, v21;
    int32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v10, v12, v14, v15, v16, v17, v18;
    int64_t v5;
    struct s_14546c540_33 *v9, *v13;
    struct s_14546c540_34 *v11;
    struct s_14546c540_32 *v19;

    sub_144fab4b0(0x8000);
    v1 = *(uint32_u *)&g_14765b184;
    *(uint64_u *)&g_14ab43338 = *(uint64_u *)&g_147531230;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = *(ptr_u *)&g_14765b188;
        v4 = (uint64_t)(uint32_t)v2 << 4;
        v5 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v6 = v3 + v4;
            if (*(uint64_u *)v6 == 0) {
                sub_1425f6720(v6);
                v3 = *(ptr_u *)&g_14765b188;
            }
            if (v5 > 1) {
                v4 = v4 - 16;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v7 = *(uint32_u *)&g_14765b184;
    } else {
        v7 = v1;
    }
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14957f170;
        v9 = *(ptr_u *)&g_14765b188;
        v10 = (uint64_t)v7 << 4;
        v11 = (struct s_14546c540_34 *)&g_14940bff0;
        while (v11 != v8) {
            v12 = v11->f0x0_64;
            if (((v12 == 0) | ((v11->f0xc_8 & 1) == 0)) != 0) goto continue_b18;
            v13 = v9;
            v14 = v10;
            while (v13->f0x0_64 != v12) {
                if (v14 == 16) goto continue_b18;
                v13 = (void *)v13 + 16;
                v14 = v14 - 16;
            }
            v11->f0x8_f32 = v11->f0x8_f32 + v13->f0x8_f32;
        continue_b18:
            v11 = (void *)v11 + 32;
        }
    }
    v15 = *(int32_u *)&g_14a210d10;
    *(uint64_u *)&g_14ab43340 = 0;
    v16 = v15 * 1352;
    v17 = 536;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(g_1497dfe58 + (v16 + v17));
        if (v19 == NULL) goto continue_b7;
        v20 = v19->f0x8_32;
        if (v20 > 60) goto continue_b7;
        if (((uint64_t)0x10000a0800200000 >> ((uint64_t)v20 & 0x3f)) & 1) {
            v18 = v18 | ((uint64_t)1 << ((((uint64_t)v19 & 0xffffffffffffff00) | v19->f0xc_8) & 0x3f));
            *(uint64_u *)&g_14ab43340 = v18;
        }
    continue_b7:
        v17 = v17 + 24;
    } while (v17 != 1880);
    *(uint32_u *)&g_14765b194 = 0;
    v21 = ((uint32_t)((*(uint64_u *)&g_14957f170 + 0xfffffffeb6bf4010) >> 5) + 4095) & 0xfffff000;
    if (*(uint32_u *)&g_14765b190 < v21) {
        sub_145b852d0(v21);
    }
    sub_140aee420();
    *(uint32_u *)&g_14765b1a4 = 0;
    *(uint32_u *)&g_14765b1b4 = 0;
    *(uint32_u *)&g_14765b1c4 = 0;
    *(uint32_u *)&g_14765b1d4 = 0;
    *(uint32_u *)&g_14765b1e4 = 0;
    sub_144da28d0(0x8000); return;
}
