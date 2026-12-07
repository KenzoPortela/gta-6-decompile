#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffc80.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_1413ffb60(struct s_1413ffb60_0 *a1, struct s_1413ffb60_1 *a2)
{
    struct s_1413ffb60_32 *v1;
    uint32_t v2, v4, v8, v12;
    uint64_t v3, v7, v10, v14, v15, v16;
    struct s_1413ffb60_34 *v5;
    struct s_1413ffb60_36 *v6;
    void *v9, *v13;
    struct s_1413ffb60_37 *v11;
    uint8_t local_38[12];

    v1 = (struct s_1413ffb60_32 *)sub_1450a16e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x154_32;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140abf950(v1) == 0) {
        v3 = sub_140006170(v2);
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        v5 = *(ptr_u *)*(uint64_u *)(sub_1405c79a0(v1) + 8);
        if (v5 == NULL) {
            return v4;
        }
        *(uint32_u *)&local_38[8] = v5->f0x3e8_32;
        *(uint64_u *)local_38 = v5->f0x3e0_64;
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1413ffc80(a1, local_38, *(uint32_u *)(a2->f0x20_64 + 92)) == 0);
        return v4;
    }
    v6 = (struct s_1413ffb60_36 *)a1->f0x0_64;
    if (v6 == NULL) {
        v7 = v2;
    } else {
        v8 = v6->f0x4_32;
        if (v8 == 0) {
            v7 = v8;
        } else {
            v9 = (void *)v6->f0x8_64;
            v7 = (uint64_t)v8 << 2;
            v10 = 0;
            do {
                if ((uint8_t)sub_140225380(a2, *(uint32_u *)(v9 + v10)) != 0) {
                    return 0;
                }
                v10 = v10 + 4;
            } while (v7 != v10);
        }
    }
    v11 = (struct s_1413ffb60_37 *)a1->f0x8_64;
    v4 = (v7 & 0xffffffffffffff00) | 1;
    if (v11 == NULL) {
        return v4;
    }
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return v4;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = ((uint64_t)v12 << 2) - 4;
    v15 = 0;
    for (;;) {
        v16 = sub_140225380(a2, *(uint32_u *)(v13 + v15));
        v4 = v16;
        if ((uint8_t)v16 != 0) {
            return v4;
        }
        if (v14 != v15) {
            v15 = v15 + 4;
        } else {
            break;
        }
    }
    return v4;
}
