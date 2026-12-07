#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201a0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"

uint64_t sub_1455201a0(struct s_1455201a0_0 *a1, uint32_t a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_146168be0);
    return sub_1402e7220(a1->f0x68_32, *(uint64_u *)*(uint64_u *)(local_28 + ((uint64_t)a2 << 3)));
}
