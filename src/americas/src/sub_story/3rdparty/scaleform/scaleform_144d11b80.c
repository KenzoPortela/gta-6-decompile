#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11b80.h"

void sub_144d11b80(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = a2;
    v3 = (int32_t)(((v1 >> 31) & a2) + v1);
    if (v2 <= v3) {
        v4 = 0xffffffff;
        *(uint32_u *)a3 = v4;
        return;
    }
    while (*(uint32_u *)(a1 + (v3 << 2)) != a4) {
        v3 = v3 + 1;
        if (v2 == v3) {
            v4 = 0xffffffff;
            *(uint32_u *)a3 = v4;
            return;
        }
    }
    v4 = v3;
    *(uint32_u *)a3 = v4;
    return;
}
