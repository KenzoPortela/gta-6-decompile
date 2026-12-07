#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

int32_t sub_144aaea40(struct s_144aaea40_0 *a1, struct s_144aaea40_1 *a2, int32_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v10;
    struct s_144aaea40_32 *v3;
    uint32_t v6, v9, v12, v13, v14;
    struct s_144aaea40_33 *v8;
    struct s_144aaea40_34 *v11;
    void *v15;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144aaea40_32 *)sub_140d35050(local_38);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = sub_140d35050(local_38);
        if (((v7 == 0) | (v3 == NULL)) != 0) {
            return 0xffffffff;
        }
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = 0;
        v10 = (uint32_t)(a3 > 0 ? a3 : 2147483647);
        for (;;) {
            v11 = (struct s_144aaea40_34 *)sub_144e24670(v3->f0x9c_32);
            if (v11 == NULL) break;
            v12 = v11->f0x94_32;
            if (v12 == 0x1ffff) {
                v3 = NULL;
                return (uint64_t)v3 == v7 ? v9 : 0xffffffff;
            }
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v8->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v3 = NULL;
                return (uint64_t)v3 == v7 ? v9 : 0xffffffff;
            }
            v15 = (void *)v8->f0x0_64;
            v3 = v15 + v13 * v8->f0x8_32;
            if (v15 == NULL || (uint64_t)v3 == v7) break;
            if ((int32_t)v10 <= 1) break;
            v9 = v9 + 1;
            v10 = (uint32_t)(v10 - 1);
        }
        v6 = (uint64_t)v3 == v7 ? v9 : 0xffffffff;
    }
    return v6;
}
