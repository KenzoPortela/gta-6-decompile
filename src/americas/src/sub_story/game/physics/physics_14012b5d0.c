#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"

int8_t sub_14012b5d0(uint64_t a1)
{
    uint64_t v1, v2, v5;
    struct s_14012b5d0_33 *v3;
    struct s_14012b5d0_35 *v4;
    uint16_t v6;
    uint32_t v7;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        return sub_144fdcb20(v2, 0);
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        v2 = 0;
        return sub_144fdcb20(v2, 0);
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        v2 = 0;
        return sub_144fdcb20(v2, 0);
    }
    v5 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
        if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
            v2 = 0;
            return sub_144fdcb20(v2, 0);
        }
        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
        if (v4 == NULL) {
            v2 = 0;
            return sub_144fdcb20(v2, 0);
        }
    }
    v7 = a1 >> 48;
    v2 = VCALL(v4, 9)(v4, v7 != 0xffff ? v7 : 0);
    return sub_144fdcb20(v2, 0);
}
