#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b7e80.h"
#include "unsorted/144efc720.h"

int8_t sub_1402b7e80(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    if ((uint16_t)a1 != 0xffff) {
        v1 = *(ptr_u *)&g_1498d4b30;
        if (a1 >> 16 < *(uint16_u *)v1) {
            v2 = sub_144efca30(v1, a1);
            return v2 != 0;
        }
    }
    return 0;
}
