#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144482280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/system/system_1404a2150.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/audio/audio_141b95ed0.h"
#include "americas/src/sub_story/game/script/script_1429e97a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52270.h"

void sub_144482280(uint64_t a1)
{
    struct s_144482280_32 *v1;
    struct s_14548f2d0_0 *v2;
    uint64_t v3, v7, v8, v9, v11, v13, v16, v25, v26;
    struct s_144482280_33 *v4;
    void *v5, *v12, *v15, *v20;
    uint32_t v6, v10, v18, v22, v23, v27;
    uint8_t v14, v17;
    bool v19;
    struct s_144482280_35 *v21;
    struct s_144482280_36 *v24;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    local_3c = 0x3fffff;
    v1 = (struct s_144482280_32 *)sub_1400bf810(a1, &local_3c, 0);
    if (sub_140a54d90() == 0) {
        return;
    }
    v2 = (struct s_14548f2d0_0 *)sub_140a54d90();
    v3 = sub_1406151a0(a1);
    v4 = (struct s_144482280_33 *)sub_14548f2d0(v2, 15, (uint32_t)v3);
    if (v4 != NULL) {
        sub_1429e97a0(v4);
        if (v4->f0x4a_8 != 0) {
            return;
        }
    }
    if (v1 != NULL && (v1->f0x99_8 & 7) == 5) {
        local_4c = 0x3fffff;
        *(uint64_u *)local_48 = 0;
        if ((uint8_t)sub_141b95ed0(v1->f0x3c8_16, &local_4c, local_48) != 0) {
            sub_144482280(*(uint64_u *)(sub_1400bf810(*(uint64_u *)local_48, &local_4c, 0) + 96));
        }
    }
    v5 = (void *)sub_140a54d90();
    VCALL(v5, 21)(v5, 15, (uint32_t)v3, 0, 1);
    sub_140004b40(&g_149dd7d20);
    v6 = *(uint32_u *)&g_149dd7d10;
    if (v6 == 0) {
        sub_144d9dab0(&g_149dd7d20);
        return;
    }
    v7 = *(uint64_u *)&g_149dd7d18;
    v8 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = v6 - 1;
    v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v10;
    v12 = (void *)(v7 + v11 * 24);
    v13 = *(uint64_u *)v12;
    v14 = v13 != 0;
    if (((v13 == a1) | (v13 == 0)) == 0) {
        v15 = (void *)(v7 + 24);
        for (;;) {
            v11 = ((uint32_t)(((uint64_t)v15 + v11 * 24 - v7) >> 3) * 0xaaaaaaab) & v10;
            v12 = (void *)(v7 + v11 * 24);
            v16 = *(uint64_u *)v12;
            v17 = v16 != 0;
            v14 = v17;
            if ((v17 & (v16 != a1)) == 0) break;
        }
    }
    if (v14 == 0) {
        sub_144d9dab0(&g_149dd7d20);
        return;
    }
    v18 = (uint32_t)(((uint64_t)v12 - v7) >> 3) * 0xaaaaaaab;
    for (;;) {
        v19 = v6 == v18;
        if (v19) break;
        v20 = (void *)(v7 + (uint64_t)v18 * 24);
        if (*(uint64_u *)v20 == 0) goto continue_14448246c;
        if (v19) break;
        sub_144f61e80(local_48);
        v21 = (struct s_144482280_35 *)sub_144f61f30(*(uint32_u *)local_48);
        v22 = *(uint32_u *)(v20 + 12);
        if (v22 != 0) {
            v23 = v21->f0x348_32;
            v24 = *(ptr_u *)(v20 + 16);
            v25 = (uint64_t)v22 << 5;
            do {
                if (v24->f0x0_32 != v23) goto continue_b27;
                if ((uint8_t)sub_1413a4ce0(v24) == 0) {
                    sub_1413a52c0(v24, 7);
                }
            continue_b27:
                v24 = (void *)v24 + 32;
                v25 = v25 - 32;
            } while (v25 != 0);
        }
        for (;;) {
            v26 = v18;
            if (*(uint64_u *)(v7 + v26 * 24) != 0) break;
            v27 = v18 + 1;
            if (v6 == v27) {
                v26 = v6;
                break;
            }
            v18 = v27;
        }
        sub_145e52270(v7 + v26 * 24);
        break;
    continue_14448246c:
        v18 = v18 + 1;
    }
    sub_144d9dab0(&g_149dd7d20);
    return;
}
