#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141553520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141553520(void)
{
    struct s_141553520_32 *v1;
    struct s_141553520_33 *v2;
    struct s_141553520_34 *v3;
    uint64_t v4;

    sub_140004b40(&g_14909a298);
    v1 = *(ptr_u *)&g_14909a290;
    if (v1->f0x20_64 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141553520_33 *)sub_1401377e0(v1, 448);
        if (v2 != NULL) {
            v2->f0x0_32 = 0x1ffff;
            v2->f0xf0_64 = 0xffffffffffffffff;
            v2->f0xfc_64 = 0;
            v2->f0x108_32 = 0xffffffff;
            v2->f0x10f_32 = 0;
            v2->f0x113_8 = 0;
            v2->f0x114_16 = 1;
            v2->f0x116_8 = 0;
            *(uint128_u *)((void *)v2 + 392) = 0;
            *(uint128_t *)&v2->f0x1a0_64 = 0;
            *(uint128_u *)((void *)v2 + 428) = 0;
        }
        v3 = *(ptr_u *)&g_14909a290;
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x10_64) / v3->f0x28_64);
        v2->f0x1a0_64 = (v4 << 5) + (uint64_t)g_148758af0;
        v2->f0x1a8_64 = (v4 << 4) + (uint64_t)g_1487592f0;
    }
    sub_144d9dab0(&g_14909a298);
    return (void *)v2;
}
