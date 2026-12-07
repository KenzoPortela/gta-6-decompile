#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

uint64_t class_146642c00::vf4()
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t local_1c;

    v1 = (void *)sub_1450ea1c0();
    v2 = (void *)sub_140289370();
    ((fn_t)*(uint64_u *)(g_149e339c0 + ((int64_t)(int32_t)this->f0x10_32 << 3)))(&local_1c, g_149e339c0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = VCALL(v1, 1)(v1, local_1c);
        if ((uint8_t)v3 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (v2 == NULL || this->f0x14_8 == 0) {
        return 0;
    }
    v4 = VCALL(v2, 1)(v2, local_1c);
    return v4;
}

void *sub_140289370(void)
{
    return *(ptr_u *)&g_1498c1578;
}
