#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a06c0.h"

uint64_t sub_1453a06c0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v8;
    void *v3, *v7;
    uint64_t v6;

    v1 = a7;
    v2 = a5;
    v3 = (void *)a6;
    v4 = a8;
    v5 = a9 * a4;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v6 = v5 + (uint64_t)a3;
        v7 = v3 + v4;
        do {
            v8 = *(uint32_u *)(a3 + v2);
            a3 = a3 + a4;
            *(uint32_u *)v7 = ((uint32_t)(uint8_t)v8 << 16) | (((v8 >> 16) & 0xff) | (v8 & 0xff00ff00));
            v7 = v7 + v1;
        } while ((uint64_t)a3 < v6);
    }
    return v6;
}
