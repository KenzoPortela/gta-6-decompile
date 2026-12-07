#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e370.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90bb0.h"

uint64_t sub_145b7e370(void)
{
    void *v1;
    uint32_t local_24;
    uint8_t local_20[17];

    local_24 = 0xdb93d89a;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 0;
    }
    local_24 = 0xae2d328e;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 0;
    }
    local_24 = 0x929c9796;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 1;
    }
    local_24 = 0x41fc3cd4;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 3;
    }
    local_24 = 0x4b904cf7;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 3;
    }
    local_24 = 0xecb254c1;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 3;
    }
    local_24 = 0x269a3b12;
    sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 3;
    }
    local_24 = 0xdf710cbd;
    v1 = (void *)sub_141d90bb0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v1 = *(ptr_u *)local_20;
        *(uint8_t *)(v1 + ((uint64_t)*(uint32_u *)&local_20[12] << 3) + 4) = 3;
    }
    return (uint64_t)v1;
}
