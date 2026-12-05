#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006bb80.h"

int32_t sub_14006bb80(void *a1, int16_t a2, uint32_t a3)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;

    if (a2 < 1) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = a1 + 8;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if ((uint16_t)a2 == v2) {
            return (rax & 0xffffffffffff0000) | 0xffff;
        }
        v1 = v1 + 112;
    }
    return v2;
}
