#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d1f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931960.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"

int8_t sub_141a3d1f0(struct s_141a3d1f0_0 *a1)
{
    uint64_t v1, v3, v4, v11;
    uint32_t v2, v8;
    struct s_141a3d1f0_32 *v5;
    struct s_141a3d1f0_33 *v6;
    uint8_t v7, v10;
    float v9;
    uint8_t local_c8[40];
    uint8_t local_a0[20];
    uint8_t local_20[32];

    if (a1->f0x2c4_8 != 1) {
        *(uint64_u *)local_a0 = 15;
        v1 = sub_141931960(a1, a1->f0x8_64 & 0xfffffffffffffff0, local_a0, 3);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = *(uint32_u *)&local_a0[4];
        if (v2 == 0) {
            return 1;
        }
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(local_c8 + v4 + 48);
            v6 = (struct s_141a3d1f0_33 *)v5->f0x8_64;
            v7 = v6->f0x18_8;
            if ((v7 & 1) != 0) {
                return 0;
            }
            v8 = v5->f0x58_32;
            if ((v8 & 0x40000) != 0) {
                return 0;
            }
            if ((v7 & 2) != 0 && (v7 & 4) == 0 && (v8 & 0x400000) == 0) goto continue_141a3d288;
            v9 = v6->f0x8_f32;
            if (!(0.0f > v9) && !(0.01f > f32_min_x86(1.0f, v9))) {
                return 0;
            }
        continue_141a3d288:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = 0;
        return 1;
    }
    v10 = a1->f0x29a_8;
    *(ptr_u *)local_20 = local_a0;
    *(ptr_u *)&local_20[8] = (void *)sub_143d5cb80;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(uint8_t *)local_a0 = v10 & 1;
    *(ptr_u *)&local_a0[8] = a1;
    *(uint32_u *)&local_a0[16] = 3;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v11 = sub_141960e00(a1->f0x8_64, local_20, 1);
    return (uint8_t)v11 ^ 1;
}
