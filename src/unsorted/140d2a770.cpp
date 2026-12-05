#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2a770.h"
#include "unsorted/140392950.h"

uint64_t class_1466264d0::vf3()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x578_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (void *)this->f0x580_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    return VCALL(v3, 3)(v3);
}
