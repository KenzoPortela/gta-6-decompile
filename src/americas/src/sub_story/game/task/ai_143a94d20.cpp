#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_143a94d10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_143a94d20(struct s_143a94d20_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    ((struct class_1465283d0 *)((struct class_1465283d0 *)a1))->vf2();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 464);
    }
    a1->f0x1d0_64 = 0;
    return ((struct class_1465283b0 *)((struct class_1465283b0 *)a1))->dtor();
}
