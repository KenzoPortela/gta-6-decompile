#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e1bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

uint64_t sub_1409e1bc0(void *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = 0xffff;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0xffff;
        } else {
            v4 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v2 = 0xfffe;
            } else {
                v2 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v3, v4, 0xfffe);
            }
        }
    }
    v5 = ~(*(uint32_u *)(a1 + ((uint64_t)(v2 >> 4) << 2) + 116) >> ((uint8_t)(v2 << 1) & 0x1f));
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 & 3) == 0);
}
