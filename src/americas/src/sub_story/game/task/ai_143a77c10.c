#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"

void *sub_143a77c10(struct s_143a77c10_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    *(uint64_u *)(v1 + ((uint64_t)a2 << 3) + 0x40f0) = a3;
    return v1;
}
