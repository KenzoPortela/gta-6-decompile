#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e77540.h"

void sub_140e77540(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 16)(a1);
        if (v1 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   == 0), 1)) {
                VCALL(v1, 5)(v1); return;
            }
        }
    }
    return;
}
