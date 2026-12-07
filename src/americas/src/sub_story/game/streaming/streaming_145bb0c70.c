#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_145bb0c70(struct s_145bb0c70_0 *a1, uint32_t a2, struct s_145bb0c70_2 *a3)
{
    uint8_t v1;
    struct s_145bb0c70_32 *v2;
    uint32_t v3, v4;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_32 = 0;
    a1->f0x1c_16 = 256;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x10_32 = v4;
    a1->f0x14_32 = *(uint32_u *)(g_147bd1404 + ((uint64_t)*(uint8_t *)&g_147bd1410 << 2));
    a1->f0x18_32 = *(uint32_u *)(g_147bd1414 + ((uint64_t)*(uint8_t *)&g_147bd1420 << 2));
    return;
}
