#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_14213d4d0(struct s_14213d4d0_0 *a1, struct s_14213d4d0_1 *a2)
{
    uint64_t v1, v2, v5, v9, v10, v11;
    struct s_14213d4d0_32 *v3;
    uint32_t v4, v6, v8;
    void *v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14213d4d0_32 *)sub_140d35050(local_38);
    if (a2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = sub_144db6340(v3->f0x9c_32);
        v6 = a2->f0x10_32;
        v7 = (void *)(v5 + 1664);
        v8 = 0;
        v9 = (uint64_t)v4 - 1;
        for (;;) {
            v10 = sub_1401a2a90(v7, *(uint32_u *)((void *)a2 + v8 + 40));
            v11 = v9 - 1;
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v9 == 0) {
                return v10;
            }
            v8 = v8 + v6;
            v9 = v11;
        }
    }
    return 0;
}
