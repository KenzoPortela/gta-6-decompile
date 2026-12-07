#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9c50.h"

int8_t sub_1445e9c50(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint64_t v2, v3, v5, v7;
    uint8_t v4;

    v1 = (void *)a5;
    v2 = a2;
    v3 = *(uint64_u *)v1;
    if (v3 >= v2) {
        v4 = 0;
    } else {
        v5 = (uint64_t)a1 * 24 + v3 * 24;
        v6 = (void *)(a3 + v5 + 4);
        v7 = v3 + 1;
        v4 = 1;
        for (;;) {
            if (*(uint32_u *)(v6 - 4) <= a4 && *(uint32_u *)v6 > a4) {
                return v4 & 1;
            }
            *(uint64_u *)v1 = v7;
            v4 = v7 < v2;
            if (v7 != v2) {
                v6 = v6 + 24;
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return v4 & 1;
}
