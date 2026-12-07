#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdcd0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"

int8_t sub_1455bdcd0(struct s_1455bdcd0_0 *a1)
{
    return ((a1->f0x64_32 | a1->f0x60_32) != 0) | ne1_256(*(v256_u *)((void *)a1 + 64), v256(0, 0, 0, 0)) | ne1_256(or256(*(v256_u *)((void *)a1 + 32), *(v256_u *)a1), v256(0, 0, 0, 0)) | (a1->f0x68_32 != 0);
}
