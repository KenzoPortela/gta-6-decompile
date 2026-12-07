#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/system/system_1418af250.h"

void *sub_1418af1f0(void *a1, void *a2, int32_t a3)
{
    uint32_t v1, v4;
    void *v2, *v3;
    bool v5;

    v1 = 0;
    v2 = a1;
    for (;;) {
        if ((int32_t)v1 >= a3) break;
        v3 = a2 + v1;
        if (*(uint8_t *)v3 == 0) break;
        v4 = (uint32_t)sub_1418af250(v3, v2);
        v5 = v4 != 0;
        v2 = v2 + 2;
        if (!v5) {
            v2 = v2 + ((uint32_t)v5 << 1) - 2;
            break;
        }
        v1 = v1 + v4;
    }
    *(uint16_u *)v2 = 0;
    return a1;
}
