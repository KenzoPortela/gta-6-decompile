#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c44e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/camera/camera_144c44d20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_1467081e0::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_144c45020_1 *v1;
    struct s_144c44e60_32 *v2, *v7;
    uint32_t v3;
    struct s_144c44e60_33 *v4;
    struct s_145224ba0_1 *v5;
    struct s_144c44e60_34 *v6;
    uint64_t local_28;

    if ((a3 & 0xfffffffd) != 1) {
        return;
    }
    v1 = (struct s_144c45020_1 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c44e60_32 *)this->f0x8_64;
    if ((v2->f0x38_8 & 1) == 0) {
        return;
    }
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        return;
    }
    sub_140240750(a2, &local_28, v3, 1, 0);
    v4 = (struct s_144c44e60_33 *)local_28;
    if (v4 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 2) {
        return;
    }
    v5 = (struct s_145224ba0_1 *)sub_1450fb340(v4->f0x110_32);
    if (v5 != NULL) {
        v6 = (struct s_144c44e60_34 *)sub_144c45020(((struct class_1463cda20 *)(this->f0x48_64)), v1);
        if (v6 != NULL && (v6->f0xc0_8 & 1) != 0) {
            v7 = (struct s_144c44e60_32 *)this->f0x8_64;
            sub_1433d1ab0(v6, v5, v7->f0x50_32, v7->f0x54_32, v7->f0x58_32);
        }
    }
    return;
}

void class_1467081e0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c45020_1 *v1;
    struct s_144c44f40_33 *v2;

    if (a3 != 0) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 56) & 2) == 0) {
        return;
    }
    v1 = (struct s_144c45020_1 *)sub_141741680(this);
    if (v1 != NULL) {
        v2 = (struct s_144c44f40_33 *)sub_144c45020(((struct class_1463cda20 *)(this->f0x48_64)), v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140e21350(v2->f0x6a0_32) != 0) {
                sub_1409a1ab0(v2, *(uint32_u *)(this->f0x8_64 + 84), 0, 0); return;
            }
        }
    }
    return;
}

uint64_t class_1467081e0::vf44()
{
    uint64_t v1;
    struct s_144c44fb0_32 *v2;
    struct s_144c44fb0_33 *v3;
    uint64_t local_10;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    sub_140c92be0(((struct class_146707380 *)(this)), 0);
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_10);
    v2 = (struct s_144c44fb0_32 *)this->f0x8_64;
    if ((v2->f0x38_8 & 1) != 0) {
        v3 = (struct s_144c44fb0_33 *)local_10;
        if (v3 != NULL) {
            v2 = (struct s_144c44fb0_32 *)VCALL(v3, 6)(v3, &local_10);
            if ((uint32_t)(uint64_t)v2 == 133) {
                v3->f0xa5_8 = v3->f0xa5_8 | 4;
            }
        }
    }
    return (uint64_t)v2;
}

void *sub_144c45020(struct s_145100c00_0 *a1, struct s_144c45020_1 *a2)
{
    struct s_144c45020_32 *v1;
    void *v2;
    uint64_t local_18;

    sub_145100c00(a1, &local_18);
    v1 = (struct s_144c45020_32 *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, &local_18)   == 133) {
            v2 = (void *)v1->f0x98_64;
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return ((void *)(sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 114)));
}
