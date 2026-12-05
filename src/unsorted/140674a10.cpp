#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140674a10.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14053a0f0.h"

void sub_140674a10(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140674a50();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140674ad0();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140674a70();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140674a90(); return;
}

void class_14651c9a0::sub_140674a50()
{
    this->f0x968_32 = 1;
    this->f0x9b0_32 = this->f0x9b0_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x974_32, 0); return;
}

void class_14651c9a0::sub_140674a70()
{
    this->f0x968_32 = 2;
    this->f0x9c0_32 = this->f0x9c0_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x978_32, 0); return;
}

void class_14651c9a0::sub_140674a90()
{
    uint32_t v1;

    if (this->f0x9b0_32 != 0) {
        v1 = this->f0x9b0_32;
        this->f0x9b0_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0x9b8_64)));
        }
        this->f0x9b0_32 = 0;
    }
    return;
}

void class_14651c9a0::sub_140674ad0()
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x9a0_32 != 0), 0)) {
        v1 = this->f0x9a0_32;
        this->f0x9a0_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0x9a8_64)));
        }
        this->f0x9a0_32 = 0;
    }
    return;
}
