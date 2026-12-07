#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20440.h"
#include "americas/src/sub_story/game/stats/stats_1404e16d0.h"

float sub_143a20440(struct s_143a20440_0 *a1, void *a2)
{
    float v1;

    v1 = a1->f0xac_f32 - *(float_u *)a2;
    a1->f0xac_f32 = v1;
    if (0.0f >= v1) {
        a1->f0xac_32 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xef;
    }
    return v1;
}
