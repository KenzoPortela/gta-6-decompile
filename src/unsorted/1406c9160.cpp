#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c9160.h"
#include "unsorted/14018ab90.h"

int8_t class_146629d10::vf9(uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v7;
    uint8_t v3;
    void *v6;

    v1 = this->f0x128_32;
    v2 = 0;
    v3 = 1;
    for (;;) {
        if (!((v1 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_1406c9179;
        v4 = v2 << 5;
        v5 = *(uint32_u *)(g_149e2cc54 + v4);
        if (v5 == 0) goto continue_1406c9179;
        v6 = *(ptr_u *)(g_149e2cc58 + v4);
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v6)) + v7) == a2) {
                return v3 & 1;
            }
            v7 = v7 + 4;
            if ((uint64_t)v5 << 2 == v7) break;
        }
    continue_1406c9179:
        v3 = v2 < 19;
        if (v2 == 19) break;
        v2 = v2 + 1;
    }
    return v3 & 1;
}
