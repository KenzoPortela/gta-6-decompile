#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56630.h"

int8_t sub_142263d10(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142263d50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461a4d30__vf0((struct class_1461a4d30 *)__noarg, &local_18);
    }
    return v2;
}

void sub_142263d50(void *a1)
{
    *(uint32_u *)a1 = 0x78fff6b0;
    return;
}

void *sub_142263d60(uint64_t a1, void *a2)
{
    sub_142263d50(a2);
    return a2;
}
