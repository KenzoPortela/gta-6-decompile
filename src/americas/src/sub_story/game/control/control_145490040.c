#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

int32_t sub_145490040(void *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5;
    int8_t v4;

    v1 = (void *)(*(uint64_u *)a1 + 1);
    v2 = 0;
    v3 = 0;
    for (;;) {
        *(ptr_u *)a1 = v1;
        v4 = *(uint8_t *)(v1 - 1);
        v5 = v3 | (((uint32_t)(uint8_t)v4 & 0x7f) << ((uint8_t)v2 & 0x1f));
        if ((((uint32_t)v2 > 24) | (v4 > -1)) != 1) {
            v1 = v1 + 1;
            v2 = (uint32_t)(v2 + 7);
            v3 = v5;
        } else {
            break;
        }
    }
    return v5;
}
