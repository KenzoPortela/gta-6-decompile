#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140087e80.h"

void sub_140087e80(void *a1, void *a2, void *a3)
{
    while (a1 != a2) {
        *(ptr_u *)a1 = a3;
        a1 = a1 + 8;
    }
    return;
}
