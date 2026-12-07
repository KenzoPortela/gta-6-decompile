#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cb800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_140d46fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/script/script_1419cb9f0.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_1419cb800(struct class_146663950 *a1)
{
    struct s_1419cb800_32 *v1;
    struct s_1419cb800_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v13, v20, v21;
    struct s_1419cb800_34 *v4;
    uint128_t v9;
    uint64_t v10, v11, v12, v14, v15;
    float v16, v17, v18, v19;
    uint8_t local_6c[12];

    v1 = (struct s_1419cb800_32 *)a1->f0x10_64;
    v2 = (struct s_1419cb800_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x140_32;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    v5 = v3 & 0x1ffff;
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    ((uint128_t (*)(FD_ANYARGS))sub_1419cb9f0)(v1, (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0, a1->f0x310_32, 1,   &v9);
    v10 = sub_141557480(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v6 == 7 || v6 == 16) {
        v11 = sub_1450aa1a0(v1->f0x9c_32, 1);
        if ((uint8_t)v11 != 0) {
            v12 = sub_14109d480(v1, 0, 1);
            if ((uint8_t)v12 == 0) {
                return v12;
            }
            v13 = v2->f0x14_32;
            if ((int8_t)v13 < 0) {
                return v13;
            }
            v2->f0x14_32 = v13 | 0x80;
            v14 = v2->f0x28_64 | v2->f0x18_64;
            if (v14 == 0) {
                return v14;
            }
            return ((fn_t)v2->f0x30_64)((void *)v2 + 24, 39);
        }
        if ((int8_t)v2->f0x14_8 < 0) {
            return v11;
        }
    }
    v15 = (uint32_t)v10 == 3;
    v16 = *(float_u *)(g_14617dae0 + (v15 << 2));
    v17 = v16 * 1.5f;
    v18 = v17 * v17;
    if (as_f32((uint32_t)v9) > v18) {
        return v15;
    }
    sub_1407f31c0(local_6c);
    v19 = v16 * 0.5f;
    *(uint32_u *)local_6c = 3;
    *(uint32_u *)&local_6c[8] = 1;
    if (v19 * v19 >= as_f32((uint32_t)v9)) {
        if (v2->f0x4e4_32 != 0x8451f94f) {
            v20 = 1;
            *(uint32_u *)&local_6c[4] = v20;
            v2 = (struct s_1419cb800_33 *)sub_1419cba80(v2, local_6c);
            return (uint64_t)v2;
        }
    }
    if (v18 >= as_f32((uint32_t)v9)) {
        v21 = 2;
        *(uint32_u *)&local_6c[4] = v21;
    }
    v2 = (struct s_1419cb800_33 *)sub_1419cba80(v2, local_6c);
    return (uint64_t)v2;
}
