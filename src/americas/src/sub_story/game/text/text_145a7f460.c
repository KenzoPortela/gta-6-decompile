#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f460.h"

void sub_145a7f460(void *a1, void *a2)
{
    void *v1;

    if (VCALL(a1, 28)(a1)   == 0) {
        return;
    }
    v1 = (void *)(VCALL(a1, 28)(a1)   + 24);
    VCALL(v1, 1)(v1, a2); return;
}
