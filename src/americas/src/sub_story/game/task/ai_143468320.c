#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff13c0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"

void sub_143468320(uint64_t a1, uint32_t a2, struct s_144f65410_1 *a3, struct s_143468320_3 *a4, uint64_t a5)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143468320_32 *v4;
    void *v7;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a5;
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v3 = (((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v2 * v4->f0x8_32 + v4->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = a1;
    v7 = (void *)sub_144febb80(a4);
    local_78 = v_shuffle32x4(v_shuffle32x4(v1, 0xc2c80000, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    local_68 = v1;
    sub_1451ae4b0(v7, &local_68, &local_78);
    a4->f0x470_64 = 8324;
    sub_1451ae770(a4, local_58, 2, 0);
    sub_144f65410(a4, a3);
    *(uint64_u *)local_88 = 0;
    *(ptr_u *)&local_88[8] = (void *)sub_141ff13c0;
    sub_1451ae490(a4, local_88);
    *(uint64_u *)local_88 = 0;
    *(ptr_u *)&local_88[8] = (void *)sub_144fee320;
    sub_1451ae4e0(a4, local_88);
    return;
}
