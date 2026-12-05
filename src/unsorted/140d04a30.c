#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d04a30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14044e720.h"
#include "unsorted/140d04d10.h"

uint64_t sub_140d04a30(void *a1)
{
    struct s_140d04a30_32 *v1;
    uint32_t v2, v4;
    int32_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return (uint64_t)a1;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        a1 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) != 0) {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return (uint64_t)a1;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                return sub_14044e720(a1, v1, 0);
            }
            v4 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        } else {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 < 0) {
                    sub_140d05660(a1, v1);
                }
                return VCALL(v1, 2)(v1, 1);
            }
            v4 = (uint32_t)v3 | 0x800000;
        }
        v1->f0x8_32 = v4;
    }
    return (uint64_t)a1;
}
