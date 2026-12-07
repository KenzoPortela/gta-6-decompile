#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cf4830.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cf4830(void)
{
    struct s_145cf4830_32 *v1;

    v1 = (struct s_145cf4830_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x27_8 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x20_32 = 0;
    }
    *(ptr_u *)&g_147c21ab0 = v1;
    sub_141b37510(194, &g_147c21ab8, 3); return;
}
