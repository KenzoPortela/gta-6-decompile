#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f5aaa0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"

void *sub_142f5aaa0(struct class_14639a458 *a1, uint32_t a2)
{
    if (a1->f0x138_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 56);
}
