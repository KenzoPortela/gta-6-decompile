#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417923f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403db980.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_14363ea50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1417923f0(uint32_t a1)
{
    struct s_1417923f0_32 *v1;
    struct s_1417923f0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1c[4];
    uint8_t local_18[8];

    v1 = (struct s_1417923f0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1417923f0_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 != 1) {
        sub_14363ea50(v2, local_1c, local_18);
        if (v3 - 3 <= 0xfffffffd) {
            return 0;
        }
    } else {
        sub_140c6fa00(v2, local_1c, local_18);
    }
    v4 = sub_141792450(a1);
    return v4;
}

uint64_t sub_141792450(uint32_t a1)
{
    struct s_141792450_32 *v1;
    struct s_141792450_33 *v2;

    v1 = (struct s_141792450_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141792450_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1403db980(v2->f0x30_64) != 0) {
                return sub_1411d1320(v2->f0x48_64);
            }
        }
    }
    return 0;
}
