#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa300.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_1457fa300(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457fa310(a2); return;
}

void *sub_1457fa310(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_145741480(a1 + 8);
    return a1;
}
