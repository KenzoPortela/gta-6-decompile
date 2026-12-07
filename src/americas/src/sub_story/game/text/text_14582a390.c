#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"

int8_t sub_14582a390(struct s_14582a390_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_14582a390_32 *v3;
    struct s_14582a390_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14582a390_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return 0;
    }
    if (a2 < 0) {
        v4 = (struct s_14582a390_33 *)sub_140a0aa60(v3->f0x9c_32);
    } else {
        v4 = (struct s_14582a390_33 *)sub_141ac5270(*(uint64_u *)&g_14ab56e30, v3);
    }
    if (v4 != NULL) {
        v4->f0x1f0_32 = a2;
        return 1;
    }
    return 0;
}
