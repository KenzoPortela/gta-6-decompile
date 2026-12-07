#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9d80.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

uint64_t sub_143ce9d80(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_14154f340(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1);
}
