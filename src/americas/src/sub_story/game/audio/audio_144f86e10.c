#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"
#include "americas/src/sub_story/game/audio/audio_1400f5230.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_1400f52b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f54f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/audio/audio_14259f7e0.h"
#include "americas/src/sub_story/game/audio/audio_14259f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_144f86e10(struct s_144f86e10_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_10;

    if ((uint32_t)(a2 + 2) > 2) {
        local_10 = 0;
        if ((uint8_t)sub_144f86e60((uint32_t)a2, &local_10) != 0) {
            v1 = sub_144f86e90(a1, local_10);
            if ((uint8_t)v1 != 0) {
                a1->f0x31_8 = a1->f0x31_8 & 0xfd;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144f86e60(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144dd3390(sub_144ddb100(8), a1);
    *(uint64_u *)a2 = v1;
    return v1 != 0;
}

int8_t sub_144f86e90(struct s_144f86e90_0 *a1, struct s_144f86e90_1 *a2)
{
    uint8_t v1, v2;
    struct s_144f86e90_32 *v3;
    int32_t v4;

    if (a2 == NULL) {
        a1->f0x20_64 = 0;
        v1 = 0;
    } else {
        a1->f0x20_64 = (uint64_t)a2;
        a1->f0x18_32 = a2->f0x8_32;
        a1->f0x1c_32 = a2->f0xc_32;
        a1->f0x31_8 = (a1->f0x31_8 & 0xfe) | ((a2->f0x4_32 & 3) == 1);
        v2 = a2->f0x0_8;
        a1->f0x30_8 = v2;
        v3 = (struct s_144f86e90_32 *)sub_144ddb100(8);
        v4 = (uint32_t)v2 - 1;
        a1->f0x2c_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2));
        if (__builtin_expect(!!(v4 > 16), 1)) {
            return 0;
        }
        switch ((uint64_t)v4) {
        case 0:
            sub_144f86fa0(a1);
            break;
        case 1:
            sub_144f86fb0(a1);
            break;
        case 2:
            sub_14259f7e0(a1);
            break;
        case 3:
            sub_1400f52b0(a1);
            break;
        case 4:
            sub_1400f5230(a1);
            break;
        case 5: case 12: case 16:
            break;
        case 6:
            sub_1400f5270(a1);
            break;
        case 7:
            sub_1400f5200(a1);
            break;
        case 8:
            sub_1400f5200(a1);
            break;
        case 9:
            sub_1400f54f0(a1);
            break;
        case 10:
            sub_1400f5200(a1);
            break;
        case 11:
            sub_1400f5200(a1);
            break;
        case 13:
            sub_14259f7f0(a1);
            break;
        case 14: case 15:
            return 0;
        default:
            __unreachable();
        }
        v1 = 1;
    }
    return v1;
}

void sub_144f86fa0(struct s_144f86fa0_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)(a1->f0x20_64 + 16);
    return;
}

void sub_144f86fb0(struct s_144f86fb0_0 *a1)
{
    struct s_144f86fb0_32 *v1;
    float v2, v3, v4, v5, v6;

    v1 = (struct s_144f86fb0_32 *)a1->f0x20_64;
    v2 = v1->f0x1c_f32;
    v3 = v1->f0x10_f32;
    v4 = v1->f0x18_f32;
    v5 = v4 - v3;
    v6 = as_f32((uint32_t)-(int32_t)(0.0f <= v5 + -1e-6f) & as_u32((v2 - v1->f0x14_f32) / v5));
    a1->f0x0_f32 = v6;
    a1->f0x4_f32 = f32_fma(-v4, v6, v2);
    a1->f0x8_f32 = v3;
    a1->f0xc_f32 = v4;
    return;
}
