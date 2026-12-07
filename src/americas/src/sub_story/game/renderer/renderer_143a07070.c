#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a07070.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"

int8_t sub_143a07070(void *a1, void *a2, struct s_143a07070_2 *a3)
{
    void *v1;

    *(ptr_u *)a2 = a3;
    if (a3 != NULL) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + a3->f0x1b4_32;
    }
    return 1;
}
