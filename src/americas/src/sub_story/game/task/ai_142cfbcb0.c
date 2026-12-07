#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfbcb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

void sub_142cfbcb0(struct s_144f01450_0 *a1, void *a2)
{
    struct s_142cfbcb0_32 *v1;

    v1 = (struct s_142cfbcb0_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_142cfbcf0(*(uint64_u *)(v1->f0xfb8_64 + 56), v1->f0x1278_32, a2); return;
}

void sub_142cfbcf0(uint64_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = (uint8_t)sub_1400b1e80(a1) != 0 ? a2 : 0;
    return;
}
