#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144991c90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_141854e90.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"

uint64_t sub_144991c90(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_144991d00;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x5e44c7dc)   != 0 ? v1 : 0;
    }
    return v2;
}

uint64_t sub_144991d00(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint8_t *)a1 != 1) {
        return VCALL(a2, 3)(a2, 0x5e44c7dc);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x5e44c7dc);
}

int8_t sub_144991d50(struct s_143662340_1 *a1, void *a2)
{
    struct s_144991d50_32 *v1;
    uint16_t v2;
    struct s_144991d50_33 *v3, *v5;
    uint64_t v4, v6, v9, v13;
    void *v7, *v10, *v11, *v12;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144991d50_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x1f875ff2 ? v6 : ~v6 + v4;
        v5 = (struct s_144991d50_33 *)(v8 < 0x1f875ff3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v2 << 4;
    v10 = (void *)v3 + v9;
    if (v5 == v10 || v5->f0x0_32 != 0x1f875ff3) {
        return 0;
    }
    v11 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x5ac23156, v9, v10)   != 0) {
        v12 = (void *)sub_143662340(v11, a1);
        if (v12 != NULL) {
            v13 = sub_144991c90(v12);
            if (v13 != 0) {
                *(uint64_u *)a2 = v13;
                return 1;
            }
        }
    }
    return 0;
}
