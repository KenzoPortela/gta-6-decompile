#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cb2320.h"
#include "unsorted/14000aa70.h"

int8_t sub_140cb2320(struct s_140cb2320_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else if (a1->f0x1c_32 == a3) {
        v1 = 1;
    } else {
        v2 = a2;
        v3 = 0;
        v4 = (void *)a1 + 92;
        for (;;) {
            if (v2 - 1 == v3) {
                v3 = v2;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 == a3) break;
            v4 = v4 + 64;
        }
        v1 = v3 < v2;
    }
    return v1;
}
