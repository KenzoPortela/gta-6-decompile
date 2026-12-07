#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"

void sub_1412eb670(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    if (a3 != NULL) {
        v1 = *(uint32_u *)a3;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    if (a2 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    VCALL(a2, 8)(a2, a1);
    if (*(uint32_u *)a1 != 0) {
        return;
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}
