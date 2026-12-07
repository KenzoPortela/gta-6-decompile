#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8bb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_145e8bb50(struct s_145e8bb50_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2;
    struct s_145e8bb50_32 *v3;
    struct s_145e8bb50_33 *v4;
    uint32_t v5, v6, v8, v9, v10;
    void *v7;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145e8bb50_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145e8bb50_33 *)sub_144eb3780(v3->f0x9c_32);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = a2 + 1;
    if (a2 == -2) {
        v7 = (void *)v4 + 64;
        v8 = (uint32_t)sub_144db6280(v4->f0x8_64);
        v9 = v8 + (v8 == 0);
        v10 = 1;
        for (;;) {
            if (v9 == v10) {
                return 0;
            }
            if (sub_144db6390(v7, v10) != 0) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        return v5;
    }
    if ((uint8_t)sub_1451edeb0(v4->f0x8_64, v6) != 0) {
        if (sub_144db6390((void *)v4 + 64, v6) == 0) {
            return v5;
        }
    }
    return 0;
}
