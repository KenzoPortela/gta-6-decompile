#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_140039400(uint64_t a1)
{
    uint64_t v1, v5;
    struct s_140039400_33 *v2;
    struct s_140039400_34 *v3;
    struct s_140039400_35 *v4;
    uint8_t v6;
    uint16_t v7;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140039400_34 *)v2->f0x8_64;
    v4 = (struct s_140039400_35 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1 >> 32;
    v6 = 1;
    if ((uint16_t)(a1 >> 32) == 0xfffe || v4->f0x10_8 != 6) {
        return v6;
    }
    v7 = (uint16_t)sub_1403dc2f0(v2, v5);
    if (v7 != 0xffff && v7 < v4->f0x9a_16) {
        return *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3)) != 0;
    }
    return 0;
}
