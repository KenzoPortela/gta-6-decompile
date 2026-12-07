#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f300.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/system/system_142a75650.h"

int8_t class_14632a2f0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226f340(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1466e0090__vf0((struct class_1466e0090 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14226f340(void *a1)
{
    *(uint32_u *)a1 = 0xabc3e27a;
    return;
}

void *class_14632a2f0__vf1(uint64_t a1, void *a2)
{
    sub_14226f340(a2);
    return a2;
}
