#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a50d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ec80.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"
#include "americas/src/sub_story/game/audio/audio_145d725e0.h"

int8_t class_1464ce790__vf88(uint64_t a1, struct s_14504fd40_0 *a2)
{
    bool v1;

    v1 = sub_1436a52d0(a2) != 0;
    return v1;
}

uint128_t class_1464ce790::vf96(struct class_1462e6510 *a2)
{
    float v1;

    v1 = this->f0x988_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        return sub_1436a5270(a2);
    }
    return (uint128_t)as_u32(v1);
}

int8_t class_1464ce790::vf146(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    int16_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4, v7;
    int64_t v6, v8;
    float v9;

    if (sub_142d33c50(a2) == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = this->f0x980_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 464;
        if (*(uint32_u *)(((char *)(v5)) + v7) < v3) {
            v4 = ~v4 + v6;
            v5 = ((char *)(v5)) + 464 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 464 && *(uint32_u *)v5 == v3) {
        v8 = (uint32_t)sub_14286ed80(((struct s_14011d5f0_32 *)(((char *)(v5)) + 16)));
        v9 = 1.0f / f32_max_x86((float)v8 * 0.001f, 0.001f);
        *(float_u *)a3 = v9;
        *(float_u *)a4 = v9 + v9;
        return 1;
    }
    return 0;
}

void *class_1464ce790::vf150(void *a2)
{
    *(uint32_u *)a2 = this->f0x984_32;
    return a2;
}

int8_t class_1464ce790::vf151()
{
    uint16_t v1;
    struct s_1436a5200_32 *v2, *v5;
    uint32_t v3;
    uint64_t v4, v7;
    int64_t v6;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1436a5200_32 *)(*(ptr_u *)&g_148efe8e8));
    v3 = this->f0x980_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 464;
        if (*(uint32_u *)(((char *)((void *)v5)) + v7) < v3) {
            v4 = ~v4 + v6;
            v5 = ((struct s_1436a5200_32 *)(((char *)((void *)v5)) + 464 + v7));
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 464 && v5->f0x0_32 == v3) {
        if (v5->f0x146_8 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1436a5270(struct s_1436a5270_0 *a1)
{
    uint64_t v1;

    v1 = sub_145d725e0(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_144f92d40(sub_145073c10(), 0, 0);
        if ((uint8_t)v1 != 0) {
            ((float (*)(FD_ANYARGS))sub_140bc8950)(a1, 1, 0,   &v1);
        }
    }
    return v1;
}

uint64_t sub_1436a52d0(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;
    struct s_1436a52d0_32 *v2;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (v1 != NULL) {
        v2 = (struct s_1436a52d0_32 *)sub_1453cdb30(v1, 0x11c6244a);
        if (v2 != NULL) {
            return (v2->f0xa9_8 & 2) != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}
