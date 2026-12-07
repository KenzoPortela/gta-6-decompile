#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14185f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_14185f6d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_14185f6d0_33 *v3;
    struct s_14185f6d0_35 *v4;
    uint16_t v6, v7;
    uint8_t local_18[8];

    if (a3 != a1) {
        return 0;
    }
    VCALL(a2, 125)(a2, local_18);
    v1 = *(uint32_u *)local_18;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x10_8 != 6) {
        v5 = *(uint64_u *)local_18;
        *(uint64_u *)a4 = v5;
        return 1;
    }
    v6 = *(uint16_u *)&local_18[4];
    if (v6 != 0xfffe) {
        v7 = (uint16_t)sub_1403dc2f0(v3, v6);
        if (v7 == 0xffff || v7 >= v4->f0x9a_16 || *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3)) == 0) {
            return 0;
        }
    }
    v5 = *(uint64_u *)local_18;
    *(uint64_u *)a4 = v5;
    return 1;
}
