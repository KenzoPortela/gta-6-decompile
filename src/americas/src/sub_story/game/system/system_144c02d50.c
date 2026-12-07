#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

void sub_144c02d50(struct s_144c02d50_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144c02d50_32 *v3;
    uint32_t v4;
    struct s_143d61cf0_0 *v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c02d50_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v4) == 0) {
        if ((uint8_t)sub_144fc64b0(v4) == 0) {
            return;
        }
    }
    v5 = (struct s_143d61cf0_0 *)sub_1406ca280(v3);
    if (v5 == NULL) {
        return;
    }
    if ((a2 & 1) != 0) {
        sub_143d61cf0(v5, a3);
    }
    if ((a2 & 2) != 0) {
        sub_143d61d10(v5, a3);
    }
    if ((a2 & 4) != 0) {
        sub_143d61d30(v5, a3);
    }
    if ((a2 & 8) != 0) {
        sub_143d61d50(v5, a3); return;
    }
    return;
}
