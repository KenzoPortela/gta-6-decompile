#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9d40.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

void sub_143ce9d40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_14154f340(a1, 0);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 15)(v1, a2, a3); return;
}
