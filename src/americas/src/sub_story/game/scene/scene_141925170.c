#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141925170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"

int32_t sub_141925170(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v14, v15, v17, v22, v23, v25, v32, v33, v35;
    void *v8, *v30;
    uint128_t v9, v10, v11, v12, v13, v16;
    uint64_t v18, v19, v27, v29;
    struct s_143381a60_1 *v20;
    struct s_141925170_32 *v21;
    bool v24;
    uint8_t v26;
    struct s_141925170_33 *v28;
    int64_t v31;
    uint16_t v34;
    uint32_t local_11c;
    uint8_t local_116[6];
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(uint32_u *)&g_14a3b87e4;
    if (v1 == 0) {
        return v1;
    }
    *(uint32_u *)&local_108[12] = v1;
    v2 = v1;
    do {
        v3 = *(uint32_u *)&g_14a21b76c;
        v4 = atomic_add32((uint64_t)&g_14a49c304, v3);
        v5 = v4 + v3;
        *(uint32_u *)&local_116[2] = v4;
        v6 = v5 >= v2 ? v2 : v5;
        v7 = v6 - v4;
        if (v6 <= v4) goto continue_b25;
        v8 = (void *)((uint64_t)*(uint32_u *)&local_116[2] * 112 + 0x14a3b8854);
        do {
            v9 = *(uint32_u *)(v8 - 20);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)(v8 - 68);
            v12 = *(uint128_t *)(v8 - 84);
            v13 = *(uint128_t *)(v8 - 36);
            v14 = *(uint32_u *)(v8 - 96);
            v15 = *(uint32_u *)(v8 - 16);
            *(uint64_u *)local_108 = 0;
            local_11c = 0xffffffff;
            local_110 = 0;
            v16 = v_fmul32x4(v10, *(uint128_u *)(v8 - 52));
            *(uint128_t *)local_c8 = v_fmul32x4(v11, v10);
            *(uint128_t *)&local_c8[16] = v16;
            *(uint128_t *)&local_c8[32] = v_fmul32x4(v10, v12);
            *(uint128_t *)&local_c8[48] = v13;
            if ((uint8_t)sub_143366700(v14, local_c8, v10, local_108, &local_11c, &local_110) == 0) goto continue_b22;
            v17 = *(uint32_u *)(v8 - 100);
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                v19 = local_11c;
                v20 = *(ptr_u *)local_108;
            } else {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v21 == NULL) {
                    v19 = local_11c;
                    v20 = *(ptr_u *)local_108;
                } else {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v18 << 2));
                    v23 = v21->f0x30_32;
                    v20 = (struct s_143381a60_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v23) ^ v23)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v18 + v21->f0x0_64);
                    v24 = v20 == NULL;
                    if (v20 == NULL) {
                        v20 = *(ptr_u *)local_108;
                    }
                    v25 = local_11c;
                    if (v24) {
                        v19 = v25;
                    } else {
                        if (v15 != v25) goto continue_b22;
                        v19 = v25;
                    }
                }
            }
            if ((*(uint8_t *)(v8 - 12) & 0xfb) != 24) {
                v26 = 0;
            } else {
                v27 = local_110;
                if ((v27 >> 55) & 1) {
                    v26 = 1;
                } else {
                    v28 = *(ptr_u *)&g_14a9b33c0;
                    v29 = v27 & v28->f0x10_64;
                    if (v29 >= v28->f0x18_32) {
                        v29 = 0;
                    }
                    v30 = *(ptr_u *)(v28->f0x20_64 + v28->f0x1c_32 * v29 + 24);
                    if (v30 == NULL) {
                        v31 = 0;
                    } else {
                        v31 = (uint32_t)strlen(v30);
                    }
                    sub_1401bd1f0(local_c8, v30, v31);
                    v26 = (uint8_t)sub_1428d7bf0(local_c8, "veh_interior");
                    sub_1403c9020(local_c8);
                    v19 = (uint32_t)v19;
                }
            }
            v32 = *(uint32_u *)(v8 - 8);
            v33 = *(uint32_u *)v8;
            v34 = *(uint16_u *)(v8 - 4);
            *(uint16_u *)local_116 = 0xffff;
            local_d8 = v11;
            local_e8 = v12;
            local_f8 = v13;
            sub_143381a60(v14, v20, v19, &local_f8, &local_e8, &local_d8, (uint32_t)v10, v34, local_116, v33, v20 == NULL, v26, 0xffffffff, 0xffffffff, 0, v32);
        continue_b22:
            v8 = v8 + 112;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b25:
        v35 = *(uint32_u *)&local_108[12];
        v2 = v35;
    } while (*(uint32_u *)&local_116[2] < v2);
    return v35;
}
