#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400867a0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1448e6bc0.h"

void class_146699ce0::vf9(struct s_1400065c0_32 *a2, struct s_1400867a0_2 *a3)
{
    void *v1;
    uint64_t v2;
    v256_t v3;
    struct s_1400867a0_32 *v4;

    if ((uint32_t)VCALL(a3, 1)(a3)   != 6) {
        return;
    }
    if (a3->f0x8_32 <= 1) {
        if ((uint8_t)sub_14069fde0(((void *)(a2->f0x10_64))) != 0) {
            if (sub_1448e7080(((void *)(a2->f0x10_64))) != 0) {
                v1 = (void *)a3->f0x18_64;
                v2 = sub_1448e7080(((void *)(a2->f0x10_64)));
                *(uint8_t *)(((char *)(v1)) + 80) = 1;
                v3 = *(v256_u *)(v2 + 112);
                *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)(v2 + 80);
                *(v256_u *)(((char *)(v1)) + 48) = v3;
                *(uint8_t *)(((char *)(v1)) + 81) = 0;
            }
        }
    }
    v4 = (struct s_1400867a0_32 *)this->f0x90_64;
    if (v4 != NULL) {
        v4->f0x850_32 = 0;
    }
    return;
}
