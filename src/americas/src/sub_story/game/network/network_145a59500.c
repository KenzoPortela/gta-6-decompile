#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a59500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

uint64_t sub_145a59500(struct s_145a59500_0 *a1)
{
    struct s_145a59500_32 *v1;
    struct s_145a59500_33 *v2;
    struct s_140140130_0 *v3;
    struct s_145a59500_34 *v4;
    uint32_t v5, v7, v8, v9, v10, v11, v13, v16, v23, v25;
    uint8_t v6, v12, v17, v21;
    uint64_t v14, v15, v18, v19, v20, v22, v24;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145a59500_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v2 = (struct s_145a59500_33 *)a1->f0x10_64;
        if (v2 == NULL) goto L_145a596ea;
        v1 = (struct s_145a59500_32 *)v2->f0x10_64;
        if (v1 == NULL) goto L_145a596ea;
    }
    if (v1->f0x30_8 != 3) {
    L_145a596ea:
        v1 = NULL;
    }
    v3 = (struct s_140140130_0 *)sub_1452c44c0(v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_145a59500_34 *)a1->f0x8_64;
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v4->f0x18_8;
    v7 = v4->f0x24_32;
    v8 = v4->f0x28_32;
    v9 = v4->f0x3c_32;
    v10 = v4->f0x40_32;
    v11 = v4->f0x64_32;
    local_50 = v4->f0x60_32;
    local_54 = v11;
    v12 = v6 ^ 1;
    v13 = (uint32_t)sub_145a596f0(v3);
    if (((v13 != 1) & v12) == 0) {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        local_44 = v7 + v5 + f32_to_i32_trunc((float)(int32_t)(v8 - v7) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff));
        sub_1404b8950(v3, 0xe6e22e54, &local_44, 0x8000);
    }
    v16 = v13 - 3;
    v17 = v16 > 2;
    if ((v17 & v12) != 0) {
        v18 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        local_48 = v9 + v5 + f32_to_i32_trunc((float)(int32_t)(v10 - v9) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
        v18 = sub_1404b8950(v3, 0x288ba91e, &local_48, 0x8000);
    }
    v21 = (v13 & 0xfffffffe) != 6;
    if ((v21 & v12) != 0) {
        v3 = (struct s_140140130_0 *)((v18 & 0xffffffffffffff00) | v21);
    } else {
        v22 = *(uint64_u *)&g_146df5b88;
        v23 = local_50;
        v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        v25 = local_54;
        *(uint64_u *)&g_146df5b88 = v24;
        local_4c = v5 + v23 + f32_to_i32_trunc((float)(int32_t)(v25 - v23) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff));
        v3 = (struct s_140140130_0 *)sub_1404b8950(v3, 0x53d15d25, &local_4c, 0x8000);
    }
    return (uint64_t)v3;
}

int32_t sub_145a596f0(struct s_140140130_0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    sub_140140130(a1, 0xd100e806, &local_c);
    return local_c;
}
