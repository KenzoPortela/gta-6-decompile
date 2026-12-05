#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018ac70.h"
#include "unsorted/144dd9c90.h"

int8_t class_1465a95e0::vf11(uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    if (a2 > 10) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = *(uint32_u *)(g_1499f9ab4 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(g_1499f9ab8 + v1);
    v4 = 0;
    do {
        v5 = ((uint64_t)(sub_144dd9c90(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v3)) + v4))));
        if (v5 != 0) {
            if (*(uint64_u *)v5 != 0) {
                return 1;
            }
        }
        v4 = v4 + 4;
    } while ((uint64_t)v2 << 2 != v4);
    return 0;
}
