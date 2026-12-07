#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1455b3800(struct s_1455b3800_0 *a1)
{
    uint32_t v1, v2;

    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147bb7e34;
    a1->f0x2f4_32 = 0;
    a1->f0x2fc_32 = 0;
    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 != 0 && *(uint32_u *)&g_14abbef40 > v1), 0)) {
        a1->f0x48_32 = 0;
    }
    v2 = a1->f0x4c_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0xf) != 0), 0)) {
        a1->f0x4c_32 = (v2 & 0xfffffff0) | ((v2 - 1) & 0xf);
    }
    return;
}
