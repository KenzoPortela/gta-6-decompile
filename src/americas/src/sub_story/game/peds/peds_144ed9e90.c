#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed9e90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_144ed9c70.h"

struct s_144ed9e90_16 *sub_144ed9e90(struct s_144ed9e90_0 *a1, void *a2, uint32_t a3)
{
    struct s_144ed9e90_16 *v1;

    v1 = (struct s_144ed9e90_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        a1->f0x8_64 = 0;
    } else {
        v1 = (struct s_144ed9e90_16 *)sub_1402ac110(*(uint64_u *)&g_149dd71b0);
        if (v1 != NULL) {
            *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
    }
    v1->f0x20_64 = 0;
    v1->f0x30_32 = a3;
    v1->f0x38_64 = 0;
    v1->f0x28_16 = 1;
    *(v256_u *)v1 = *(v256_u *)a2;
    sub_144ed9c70(a1, a1->f0x0_64, v1);
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return v1;
}
