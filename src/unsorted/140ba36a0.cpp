#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba36a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/140076d40.h"
#include "unsorted/1400bcdf0.h"
#include "unsorted/144d9dab0.h"

int8_t class_14652c620::vf11()
{
    uint8_t v1, v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = this->f0x3c_8;
    v2 = v1;
    if (v1 != 0) {
        return v2 & 1;
    }
    if (this->f0x40_32 == 0) {
        return v2 & 1;
    }
    v3 = 0;
    do {
        v4 = sub_140ba36f0(((char *)((void *)this)) + 16);
        if ((uint8_t)v4 != 0) {
            this->f0x3c_8 = 1;
            return 1 & 1;
        }
        v5 = v3 + 1;
        v3 = v5;
    } while (v3 < this->f0x40_32);
    return this->f0x3c_8 & 1;
}

int32_t sub_140ba36f0(void *a1)
{
    uint64_t rbx;
    uint16_t v1;

    sub_140ba3750();
    v1 = *(uint16_u *)&g_149271d00;
    if (v1 <= 767) {
        *(uint16_u *)&g_149271d00 = v1 + 1;
        *(uint128_t *)(g_14926ea00 + ((uint32_t)v1 << 4)) = *(uint128_t *)a1;
        *(uint8_t *)(g_149271a00 + v1) = 16;
    }
    sub_140ba3760();
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 < 768);
}

void sub_140ba3750(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14926aa38))); return;
}

void sub_140ba3760(void)
{
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926aa38))); return;
}
