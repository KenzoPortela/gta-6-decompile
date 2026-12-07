#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c95ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c95ff0(struct class_1466fe7f0 *a1, uint8_t a2, struct s_1450fe0a0_0 *a3)
{
    uint32_t v1, v7;
    double v2;
    uint128_t v3;
    uint64_t v4;
    void *v5;
    struct s_14065de60_0 *v6;
    uint64_t local_80;
    uint8_t local_78[64];

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 8);
    if (((v1 == 0) | (a2 ^ 1)) != 0) {
        return 5;
    }
    if (sub_143e479a0(0, v1) == 0) {
        return 5;
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(uint32_u *)&local_78[48] = v1;
    v2 = (double)as_f32((uint32_t)sub_1450fe0a0(a3));
    v3 = sub_140a22eb0(a1);
    v4 = sub_1450fe2d0(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64), v2);
    v5 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v5, 2) == 0) {
        v6 = NULL;
    } else {
        sub_145100600(v5, &local_80);
        v6 = (struct s_14065de60_0 *)local_80;
    }
    sub_145227d40(a1->f0x48_64, &local_80);
    if ((uint8_t)sub_145baa760(local_80 + 768, (uint32_t)v4, v6, a1, local_78) == 0) {
        v7 = 5;
    } else {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 != 0) {
            v7 = 0;
        } else {
            sub_14065de60(v6, a1);
            a1->f0xa4_8 = 1;
            v7 = 0;
        }
    }
    return v7;
}
