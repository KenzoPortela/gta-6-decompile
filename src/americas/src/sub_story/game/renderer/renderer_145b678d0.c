#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b678d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83120.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"

void sub_145b678d0(void)
{
    v256_t v1, v2, v4;
    struct s_145b678d0_32 *v3;
    struct s_145b678d0_33 *v5;

    if (*(uint16_u *)&g_147ec83d0 == 0) {
        if (*(uint16_u *)&g_147ec83d2 <= 10) {
            sub_141d83120(&g_147ec83c8, 11);
        }
        v1 = *(v256_t *)&g_146168e00;
        v2 = *(v256_t *)&g_146168e20;
        *(uint16_u *)&g_147ec83d0 = 11;
        v3 = *(ptr_u *)&g_147ec83c8;
        *(v256_u *)v3 = v1;
        *(v256_u *)((void *)v3 + 32) = v2;
        *(uint64_u *)((void *)v3 + 64) = 0x3f80000041d00000;
        *(uint64_u *)((void *)v3 + 72) = 0x3e4ccccd41f00000;
        v3->f0x50_64 = 0x42700000;
    }
    if (*(uint16_u *)&g_147ec83e0 == 0) {
        if (*(uint16_u *)&g_147ec83e2 <= 6) {
            sub_141d83120(&g_147ec83d8, 7);
        }
        v4 = *(v256_t *)&g_146168e60;
        *(uint16_u *)&g_147ec83e0 = 7;
        v5 = *(ptr_u *)&g_147ec83d8;
        *(v256_u *)v5 = v4;
        *(uint64_u *)((void *)v5 + 32) = 0x3d2c083141200000;
        *(uint64_u *)((void *)v5 + 40) = 0x3f40000042700000;
        v5->f0x30_64 = 0x3f66666642b40000;
    }
    return;
}
