#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523250.h"

int32_t sub_145523250(void *a1)
{
    uint64_t rdx;
    uint8_t v1, v8;
    uint64_t v2;
    uint32_t v3, v5, v6, v7;
    void *v4;

    v1 = *(uint8_t *)a1;
    v2 = (rdx & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = a1 + 1;
    do {
        v5 = (int8_t)((uint8_t)(v2 - 97) > 25 ? (uint32_t)(uint8_t)v2 : (uint32_t)(uint8_t)(v2 - 32)) + (v3 << 4);
        v6 = (v5 >> 24) & 0xfffffff0;
        v7 = (v5 & 0xfffffff) ^ v6;
        v8 = *(uint8_t *)v4;
        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
        v3 = v7;
        v4 = v4 + 1;
    } while (v8 != 0);
    return v7;
}
