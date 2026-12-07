#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t sub_1454f9210(void *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint32_t v5;

    v1 = strlen(a1);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (*(int8_t *)(a1 + (uint32_t)(v1 - 1)) >= 0) {
        return v1;
    }
    v2 = (uint32_t)v1 & 0x7fffffff;
    for (;;) {
        v3 = *(uint8_t *)(a1 + v2 - 1);
        v4 = v2 - 1;
        if (v2 == 1 || ((uint32_t)v3 & 0xffffffc0) == 192) {
            break;
        } else {
            v2 = v4;
        }
    }
    v5 = (uint32_t)v1 - (uint32_t)v4;
    if ((((uint32_t)v3 & 0xffffffe0) != 192 || v5 != 2) && (((uint32_t)v3 & 0xfffffff0) != 224 || v5 != 3) && (((uint32_t)v3 & 0xfffffff8) != 240 || v5 != 4)) {
        *(uint8_t *)(a1 + v4) = 0;
        v1 = v5;
    } else {
        v1 = v5;
    }
    return v1;
}
