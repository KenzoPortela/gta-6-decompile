#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140698310.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14053a0f0.h"

void sub_140698310(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140698340();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1406983a0();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140698360(); return;
}

void class_14651c9a0::sub_140698340()
{
    this->f0x968_32 = 3;
    this->f0x9d0_32 = this->f0x9d0_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x97c_32, 0); return;
}

void class_14651c9a0::sub_140698360()
{
    uint32_t v1;

    if (this->f0x9d0_32 != 0) {
        v1 = this->f0x9d0_32;
        this->f0x9d0_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0x9d8_64)));
        }
        this->f0x9d0_32 = 0;
    }
    return;
}

void class_14651c9a0::sub_1406983a0()
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x9c0_32 != 0), 0)) {
        v1 = this->f0x9c0_32;
        this->f0x9c0_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0x9c8_64)));
        }
        this->f0x9c0_32 = 0;
    }
    return;
}
