#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5d30.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_1459b5d30(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1459b5d40(a2); return;
}

void *sub_1459b5d40(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_145741480(a1 + 8);
    return a1;
}
