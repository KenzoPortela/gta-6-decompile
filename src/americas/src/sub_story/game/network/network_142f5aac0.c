#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f5aac0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"

int32_t sub_142f5aac0(struct class_14639a458 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x138_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 56) + 28) != a2) {
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
