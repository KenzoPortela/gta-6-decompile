#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e2f90.h"
#include "unsorted/140386b20.h"

int8_t class_1461a6c90::vf7()
{
    uint8_t local_9;

    local_9 = 0;
    sub_1409e2fb0(this->f0x8_32, &local_9);
    return local_9;
}

uint64_t sub_1409e2fb0(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = (uint32_t)a1;
    v2 = *(uint64_u *)&g_149e24e00;
    if (a1 > -177632027) {
        if (__builtin_expect(!!(a1 != 931016559), 0)) {
            if (a1 != -177632026) {
                return v1;
            }
            v3 = 504;
        } else {
            v3 = 184;
        }
    } else if (a1 != -2027761943) {
        if (__builtin_expect(!!(a1 != -1845858499), 0)) {
            return v1;
        }
        v3 = 8;
    } else {
        v3 = 288;
    }
    v4 = (void *)(v2 + v3);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 87) != 0), 0)) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = VCALL(v4, 2)(v4, v3);
    }
    *(uint8_t *)a2 = v1;
    return v1;
}
