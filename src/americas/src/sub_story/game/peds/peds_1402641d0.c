#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402641d0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"

int32_t class_1463ff360__vf7(void)
{
    struct s_1402641d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14875e3b0;
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 0)) {
        v2 = 41;
    } else {
        v2 = (uint8_t)sub_140264200() != 0 ? (uint32_t)0 : 56;
    }
    return v2;
}

int8_t sub_140264200(void)
{
    struct s_140264200_32 *v1;

    v1 = *(ptr_u *)&g_1498f1478;
    return v1->f0xc_32 != v1->f0x10_32;
}
