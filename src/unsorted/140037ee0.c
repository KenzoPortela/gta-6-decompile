#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140037ee0.h"
#include "unsorted/144ff66e0.h"

int8_t sub_140037ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    for (;;) {
        v3 = a2 + v1;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 96));
        v4 = sub_144ff66e0(*(uint8_t *)(v3 + 36), v2);
        if ((uint8_t)v4 == 0 && *(uint32_u *)(v3 + 8) == a3) break;
        v1 = v1 + 104;
        if ((uint64_t)a1 * 104 == v1) {
            return 0;
        }
    }
    return 1;
}
