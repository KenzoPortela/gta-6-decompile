#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e51f0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"

int32_t sub_1452e51f0(struct s_1452e51f0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if (*(int32_u *)(a1->f0xda0_64 + 4) < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0xcc4_32;
        if (v2 >= (int32_t)a1->f0xdac_32) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v2 * 12 + 3508);
        }
    }
    return v1;
}
