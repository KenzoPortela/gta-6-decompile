#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/task/ai_1412f5400.h"
#include "americas/src/sub_story/game/peds/peds_1421325f0.h"
#include "americas/src/sub_story/game/peds/peds_142132750.h"
#include "americas/src/sub_story/game/scene/scene_142132790.h"
#include "americas/src/sub_story/game/scene/scene_1421327d0.h"
#include "americas/src/sub_story/game/peds/peds_142132820.h"
#include "americas/src/sub_story/game/peds/peds_1421328d0.h"
#include "americas/src/sub_story/game/peds/peds_142132980.h"
#include "americas/src/sub_story/game/network/network_144990190.h"
#include "americas/src/sub_story/game/network/network_144990280.h"

void sub_1412759d0(struct s_1412759d0_0 *a1, struct class_1462e6510 *a2, uint64_t a3, struct s_1412759d0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v2, v18, v19, v20;
    uint64_t v3, v4, v23;
    void *v5, *v6, *v8, *v10, *v12;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v21, v22;
    bool v17;
    struct s_140ed1ff0_0 *v24;
    uint8_t local_75;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_44;

    if (((a4 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    if (a4->f0x50_64 == 0) {
        return;
    }
    v1 = a6;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_75 = v1;
        v3 = (uint32_t)a3;
        v4 = a5;
        v5 = (void *)a1 + v3;
        *(uint8_t *)(v5 + 176) = 1;
        v6 = (void *)a1 + (v3 << 2);
        v7 = *(uint32_u *)v6;
        v8 = v6 + 112;
        v9 = *(uint32_u *)v8;
        v10 = v6 + 132;
        v11 = *(uint32_u *)v10;
        v12 = v6 + 148;
        v13 = *(uint32_u *)v12;
        local_44 = 0;
        local_60 = 0;
        local_68 = 0;
        local_6c = 0;
        *(uint64_u *)&local_5c[4] = v4;
        local_70 = v7;
        *(uint32_u *)local_5c = 0;
        local_64 = 0;
        *(ptr_u *)&local_5c[12] = a2;
        local_74 = a3;
        sub_144990190(a2, (uint32_t)a3, local_5c, &local_44, &local_64, &local_68, &local_6c, &local_60);
        v14 = local_44;
        v15 = local_60;
        v16 = local_68;
        v17 = v13 != 0;
        v18 = v13 != v15;
        v19 = v9 != 0;
        v20 = v9 != v16;
        if (((v11 != 0) & (v11 != v14)) != 0) {
            *(uint8_t *)*(uint64_u *)&local_5c[4] = 1;
        } else if ((v17 & v18) != 0) {
            *(uint8_t *)*(uint64_u *)&local_5c[4] = 1;
        } else if ((v19 & v20) != 0) {
            *(uint8_t *)*(uint64_u *)&local_5c[4] = 1;
        }
        *(uint32_u *)v6 = *(uint32_u *)local_5c;
        *(uint32_u *)v10 = v14;
        *(uint32_u *)v12 = v15;
        *(uint32_u *)(v6 + 80) = local_64;
        *(uint32_u *)(v6 + 96) = 0;
        *(uint32_u *)v8 = v16;
        *(uint8_t *)(v5 + 128) = 0;
        a1->f0xa8_32 = local_6c;
        v21 = *(uint32_u *)v6;
        if (v21 != 0 && (local_70 != v21 || *(uint8_t *)*(uint64_u *)&local_5c[4] == 1)) {
            sub_1412f5400(a1, *(uint64_u *)&local_5c[12], local_74, a4);
        }
        v22 = local_74;
        sub_1421325f0(a1, v22, a4);
        sub_142132750(a1, v22, a4);
        sub_142132790(a1->f0x94_32, v22, a4);
        sub_1421327d0(a1, v22, a4);
        a3 = v22;
        a2 = *(ptr_u *)&local_5c[12];
        v2 = local_75;
    }
    if ((uint32_t)a3 == 2) {
        sub_142132980(a1, a2, a4);
        v23 = 2;
        v24 = (struct s_140ed1ff0_0 *)a4->f0x50_64;
    } else {
        if ((uint32_t)a3 == 1) {
            sub_1421328d0(a1, a2, a4); return;
        }
        if ((uint32_t)a3 != 0) {
            return;
        }
        sub_142132820(a1, a2, a4);
        v23 = 0;
        v24 = (struct s_140ed1ff0_0 *)a4->f0x50_64;
    }
    sub_144990280(v23, v24, v2); return;
}
