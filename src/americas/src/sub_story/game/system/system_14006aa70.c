#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"

void sub_14006aa70(struct s_14006aa70_0 *a1)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6, v8;
    struct s_14006aa70_32 *v9;
    uint32_t v10;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];

    if ((a1->f0xf9_8 & 2) != 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 96;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 256;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 272;
    v8 = *(uint128_t *)v7;
    sub_1401df2a0(a1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, *(uint128_u *)v7) & v_fcmp_oeq32x4(v6, *(uint128_u *)v5)) & 7) != 0) {
        a1->f0xf8_8 = a1->f0xf8_8 | 6;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v3)) & 7) != 0) {
        a1->f0xf8_8 = a1->f0xf8_8 | 6;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v1)) & 7) != 0) {
        a1->f0xf8_8 = a1->f0xf8_8 | 6;
    }
    v9 = (struct s_14006aa70_32 *)a1->f0xe8_64;
    v10 = v9->f0xa0_32;
    if (v9->f0x30_8 == 2) {
        if ((uint8_t)sub_144e29d10(v9->f0x9c_32) != 0) {
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, local_88);
            sub_144decea0(local_78, local_88, 0);
            v10 = *(uint32_u *)local_78;
        }
    }
    if (((v10 ^ a1->f0xa0_32) & 0xfffcffff) != 0) {
        *(ptr_u *)local_78 = &local_a0;
        *(ptr_u *)&local_78[8] = (void *)sub_1435cc020;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        local_a0 = (uint64_t)a1;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_78);
    }
    return;
}
