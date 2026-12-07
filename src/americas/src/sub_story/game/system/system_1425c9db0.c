#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1425c9db0(uint64_t a1, void *a2)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, a2);
    }
    *(uint64_u *)a2 = 0;
    return;
}
