#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442b6a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/audio/audio_143605980.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b68a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465cefa0::vf5()
{
    struct s_1442b6a00_32 *v1;
    uint32_t v2, v7;
    uint64_t v3;
    struct s_1442b6a00_33 *v4;
    struct s_1442b6a00_34 *v5;
    void *v6;

    v1 = (struct s_1442b6a00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    v4 = (struct s_1442b6a00_33 *)sub_144d9f7c0(v2);
    if (v4 != NULL) {
        v5 = (struct s_1442b6a00_34 *)v4->f0x1eb0_64;
        if (((v5 == NULL) | (v3 == 0)) == 0) {
            v6 = (void *)(v3 + 5968);
            sub_1442b6ac0(((struct s_14041fe40_0 *)(v6)), ((struct s_143605980_36 *)(v4)));
            v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v5->f0xe0_32 != 0x438acf8c) {
                return v7;
            }
            sub_1442b6b90(((struct s_14041fe40_0 *)(v6)));
            return v7;
        }
    }
    return 0;
}

void class_1465cefa0::vf15()
{
    struct s_1442b6a80_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442b6a80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_140fc2cd0(((struct s_140fc2ce0_0 *)(v2 + 5968)), 12); return;
        }
    }
    return;
}

void sub_1442b6ac0(struct s_145392fe0_0 *a1, struct s_1442b6ac0_1 *a2)
{
    uint8_t local_48[24];
    uint8_t local_30[28];

    *(uint64_u *)local_48 = 0x4096b852c096b852;
    *(uint32_u *)&local_48[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_30[12] = 0;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_48[12] = 0xc00000006;
    *(uint32_u *)&local_48[20] = 2;
    sub_1453a0550(local_30, 7, (uint32_t)a2->f0x6ece_8 ^ 1, 1);
    sub_145392fb0(a1, ((struct s_140420370_0 *)(local_48)), 1);
    return;
}

void sub_1442b6b90(struct s_145392fe0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_48[24];
    uint8_t local_30[28];

    *(uint64_u *)local_48 = 0x4096b852c096b852;
    *(uint32_u *)&local_48[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_30[12] = 0;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_48[12] = 0xc00000000;
    *(uint32_u *)&local_48[20] = 2;
    v1 = sub_140705080();
    sub_1453a0550(local_30, 1, 9, (uint8_t)v1);
    v2 = (uint8_t)sub_140705080() ^ 1;
    sub_1453a0550(local_30, 1, 10, v2);
    sub_145392fb0(a1, ((struct s_140420370_0 *)(local_48)), 1);
    return;
}
