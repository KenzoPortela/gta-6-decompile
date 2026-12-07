#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a41b6.h"

void *sub_1421a41b6(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = (uint32_t)strlen(a2);
    if (v1 == 0) {
        return a1;
    }
    if (v1 > a3) {
        a1 = NULL;
        return a1;
    }
    v2 = a3;
    do {
        v3 = *(uint8_t *)a1;
        if (v3 == 0) break;
        if (v3 == *(uint8_t *)a2) {
            if ((uint32_t)memcmp(a1, a2, v1) == 0) {
                return a1;
            }
        }
        v4 = v2 - 1;
        a1 = a1 + 1;
        v2 = v4;
    } while (v2 >= v1);
    a1 = NULL;
    return a1;
}
