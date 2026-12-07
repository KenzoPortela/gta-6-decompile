#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c7330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1407c7330(struct s_1453d4640_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1407c7330_33 *v4;
    uint8_t local_2048[40];
    uint8_t local_2020[8196];

    __chkstk();
    *(uint32_u *)&local_2020[8192] = 0;
    sub_1453d4640(a1, local_2020, 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2020[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = (struct s_1407c7330_33 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2048 + v3 + 40) + 156));
        if (v4 != NULL && (v4->f0x18_8 & 0x20) != 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}
