#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6ef0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_1436c6ef0(void *a1)
{
    struct s_1436c6ef0_33 *v1;

    v1 = (struct s_1436c6ef0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436c6ef0_33 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 1091) = 1;
        }
    }
    return (uint64_t)v1;
}
