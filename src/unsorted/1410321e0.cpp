#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410321e0.h"
#include "unsorted/14078bc30.h"
#include "unsorted/141032270.h"

int8_t class_1463968e0::vf10(uint64_t a2)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v6, v7, v8;

    if (a2 == 0) {
        return a2 != 0;
    }
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v6 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v6;
            if (*(uint64_u *)v5 == a2) break;
            v6 = v6 + 8;
            if (v3 == v6) {
                v5 = v4;
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
                return a2 != 0;
            }
        }
        if (v3 - 8 == v6) {
            sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
            return a2 != 0;
        }
        v7 = v6 + 8;
        for (;;) {
            v8 = *(uint64_u *)(((char *)(v1)) + v7);
            if (v8 != a2) {
                *(uint64_u *)v5 = v8;
                v5 = ((char *)(v5)) + 8;
            }
            v7 = v7 + 8;
            if ((uint32_t)v2 << 3 == v7) break;
        }
    }
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
    return a2 != 0;
}
