#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d03a0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"

struct s_1428d03a0_0 *sub_1428d03a0(struct s_1428d03a0_0 *a1, uint32_t a2, float a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    sub_1428d0270(a1, 1, &g_1478b4880, &g_1478b48a0);
    a1->f0x154_32 = a2;
    a1->f0x158_32 = as_u32(a3);
    a1->f0x15c_32 = a4;
    a1->f0x152_8 = v1;
    return a1;
}
