#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c2e30.h"

int8_t sub_1421c2e30(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)(v1 + 1147) == 0) {
        if (*(uint8_t *)(v1 + 1146) != 1) {
            v2 = 1;
        } else {
            v2 = *(uint8_t *)(v1 + 193) ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2 & 1;
}
