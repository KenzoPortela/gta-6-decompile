#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed1430.h"
#include "unsorted/140a790c0.h"

void class_1463df420::vf5()
{
    void *v1;

    ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf5();
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 6)(v1); return;
    }
    return;
}

void class_1463df010::vf5()
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 5)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    v5 = this->f0x2c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)this->f0x30_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v6)) + v7);
        if (v8 != NULL) {
            VCALL(v8, 6)(v8);
        }
        v7 = v7 + 8;
    } while ((uint64_t)v5 << 3 != v7);
    return;
}
