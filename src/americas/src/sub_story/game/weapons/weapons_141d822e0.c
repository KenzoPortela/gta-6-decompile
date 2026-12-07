#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf3f0.h"

void *sub_141d822e0(void *a1)
{
    void *v1;
    uint8_t local_c8[8];
    uint8_t local_c0[20];
    uint8_t local_a8[127];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_145ccf3f0(local_c0);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)&local_c0[8] & 0xfb;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint32_u *)&local_a8[123] = 0;
        *(uint64_u *)&local_c0[12] = 0x100000001;
        sub_141621ae0(local_c0, local_c8, a1, local_a8);
        if (*(uint8_t *)&local_a8[120] == 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)local_a8;
        }
    }
    return v1;
}
