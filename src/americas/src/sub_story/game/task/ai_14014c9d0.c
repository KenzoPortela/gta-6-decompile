#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014c9d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"

int32_t sub_14014c9d0(void *a1)
{
    struct s_14014ca00_0 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_14014ca00_0 *)VCALL(a1, 15)(a1);
        if (v1 != NULL) {
            return sub_14014ca00(v1);
        }
    }
    return 0;
}
