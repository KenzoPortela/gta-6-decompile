#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e9f60.h"

void *sub_1400e9f60(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = a1 + 176;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) break;
        if (v2 == a2) {
            return v1;
        }
        v1 = v2;
    }
    return NULL;
}
