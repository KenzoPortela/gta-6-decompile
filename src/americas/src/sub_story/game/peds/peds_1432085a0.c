#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432085a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t sub_1432085a0(struct s_1432085a0_0 *a1, struct s_1432085a0_1 *a2)
{
    struct s_1432085a0_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1432085a0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2148_64;
    }
    if (a2 == NULL) {
        a2 = (struct s_1432085a0_1 *)sub_1453932c0(a1);
    }
    if (((v2 == NULL) | (a2 == NULL)) != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x504_32;
        if (v4 != -1) {
            v5 = v4;
        } else {
            local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_48 = *(uint128_t *)(v2 + 0x30520);
            v5 = sub_1434a2ff0(a2, &local_48, &local_38, local_28, 1, 0, 0);
        }
        v3 = (uint32_t)v5 == 0 ? (uint32_t)v5 : (uint32_t)(((uint64_t)((uint32_t)v5 == 1) << 1) - 1);
    }
    return v3;
}

int8_t sub_143208660(struct s_143208660_0 *a1, struct class_146412310 *a2)
{
    struct s_143208660_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    bool v4;

    v1 = (struct s_143208660_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1432085a0(a1, a2);
        v3 = v1->f0x17e8_32;
        v4 = ((v3 ^ 1) | (uint32_t)v2) == 0;
        if ((((uint32_t)v2 ^ 1) | ~v3) == 0 || v4) {
            v5 = sub_140e175c0(a1);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}
