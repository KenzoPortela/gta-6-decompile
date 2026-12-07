#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143768b40.h"

int32_t sub_143768b40(void *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;

    v1 = a2 != 4 ? a2 : 0;
    if (v1 == 31) {
        v2 = a1 + 82;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    v3 = a1 + 154;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0x80) | ((uint8_t)v1 & 0x7f);
    v4 = v1 & 0x7f;
    if (v4 == 3) {
        v5 = a1 + 153;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    }
    return v4;
}
