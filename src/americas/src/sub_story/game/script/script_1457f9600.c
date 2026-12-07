#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9600.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"

uint64_t sub_1457f9600(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a5;
    v2 = sub_14553b7c0(a1, a2, a3, a4);
    if ((uint16_t)v2 != 0xffff) {
        v2 = (uint64_t)(uint16_t)v2 * 2000;
        v3 = a2 + v2;
        *(uint8_t *)(v3 + 24) = 0;
        *(uint8_t *)(v3 + 25) = v1 == 2 ? 0 : (uint32_t)v1;
    }
    return v2;
}
