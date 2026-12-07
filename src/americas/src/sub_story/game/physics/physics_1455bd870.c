#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd870.h"

int32_t sub_1455bd870(void *a1, void *a2, uint8_t a3)
{
    uint8_t v1, v3;
    uint32_t v2, v4;

    v1 = *(uint8_t *)a2;
    if ((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 24) >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)(a2 + 1);
        if ((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 24) >> ((uint32_t)v3 & 0x1f)) & 1) {
            v2 = v3;
        } else {
            v4 = *(uint8_t *)(a2 + 2);
            v2 = (*(uint32_u *)(a1 + ((uint64_t)(v4 >> 5) << 2) + 24) >> (v4 & 0x1f)) & 1 ? v4 : (uint32_t)a3;
        }
    }
    return v2;
}
