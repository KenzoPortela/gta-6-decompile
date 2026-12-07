#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e7ca0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_141ded060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1429e7ca0(uint32_t a1, struct s_1429e7ca0_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint16_t v3;
    void *v6, *v7, *v8;

    if (*(uint32_u *)&g_149dd7c84 == 0) {
        v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149dd7bc8 + 256))(&g_149dd7bc8);
        sub_141ded060((uint32_t)v1);
    }
    v2 = a1 & 0x3fffff;
    v3 = a2->f0x8_16;
    v4 = *(uint64_u *)&g_149dd7c88 + ((uint64_t)(v2 != 0x3fffff ? v2 : 0xffffffff) << 4);
    *(uint32_u *)v4 = v3;
    if (v3 == 0) {
        return;
    }
    v5 = (uint32_t)v3 << 2;
    v6 = (void *)sub_144f97130(v5);
    memcpy(v6, a2->f0x0_64, v5);
    v7 = (void *)(v4 + 8);
    v8 = *(ptr_u *)v7;
    if (v8 == v6) {
        v8 = v6;
    } else {
        *(ptr_u *)v7 = v6;
    }
    if (v8 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 4); return;
    }
    return;
}
