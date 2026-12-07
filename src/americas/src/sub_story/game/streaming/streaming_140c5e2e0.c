#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e2e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c72110.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/text/text_1415366c0.h"

int8_t sub_140c5e2e0(struct s_140c5e2e0_0 *a1)
{
    struct s_140f19d30_1 *v1;
    uint8_t local_19;

    v1 = (struct s_140f19d30_1 *)sub_140f19b10(*(uint64_u *)&g_149dc5c30);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x3c_32 != 6) {
        if ((uint8_t)sub_140c72110(a1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141226570(a1) != 0) {
        sub_141536760(a1);
        if (a1->f0xdc_8 != 1 || a1->f0xdb_8 == 0) {
            local_19 = 0;
            sub_140f19d30(a1, v1, &local_19);
            return local_19 ^ 1;
        }
    }
    return 0;
}
