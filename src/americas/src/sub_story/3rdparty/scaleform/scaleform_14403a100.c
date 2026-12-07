#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a100.h"

int8_t sub_14403a100(uint64_t a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = a2 - 5;
    if (v2 > 5 || !(((uint32_t)51 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = *(uint32_u *)(g_146598970 + v3);
    *(uint32_u *)v1 = *(uint32_u *)(g_146598958 + v3);
    if ((a3 & 8) != 0) {
        *(uint32_u *)v1 = v4;
    }
    return 1;
}
