#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ceeec0.h"
#include "americas/src/sub_story/game/scene/scene_1400f02a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

void sub_145ceeec0(void)
{
    struct s_145ceeec0_32 *v1;
    void *v2;
    uint8_t local_70[25];

    v1 = (struct s_145ceeec0_32 *)sub_1400f02a0(*(uint32_u *)&g_148fe62c0, *(uint64_u *)&g_148fe62c8, 0x6605a938);
    sub_1401925c0(&g_147bdd188, v1);
    if (v1->f0x1c_32 != 0) {
        sub_140192110(local_70);
        v2 = (void *)v1->f0x20_64;
        *(uint32_u *)local_70 = *(uint32_u *)v2;
        *(ptr_u *)&local_70[16] = v2;
        *(ptr_u *)&local_70[8] = v1;
        *(uint8_t *)&local_70[24] = *(uint8_t *)&local_70[24] | 1;
        sub_140192190(&g_147bdd188, local_70);
    }
    return;
}
