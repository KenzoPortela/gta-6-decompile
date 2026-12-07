#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f21f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"

uint64_t sub_1409f21f0(struct s_1409f21f0_0 *a1, struct s_1409f21f0_1 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    uint64_t v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t v7, v8;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (void *)a2 + 704;
    v2 = sub_140d1b0b0(v1, local_38, a3);
    v3 = *(uint8_t *)&local_38[2];
    v4 = *(uint16_u *)local_38;
    if (((v4 != 0) & (v3 != 0)) != 1) {
        v5 = (void *)((v2 & 0xffffffffffffff00) | v3);
        *(uint128_u *)a1 = 0;
        return (uint64_t)v5;
    }
    *(uint16_u *)local_34 = v4;
    *(uint8_t *)&local_34[2] = v3;
    *(uint8_t *)&local_34[3] = 0;
    v5 = (void *)sub_140d1b010(v1, local_30, local_34);
    v6 = *(ptr_u *)&local_30[8];
    if (v6 == NULL) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v5;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xf4e15b2)   == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&a2->f0x2e8_32;
        a1->f0x8_64 = (uint64_t)v6;
        v7 = atomic_add32((uint64_t)&a2->f0x2e8_32, 1);
    }
    v5 = *(ptr_u *)local_30;
    v8 = atomic_add32((uint64_t)v5, 0xffffffff);
    return (uint64_t)v5;
}
