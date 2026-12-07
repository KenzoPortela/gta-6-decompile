#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c2efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/script/script_144c10210.h"

int32_t sub_141c2efb0(struct s_141c2efb0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v18, v19;
    struct s_14183b4c0_0 *v8;
    struct s_14245ff20_0 *v12;
    struct s_14245fd20_0 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_38 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_38 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_144c10210(&local_38);
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    *(uint64_u *)local_30 = v6;
    *(uint64_u *)&local_30[8] = v7;
    if (v6 == 0) {
        return 0xffffffff;
    }
    v8 = (struct s_14183b4c0_0 *)sub_140350170(local_30);
    if (v8 == NULL) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_141977810(v8, local_30) == 0) {
        if (sub_14183b4c0(v8) == 0) {
            v9 = 0xffffffff;
        } else {
            v10 = *(uint64_u *)a3;
            v11 = *(uint64_u *)&g_14abce178;
            v12 = *(ptr_u *)&g_14ab5cdf8;
            local_48 = v10;
            if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)&local_48 - v13;
                if (((v14 > 0xffffff) | ((uint64_t)&local_48 < v13)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                }
            }
            v9 = sub_14245ff20(v12, v8, a2, &local_48, v5);
        }
    } else {
        v15 = *(uint64_u *)a3;
        v16 = *(uint64_u *)&g_14abce178;
        v17 = *(ptr_u *)&g_14ab5cdf8;
        local_40 = v15;
        if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
            v18 = *(uint64_u *)&g_14abce1e8;
            v19 = (uint64_t)&local_40 - v18;
            if (((v19 > 0xffffff) | ((uint64_t)&local_40 < v18)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                v15 = local_40;
            }
        }
        v9 = sub_14245fd20(v17, v8, a2, v15, v5);
    }
    return v9;
}
