#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0e260.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2c0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141a0e260(struct s_141a0e270_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_141a0e270(a1, a2);
}

int32_t sub_141a0e270(struct s_141a0e270_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1, *v2, *v5, *v8;
    uint32_t v3;
    uint64_t v4, v6, v9;
    uint8_t v7;
    uint32_t local_2c;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, &local_2c, 4);
    v1 = (void *)a1 + 16;
    a1->f0xc_32 = local_2c;
    sub_1451d2260(a2, v1, 4);
    sub_141140f80(v1, a2);
    v2 = (void *)sub_141140f70(v1);
    v3 = a1->f0x8_32;
    v4 = sub_1450cc2c0(v3);
    if ((uint32_t)v4 == 1) {
        sub_1451d2260(a2, v2, 4);
        v5 = v2 + 4;
        v6 = 8;
        v4 = sub_1451d2260(a2, v5, 4);
        v7 = a1->f0x8_32;
        v2 = v2 + v6;
    } else if ((uint32_t)v4 == 2) {
        v8 = v2;
        v9 = 4;
        v4 = sub_1451d2260(a2, v8, 4);
        v7 = a1->f0x8_32;
        v2 = v2 + v9;
    } else {
        v7 = v3;
    }
    if ((v7 & 0xc) != 0) {
        v4 = sub_1451d2260(a2, v2, 4);
    }
    return v4;
}
