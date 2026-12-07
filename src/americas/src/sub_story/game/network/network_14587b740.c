#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

uint64_t sub_14587b740(void *a1, uint16_t a2)
{
    struct s_14587b740_32 *v1;
    uint32_t v2, v4, v9, v11;
    void *v3, *v5, *v6;
    uint16_t v7, v8, v10;

    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)&g_14abbf370;
    v2 = a2;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x8_32;
    v5 = (void *)v1->f0x0_64;
    v6 = (void *)(((uint32_t)*(uint8_t *)(v3 + (v2 >> 3)) >> (v2 & 7)) & 1 ? v2 * v4 + (uint64_t)v5 : 0);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0xffff) {
        v8 = *(uint16_u *)(v6 + 10);
        *(uint16_u *)((((uint32_t)*(uint8_t *)(v3 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? (uint64_t)v5 + v4 * v7 : 0) + 10) = v8;
        v9 = v8;
    } else {
        v10 = *(uint16_u *)(v6 + 10);
        *(uint16_u *)a1 = v10;
        v9 = v10;
    }
    if ((uint16_t)v9 != 0xffff) {
        v11 = (uint16_t)v9;
        *(uint16_u *)((((uint32_t)*(uint8_t *)(v3 + (v11 >> 3)) >> (v9 & 7)) & 1 ? v11 * v1->f0x8_32 + v1->f0x0_64 : 0) + 8) = v7;
    }
    sub_145515410(v1, v6);
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, v6);
    }
    return sub_144d9dab0(&g_14abbf350);
}
