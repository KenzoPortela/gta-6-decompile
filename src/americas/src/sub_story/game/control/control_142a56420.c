#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56420.h"

void sub_142a56420(void *a1, void *a2)
{
    void *v1;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 != NULL) {
        local_c = 0xfd6b82fd;
        v1 = (void *)VCALL(a2, 1)(a2, &local_c);
        if (v1 != NULL) {
            local_10 = *(uint32_u *)a1;
            VCALL(v1, 1)(v1, &local_10);
        }
    }
    return;
}
