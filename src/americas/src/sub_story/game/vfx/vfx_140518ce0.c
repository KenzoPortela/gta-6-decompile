#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140518ce0(void)
{
    sub_140518cf0(); return;
}

void sub_140518cf0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    *(uint32_u *)v1 = 8;
    sub_1452e9080();
    *(uint32_u *)v1 = 1;
    sub_140518d30();
    *(uint32_u *)v1 = 21;
    return;
}

void sub_140518d30(void)
{
    uint64_t v1, v4, v8, v16, v25, v28, v29;
    struct s_140518d30_32 *v2;
    uint32_t v3, v6, v7, v11, v12, v15, v21, v22, v23, v24, v26, v30;
    void *v5, *v10, *v13;
    uint128_t v9, v14, v17, v18, v19, v20;
    int32_t v27, v32;
    struct s_1405196a0_0 *v31;
    uint8_t v33;
    uint8_t local_4068[32];
    uint8_t local_4048[24];
    uint8_t local_4030[16384];

    __chkstk();
    if ((uint8_t)sub_144e4bbe0() != 0) {
        v1 = sub_144e4bc20();
        sub_144ebabe0(local_4048);
        v2 = *(ptr_u *)&g_14abb6918;
        *(uint64_u *)&local_4048[16] = 1024;
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) {
                    v8 = 0;
                    goto L_b18;
                }
                v4 = v7;
            }
        }
        if ((uint32_t)v4 == v3) {
            v8 = 0;
        } else {
            v9 = *(uint128_t *)local_4048;
            v10 = (void *)v2->f0x0_64;
            v11 = v2->f0x8_32;
            v12 = 0;
            do {
                v13 = v10 + v11 * (uint32_t)v4;
                v14 = *(uint128_t *)(v13 + 112);
                v15 = v12 + 1;
                *(uint32_u *)&local_4048[20] = v15;
                v16 = (uint64_t)local_4030 + ((uint64_t)v12 << 4);
                *(ptr_u *)v16 = v13;
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                *(uint32_u *)(v16 + 8) = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v21 = v4 + 1;
                v22 = v3 > v21 ? v3 : v21;
                v23 = v22 - 1;
                for (;;) {
                    if (v23 == (uint32_t)v4) {
                        v4 = v22;
                        break;
                    }
                    v24 = (uint32_t)v4 + 1;
                    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                        v4 = v24;
                        break;
                    }
                    v4 = v24;
                }
                v12 = v15;
            } while ((uint32_t)v4 != v3);
            v8 = v15;
        }
    L_b18:
        ((void (*)(FD_ANYARGS))sub_143b5ae30)(local_4030, local_4068 + (v8 << 4) + 56, v8,   &v25);
        v26 = *(uint32_u *)&local_4048[20];
        if (v26 != 0) {
            v27 = -(uint32_t)v1;
            v28 = (uint64_t)v26 << 4;
            v29 = 0;
            v30 = 0;
            do {
                v31 = *(ptr_u *)(local_4068 + v29 + 56);
                v25 = sub_1405196a0(v31, 0, 0);
                if ((uint8_t)v25 == 0) goto continue_b22;
                v25 = sub_140cdde50(v31);
                v32 = v30 + (uint32_t)v25;
                if (v32 >= v27) {
                    v33 = 0;
                    *(uint8_t *)&g_14927f96c = v33;
                    return;
                }
                v30 = v32;
            continue_b22:
                v29 = v29 + 16;
            } while (v28 != v29);
        }
        v33 = 1;
        if (*(uint8_t *)&g_14927f96c == 0) {
            *(uint8_t *)&g_14927f96c = v33;
        }
    } else {
        *(uint8_t *)&g_14927f96c = 0;
    }
    return;
}
