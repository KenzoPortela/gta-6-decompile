#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/camera/camera_1438541b0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db220.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_1457db3c0(void *a1, struct s_1457db3c0_1 *a2, void *a3, struct s_1457db560_1 *a4, uint64_t a5)
{
    struct s_1413bbbb0_1 *v1;
    uint128_t v2, v9;
    struct s_1457db3c0_32 *v3;
    float v4;
    struct s_1457db3c0_33 *v5;
    uint64_t v6;
    uint32_t v7;
    void *v8;
    uint8_t local_aa[1];
    uint8_t local_a9;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1413bbbb0_1 *)sub_1457db560(a1, a4);
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)a5 = 1;
    if ((uint64_t)v1 == sub_14026a8d0(*(uint64_u *)a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)) {
        return;
    }
    local_a8 = 0;
    ((void (*)(FD_ANYARGS))sub_1440de9f0)(*(uint64_u *)a1,   &v2);
    v3 = *(ptr_u *)a1;
    v4 = f32_min_x86(as_f32((uint32_t)v2), 3.0f);
    v5 = (struct s_1457db3c0_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v5 == NULL) {
        v6 = (uint32_t)sub_14590b150(v3, v1);
        v3 = *(ptr_u *)a1;
    } else {
        v7 = v5->f0x5f0_32;
        if (v7 == -1) {
            v6 = (uint32_t)sub_14590b150(v3, v1);
            v3 = *(ptr_u *)a1;
        } else {
            v6 = v7;
        }
    }
    v8 = a3 + 48;
    local_48 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)(a3 + 16), *(uint128_u *)v8);
    local_58 = *(uint128_t *)v8;
    if ((uint8_t)sub_1440de280(v3, &local_a8, v1, v6, &local_58, &local_48) != 0) {
        local_78 = 0;
        local_a9 = 0;
        sub_1457db220(*(uint32_u *)(*(uint64_u *)a1 + 156), local_68, &local_78, &local_a9);
        local_88 = local_a8;
        if ((uint8_t)sub_1440de5d0(a1, a2, a3, &local_88, &local_78, local_aa, local_98) != 0) {
            v9 = *(uint32_u *)&local_98[8];
            *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_a8, 4, 5, 2, 3);
            a2->f0x50_16 = 137;
        }
    }
    return;
}

void *sub_1457db560(void *a1, struct s_1457db560_1 *a2)
{
    uint32_t v1;
    struct s_145234ca0_0 *v2;

    if (a2 == NULL || a2->f0x30_8 != 2) {
        a2 = NULL;
    }
    if ((uint8_t)sub_141900c20(a2, 1) != 0) {
        return (void *)a2;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_145234ca0_0 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        a2 = NULL;
        return (void *)a2;
    }
    if ((uint8_t)sub_145234ca0(v2, 1) == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    a2 = (struct s_1457db560_1 *)sub_1438541b0(v1);
    if (a2 == NULL || a2->f0x30_8 != 2) {
        a2 = NULL;
    }
    if ((uint8_t)sub_141900c20(a2, 1) != 0) {
        return (void *)a2;
    }
    a2 = NULL;
    return (void *)a2;
}
