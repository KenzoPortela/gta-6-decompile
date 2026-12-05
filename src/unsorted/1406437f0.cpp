#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406437f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14053a0f0.h"

void sub_1406437f0(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140643840();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140643820();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140643870(); return;
}

void class_14651c9a0::sub_140643820()
{
    this->f0x968_32 = 9;
    this->f0xa30_32 = this->f0xa30_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x994_32, 0); return;
}

void class_14651c9a0::sub_140643840()
{
    this->f0x968_64 = 0x800000008;
    this->f0xa20_32 = this->f0xa20_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x990_32, 0); return;
}

void class_14651c9a0::sub_140643870()
{
    uint32_t v1;

    if (this->f0xa20_32 != 0) {
        v1 = this->f0xa20_32;
        this->f0xa20_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0xa28_64)));
        }
        this->f0xa20_32 = 0;
    }
    return;
}
