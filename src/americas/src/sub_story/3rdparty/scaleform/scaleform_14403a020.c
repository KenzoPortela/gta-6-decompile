#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a020.h"

int8_t class_146568d70__vf1(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;

    v1 = (void *)a5;
    v2 = a2 - 3;
    if (v2 > 7 || !(((uint32_t)207 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = *(uint32_u *)(g_1465988b8 + ((uint64_t)v2 << 2));
    *(uint32_u *)v1 = v3;
    if (((uint8_t)~(uint32_t)a3 & 0xc) == 0) {
        v4 = 512;
        v5 = v3 | v4;
        *(uint32_u *)v1 = v5;
        v6 = v5;
    } else if (((uint8_t)a3 & 8) == 0) {
        v6 = v3;
    } else {
        v7 = 1;
        v8 = v3 | v7;
        *(uint32_u *)v1 = v8;
        v6 = v8;
    }
    if (a4 == 1) {
        *(uint32_u *)v1 = v6 + 8;
    }
    return 1;
}
