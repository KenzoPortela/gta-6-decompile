#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1c9f0.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"

void *sub_141e1c9f0(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint16_t v1;
    void *v2;

    v1 = (uint16_t)sub_14553b7c0(a2, a3, a4, 0x10008);
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)*(int16_u *)(a3 + (uint64_t)v1 * 2000 + 1988) << 3));
    }
    return v2;
}
