#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14462f070.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"

uint64_t class_1466598d0::vf3(void *a2)
{
    void *v1, *v2;
    uint128_t local_40;
    uint8_t local_30;

    v1 = *(ptr_u *)a2;
    local_40 = 0;
    local_30 = 0;
    VTCALL(v1, 27)(a2, ((char *)((void *)this)) + 336, 8, 0, 255);
    v2 = *(ptr_u *)a2;
    local_40 = 0;
    return VTCALL(v2, 54)(a2, ((char *)((void *)this)) + 320, 32768.0f, 26, 0x3a83126f);
}
