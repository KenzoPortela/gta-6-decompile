#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cff4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"

uint64_t sub_141cff4e0(struct s_141cff4e0_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v10, *v14;
    uint32_t v4, v5, v11, v12;
    uint64_t v7, v8, v13, v19;
    struct s_141cff4e0_32 *v9;
    uint128_t v15, v16, v17, v18;
    uint8_t local_88[40];
    uint128_t local_58;

    local_58 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(local_88, &local_58, 8);
    v1 = (void *)a1 + 80;
    *(v256_u *)v1 = *(v256_u *)local_88;
    a1->f0x70_64 = *(uint64_u *)&local_88[32];
    sub_145a6d140(local_88);
    v2 = (void *)sub_144e7e0f0(sub_144ddb100(0), 0x86c1735f, 174);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2 + 4;
    v4 = *(uint32_u *)v3;
    if (a1->f0x40_32 >= v4) {
        v5 = v4;
        v6 = v2;
    } else {
        v6 = (void *)sub_145791040((void *)a1 + 64, v4);
        v5 = *(uint32_u *)v3;
    }
    if (v5 == 0) {
        return (uint64_t)v6;
    }
    v7 = 0;
    do {
        v8 = (uint64_t)v2 + (v7 << 2) + 8;
        v9 = (struct s_141cff4e0_32 *)sub_145086440(*(uint32_u *)v8, local_88, 323);
        if (v9 == NULL) goto continue_b10;
        v10 = (void *)sub_144f97130(4);
        if (v10 != NULL) {
            *(uint32_u *)v10 = *(uint32_u *)v8;
        }
        v11 = a1->f0x44_32;
        if (v11 == a1->f0x40_32) {
            v12 = v11 >> 1;
            ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 64, (v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
            v13 = a1->f0x44_32;
        } else {
            v13 = v11;
        }
        v14 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v13 + 1;
        *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v10;
        v15 = v9->f0x18_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v9->f0x1c_64;
        v18 = v_shuffle64x2(v17, v17, 0, 0);
        *(uint128_t *)local_88 = v_shuffle32x4(v_fsub32x4(v18, v16), v_fadd32x4(v18, v16), 0, 5, 6, 3);
        sub_14525ef80(v1, v10, local_88);
    continue_b10:
        v19 = *(uint32_u *)v3;
        v7 = v7 + 1;
    } while (v7 < v19);
    return v19;
}
