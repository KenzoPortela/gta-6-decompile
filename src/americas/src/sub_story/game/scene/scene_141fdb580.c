#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_141f6c710.h"
#include "americas/src/sub_story/game/task/ai_1434504a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141fdb580(struct s_141fdb580_0 *a1, void *a2)
{
    void *v1;
    struct s_141fdb580_32 *v2;
    int32_t v3, v8;
    uint64_t v4, v5, v7, v9, v10;
    struct s_141fdb580_33 *v6;
    struct s_141fdb580_34 *v11;
    uint8_t local_4058[32];
    uint8_t local_4038[8196];
    uint8_t local_2030[8196];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141fdb580_32 *)sub_144fa1860(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xe4a_8 & 2) == 0) {
        return 0;
    }
    *(uint32_u *)&local_4038[8192] = 0;
    sub_1453d4640((void *)a1 + 40, local_4038, 0xffffffff, 0);
    v3 = *(uint32_u *)&local_4038[8192];
    if (v3 != 0) {
        v4 = (int64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_4058 + v5 + 32);
            if (v6 != a2) {
                v7 = sub_1434504a0(v1, v6->f0x9c_32);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_2030[8192] = 0;
    sub_141f6c710((void *)a1 + 1344, local_2030);
    v8 = *(uint32_u *)&local_4038[8192];
    if (v8 == 0) {
        return 0;
    }
    v9 = (int64_t)v8 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(local_4058 + v10 + 32);
        if (v11 != a2) {
            v7 = sub_1434504a0(v1, v11->f0x9c_32);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return 0;
}
