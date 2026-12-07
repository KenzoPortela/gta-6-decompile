#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6c00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

void *sub_1455b6c00(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3;

    if (a1 <= a3) {
        return NULL;
    }
    v1 = a2 + ((uint64_t)a3 << 5);
    v2 = a4 != 0 ? (uint64_t)v1 + 16 : (uint64_t)v1;
    v3 = *(uint64_u *)v2;
    return (void *)(*(int8_t *)(v2 + 15) < 0 ? v2 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb));
}
