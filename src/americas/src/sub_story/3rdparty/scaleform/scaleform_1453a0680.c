#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0680.h"

uint64_t sub_1453a0680(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint32_t v1, v4, v5;
    void *v2, *v3;
    uint64_t v6;
    uint8_t v7;

    v1 = a8;
    v2 = (void *)a6;
    v3 = (void *)a10;
    v4 = a7;
    v5 = a9 * v4;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)v3;
        v6 = v5 + (uint64_t)v2;
        do {
            *(uint8_t *)(v2 + v1) = v7;
            v2 = v2 + v4;
        } while ((uint64_t)v2 < v6);
    }
    return v6;
}
