#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1414bd820.h"
#include "americas/src/sub_story/game/audio/audio_1422d3170.h"

int32_t sub_1404509f0(void *a1, uint32_t a2, uint64_t a3)
{
    return sub_140450a00(a1, a2, (a3 & 0xffffffffffffff00) | 1);
}

int32_t sub_140450a00(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (v1 != -1) {
        v2 = v1;
    } else {
        sub_1414bd820(a1);
        v2 = *(uint32_u *)a1;
    }
    if ((uint8_t)sub_1414bd850(v2) == 0) {
        return 0;
    }
    return sub_1422d3170(*(uint64_u *)&g_14a02d008, v2, a2, a3);
}
