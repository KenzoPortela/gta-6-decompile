#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e810.h"

int32_t sub_14375e810(void *a1)
{
    return sub_14375e820(a1);
}

int32_t sub_14375e820(void *a1)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint8_t *)a1;
    if (v1 >= 0) {
        return 1;
    }
    if (((uint32_t)(uint8_t)v1 & 0xffffffe0) != 192) {
        if (((uint32_t)(uint8_t)v1 & 0xfffffff0) != 224 || !sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) {
            return 1;
        }
        v2 = 2;
        v3 = 3;
    } else {
        v2 = 1;
        v3 = 2;
    }
    return sub_overflow_s8(0, *(uint8_t *)(a1 + v2) & 0xc0) ? v3 : 1;
}
