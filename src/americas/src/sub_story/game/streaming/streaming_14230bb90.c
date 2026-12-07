#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/text/text_145de0890.h"

int32_t sub_14230bb90(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t local_18;

    if ((a3 & 0x48) != 0) {
        sub_14230bbe0(&local_18, a2);
        v1 = 2 - (uint32_t)(uint8_t)sub_144043390(local_18, *(uint32_u *)a1);
        sub_145879e50(&local_18);
        v2 = v1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14230bbe0(void *a1, void *a2)
{
    struct s_14230bbe0_32 *v1;
    uint32_t local_2c;
    uint8_t local_28[8];

    sub_1407cc710(a1);
    v1 = *(ptr_u *)&g_14999abe0;
    sub_14402d560(&local_2c, a2, 0);
    sub_14402d580(v1->f0x348_64, v1->f0x350_32, local_28, local_2c);
    sub_145de0890(a1, local_28);
    return sub_145879e50(local_28);
}
