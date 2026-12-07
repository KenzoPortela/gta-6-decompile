#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c9000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_14104bb80.h"

int32_t sub_1424c9000(struct s_1424c9000_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v8;
    struct s_1424c9000_33 *v6;
    struct s_1424c9000_35 *v7;
    uint16_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16) || *(uint64_u *)v3 == 0) {
        return 0;
    }
    v4 = a1->f0x20_64;
    v5 = v2 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        return 0;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(ptr_u *)(v6->f0x8_64 + 32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v4 >> 32;
    if ((uint16_t)(v4 >> 32) == 0xfffe || v7->f0x10_8 != 6) {
        return sub_14104bb80(v4);
    }
    v9 = (uint16_t)sub_1403dc2f0(v6, v8);
    if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
        return 0;
    }
    if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
        return 0;
    }
    v4 = a1->f0x20_64;
    return sub_14104bb80(v4);
}
