#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143b23cd0.h"

int8_t sub_143b23cd0(void *a1)
{
    struct s_143b23cd0_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x86e_16;
    return (int32_t)(v1->f0x86a_16 - (uint32_t)v1->f0x868_16 + v2) % v2 != 0;
}
