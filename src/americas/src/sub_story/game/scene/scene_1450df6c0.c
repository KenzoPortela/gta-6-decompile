#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"

uint64_t sub_1450df6c0(struct s_1450df6c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v10, v12, v13;
    struct s_1450df6c0_32 *v3;
    uint64_t v4, v7, v14;
    void *v6, *v8, *v11, *v15;
    uint16_t v9;

    v1 = a1->f0x30_32;
    if (!(((uint32_t)0x3032 >> (v1 & 0x1f)) & 1)) {
        __trap("bp");
    }
    v2 = (uint8_t)v1;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(uint8_t)v1 << 3));
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_32;
    v6 = (void *)((uint64_t)(v2 << 5) + 0x1477d8e90);
    sub_140004b40(v6);
    if ((a1->f0xb0_8 & 1) != 0) {
        return sub_144d9dab0(v6);
    }
    v7 = v2 << 4;
    v8 = (void *)g_1477d8d98 + v7;
    v9 = ((uint64_t)a1 - v4) / v5;
    v10 = *(uint32_u *)v8;
    v11 = (void *)g_1477d8d9c + v7;
    v12 = *(uint32_u *)v11;
    if ((v12 == v10 || v12 < 2) && v12 == v10) {
        v13 = v12 >> 1;
        ((void (*)(FD_ANYARGS))sub_1457fab00)(v8, (v12 > 1 ? v13 : 1) + v12, (uint8_t)v13);
        v14 = *(uint32_u *)v11;
    } else {
        v14 = v12;
    }
    v15 = *(ptr_u *)(g_1477d8da0 + v7);
    *(uint32_u *)v11 = v14 + 1;
    *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v9 | ((uint32_t)a2 << 16);
    a1->f0xb0_8 = a1->f0xb0_8 | 1;
    return sub_144d9dab0(v6);
}
