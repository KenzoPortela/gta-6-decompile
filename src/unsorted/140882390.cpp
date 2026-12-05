#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140882390.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/14094f380.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452da600.h"

float class_1465cebc0::vf1(struct s_140051d40_34 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e2dfb0(v1) != 0) {
            return 0.0f;
        }
        if ((uint8_t)sub_14094f380(v1) != 0) {
            return 0.0f;
        }
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)sub_144f3a1d0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0.0f;
    }
    v4 = sub_1452da600(v3, 1);
    if (((uint8_t)v2 & 5) == 0 || (uint8_t)v4 == 0) {
        v5 = sub_1452da600(v3, 0);
        if (((uint8_t)v2 & 0xa) == 0 || (uint8_t)v5 == 0) {
            return 0.0f;
        }
    }
    return 1.0f;
}
