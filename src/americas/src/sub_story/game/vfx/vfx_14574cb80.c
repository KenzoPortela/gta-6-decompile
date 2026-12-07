#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/script/script_142b6c590.h"
#include "americas/src/sub_story/game/script/script_142b6c5b0.h"
#include "americas/src/sub_story/game/script/script_142b6c650.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/peds/peds_14598e590.h"

int32_t sub_14574cb80(struct s_14574cb80_0 *a1)
{
    uint64_t rsi;
    struct s_14574cb80_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v12, v14, v15, v18;
    int32_t v4;
    struct s_14574cb80_33 *v7;
    bool v8;
    uint64_t v9, v16;
    uint16_t v11;
    struct s_14574cb80_34 *v13, *v17;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;

    if (a1->f0x48_32 == 0) {
        sub_145726a50(a1);
        return 0;
    }
    v1 = (struct s_14574cb80_32 *)sub_144f3a220(a1->f0xa8_32);
    if (v1 == NULL) {
        sub_145726a50(a1);
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x508_8 & 1) != 0) {
        return v2;
    }
    v3 = a1->f0x78_32;
    if ((v3 & 0x4002) != 0) {
        return v2;
    }
    if (((uint8_t)v3 & 4) == 0) {
        sub_145726a50(a1);
        return 0;
    }
    v4 = a1->f0x50c_32;
    v5 = *(uint32_u *)&g_14abbef40;
    if (v4 > -1) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v4, v5) >= 1000) {
            sub_145726a50(a1);
            return 0;
        }
    } else {
        a1->f0x50c_32 = v5;
    }
    if ((uint8_t)sub_14598e6c0(v1->f0x9c_32, (void *)a1 + 888) != 0) {
        sub_145726a50(a1);
        return 0;
    }
    v6 = a1->f0x78_32;
    v7 = (struct s_14574cb80_33 *)sub_141a8b860(v1, (uint8_t)((v6 & 4) >> 2));
    v8 = v7 == NULL;
    if (!v8) {
        if ((uint8_t)sub_142b6c590(a1, v7) != 0) {
            sub_145726a50(a1);
            return 0;
        }
        if (!((v6 >> 8) & 1) && (v7->f0x8_8 & 1) == 0) {
            a1->f0x50c_32 = *(uint32_u *)&g_14abbef40;
            return v2;
        }
    }
    if ((int32_t)a1->f0x510_32 <= -1) {
        a1->f0x510_32 = *(uint32_u *)&g_14abbef44;
    }
    v9 = sub_142b6c5b0(a1);
    v10 = a1->f0x78_32;
    if ((uint8_t)v9 == (uint8_t)((v10 >> 14) & 1)) {
        v11 = v10;
    } else {
        v12 = (v10 & 0xffffbfff) | ((uint32_t)(uint8_t)v9 << 14);
        a1->f0x78_32 = v12;
        v11 = v12;
    }
    if ((v11 >> 14) & 1 || (!v8 && a1->f0x510_32 == *(uint32_u *)&g_14abbef44)) {
        return v2;
    }
    sub_142b6c650(a1, v1);
    local_30 = (uint64_t)a1;
    sub_142b6c8f0(local_40, &local_30);
    v13 = (struct s_14574cb80_34 *)a1->f0x60_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    v16 = *(uint64_u *)local_40;
    a1->f0x58_64 = v16;
    v17 = *(ptr_u *)&local_40[8];
    a1->f0x60_64 = (uint64_t)v17;
    *(uint64_u *)local_50 = v16;
    *(ptr_u *)&local_50[8] = v17;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0xc_32, 1);
    }
    sub_143053520(v1->f0x9c_32, (uint8_t)((a1->f0x78_32 & 4) >> 2), local_50);
    return v2;
}
