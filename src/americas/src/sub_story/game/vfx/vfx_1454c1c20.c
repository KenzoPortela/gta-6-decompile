#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1c20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/network/network_140119ff0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/peds/peds_140dc1820.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9b40.h"
#include "americas/src/sub_story/game/peds/peds_1450eb040.h"

uint64_t sub_1454c1c20(void)
{
    uint64_t v1, v2, v14, v15, v18, v19, v24, v25, v28, v29, v31;
    uint32_t v3;
    int32_t v4, v5, v17, v27;
    void *v6, *v8, *v9;
    int64_t v7;
    v256_t v10, v11, v12, v13, v16, v20, v21, v22, v23, v26, v30;
    uint8_t v32;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(&g_1487ba8c8);
    v1 = *(int32_u *)&g_14a210d10;
    *(uint32_u *)&g_1488cd818 = 0;
    *(uint32_u *)&g_1488cd834 = 0;
    *(uint32_u *)(g_1488ce010 + (v1 << 2)) = 0;
    v2 = (v1 << 4) + (v1 << 5);
    *(v256_u *)(g_1488ce030 + v2) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1488ce020 + v2) = v256(0, 0, 0, 0);
    v3 = *(uint32_u *)&g_1488cd820;
    *(v256_u *)(g_1488ce090 + v2) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1488ce080 + v2) = v256(0, 0, 0, 0);
    v4 = v3 == 1 ? 0 : v3 + 1;
    *(uint32_u *)&g_1488cd820 = v4;
    local_48 = v4;
    *(uint8_t *)(g_14895e240 + v4) = 0;
    if (*(int32_u *)&g_1488cd814 < 1) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_146b52050;
        v7 = 0;
        v5 = 0;
        v8 = v6 + 544;
        do {
            v9 = v6 + v7 * 976;
            if ((*(uint8_t *)(v9 + 127) & 2) != 0) goto continue_b4;
            if ((*(uint8_t *)(v9 + 128) & 8) != 0) {
                v10 = *(v256_u *)v9;
                v11 = *(v256_u *)(v9 + 32);
                v12 = *(v256_u *)(v9 + 64);
                v13 = *(v256_u *)(v9 + 76);
                v14 = (int64_t)v5 * 976;
                v15 = v14 + (uint64_t)g_148871f40;
                local_50 = v15;
                *(v256_u *)(g_148871f8c + v14) = v13;
                *(v256_u *)(g_148871f80 + v14) = v12;
                *(v256_u *)(g_148871f60 + v14) = v11;
                *(v256_u *)v15 = v10;
                *(uint64_u *)(g_148871fac + v14) = *(uint64_u *)(v9 + 108);
                *(uint32_u *)(g_148871fc4 + v14) = *(uint32_u *)(v9 + 132);
                *(uint128_u *)(g_148871fb4 + v14) = *(uint128_u *)(v9 + 116);
                memcpy((void *)&g_148871fd0 + v14, v9 + 144, 320);
                *(uint128_t *)(g_148872110 + v14) = *(uint128_t *)(v9 + 464);
                *(uint128_t *)(g_148872120 + v14) = *(uint128_t *)(v9 + 480);
                v16 = *(v256_u *)(v9 + 496);
                *(v256_u *)(g_148872140 + v14) = *(v256_u *)(v9 + 512);
                *(v256_u *)(g_148872130 + v14) = v16;
                if (v15 != (uint64_t)v9) {
                    v17 = *(uint32_u *)(v9 + 640);
                    *(uint32_u *)(g_1488721c0 + v14) = v17;
                    if (v17 != 0) {
                        v18 = (int64_t)v17 << 2;
                        v19 = 0;
                        for (;;) {
                            *(uint32_u *)(v15 + v19 + 544) = *(uint32_u *)(v8 + v19);
                            v19 = v19 + 4;
                            if (v18 == v19) break;
                        }
                    }
                }
                v20 = *(v256_u *)(v9 + 644);
                v5 = v5 + 1;
                *(v256_u *)(g_1488721e0 + v14) = *(v256_u *)(v9 + 672);
                *(v256_u *)(g_1488721c4 + v14) = v20;
                sub_144e9e0a0((void *)&g_148872200 + v14, v9 + 704);
                memcpy((void *)&g_148872204 + v14, v9 + 708, 264);
            }
            if (*(uint64_u *)(v9 + 832) == 0) goto continue_b4;
            if (((uint32_t)*(uint16_u *)(v9 + 124) & 0x180) != 0 || *(int32_u *)(v9 + 640) > 0) {
                v21 = *(v256_u *)v9;
                v22 = *(v256_u *)(v9 + 32);
                v23 = *(v256_u *)(v9 + 64);
                v24 = (int64_t)v5 * 976;
                v25 = v24 + (uint64_t)g_148871f40;
                *(v256_u *)(g_148871f8c + v24) = *(v256_u *)(v9 + 76);
                *(v256_u *)(g_148871f80 + v24) = v23;
                *(v256_u *)(g_148871f60 + v24) = v22;
                *(v256_u *)v25 = v21;
                *(uint64_u *)(g_148871fac + v24) = *(uint64_u *)(v9 + 108);
                *(uint32_u *)(g_148871fc4 + v24) = *(uint32_u *)(v9 + 132);
                *(uint128_u *)(g_148871fb4 + v24) = *(uint128_u *)(v9 + 116);
                memcpy((void *)&g_148871fd0 + v24, v9 + 144, 320);
                *(uint128_t *)(g_148872110 + v24) = *(uint128_t *)(v9 + 464);
                *(uint128_t *)(g_148872120 + v24) = *(uint128_t *)(v9 + 480);
                v26 = *(v256_u *)(v9 + 496);
                *(v256_u *)(g_148872140 + v24) = *(v256_u *)(v9 + 512);
                *(v256_u *)(g_148872130 + v24) = v26;
                if (v25 != (uint64_t)v9) {
                    v27 = *(uint32_u *)(v9 + 640);
                    *(uint32_u *)(g_1488721c0 + v24) = v27;
                    if (v27 != 0) {
                        v28 = (int64_t)v27 << 2;
                        v29 = 0;
                        for (;;) {
                            *(uint32_u *)(v25 + v29 + 544) = *(uint32_u *)(v8 + v29);
                            v29 = v29 + 4;
                            if (v28 == v29) break;
                        }
                    }
                }
                v30 = *(v256_u *)(v9 + 644);
                v5 = v5 + 1;
                *(v256_u *)(g_1488721e0 + v24) = *(v256_u *)(v9 + 672);
                *(v256_u *)(g_1488721c4 + v24) = v30;
                sub_144e9e0a0((void *)&g_148872200 + v24, v9 + 704);
                memcpy((void *)&g_148872204 + v24, v9 + 708, 264);
            }
        continue_b4:
            v7 = v7 + 1;
            v8 = v8 + 976;
        } while (v7 < *(int32_u *)&g_1488cd814);
    }
    *(uint32_u *)&g_1488cd810 = v5;
    *(uint32_u *)&g_1488cd814 = 0;
    *(uint32_u *)&g_1488cd830 = 0;
    *(ptr_u *)&g_146b52050 = (void *)g_1487baf40 + (int64_t)v4 * 374784;
    *(uint32_u *)(g_1488cd824 + ((int64_t)v4 << 2)) = 0;
    *(ptr_u *)&g_146dd5c18 = (void *)g_1488cd740 + (int64_t)v4 * 48;
    *(ptr_u *)&g_146b52058 = (void *)g_1488cd7a0 + ((int64_t)v4 << 5);
    sub_140dc1820();
    v31 = (int64_t)*(int32_u *)&g_14a210d10 * 11280 + (uint64_t)g_148fe70e4;
    v32 = *(uint32_u *)v31;
    *(uint32_u *)v31 = 0;
    return ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1487ba8c8, v32);
}
