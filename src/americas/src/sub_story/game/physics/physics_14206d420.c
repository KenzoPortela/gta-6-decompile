#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14206d420.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20520.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_14512f130.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"
#include "americas/src/sub_story/game/camera/camera_1452804b0.h"

void sub_14206d420(void)
{
    struct s_14206d420_32 *v1;
    struct s_14206d420_33 *v2;
    uint32_t v3, v7, v8, v13, v25;
    void *v4, *v9, *v17, *v18, *v24;
    struct s_14206d420_34 *v5;
    uint64_t v6, v12, v14, v15, v16;
    uint128_t v10, v11, v19, v20, v21, v22;
    v256_t v23;
    uint8_t local_e8[61];
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = *(ptr_u *)&g_14ab56060;
    *(uint128_u *)&local_e8[12] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)&local_e8[32] = 0;
    *(uint128_u *)&local_e8[44] = 0;
    *(uint8_t *)&local_e8[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_e8) != 0) {
        v2 = (struct s_14206d420_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_e8[12] = v3;
        *(uint32_u *)&local_e8[8] = v3;
    }
    v4 = *(ptr_u *)local_e8;
    sub_1407597a0(&g_14ab56068);
    sub_1407596c0(&g_14ab56068);
    v5 = (struct s_14206d420_34 *)sub_14512f1d0();
    v6 = sub_14512f130();
    v7 = v5->f0x4_32;
    v8 = v5->f0x0_32;
    if (v7 + v8 != 0) {
        v9 = *(ptr_u *)&g_14ab4e8a0;
        if (v9 != NULL) {
            v10 = *(uint128_t *)(v6 + 240);
            v11 = *(uint32_u *)&g_14ab563a4;
            v12 = 1;
            v13 = 0;
            v14 = v7;
            v15 = v8;
            for (;;) {
                v16 = sub_1452804b0(v5, (uint32_t)(v12 - 1));
                if (v9 != NULL) {
                    v17 = v9 + ((uint32_t)((uint64_t)(uint16_t)v16 * 9) << 5);
                    if ((*(uint8_t *)(v17 + 180) & 2) != 0) {
                        v18 = v17 + 208;
                        v19 = v_fsub32x4(*(uint128_t *)v18, v10);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = *(uint32_u *)(v17 + 220);
                        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fsub32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_98[32] = 0;
                            sub_143a20520(v17, local_98);
                            if (*(float_u *)&local_98[12] > 0.0f) {
                                local_a8 = *(uint128_t *)v18;
                                sub_143a20930(&local_a8, v13);
                                if (v4 != NULL) {
                                    v23 = *(v256_u *)local_98;
                                    v24 = v4 + (uint64_t)v13 * 48;
                                    *(v256_u *)(v24 + 16) = *(v256_u *)&local_98[16];
                                    *(v256_u *)v24 = v23;
                                }
                                v14 = v5->f0x4_32;
                                v15 = v5->f0x0_32;
                                v13 = v13 + 1;
                            }
                        }
                    }
                }
                if ((uint32_t)v12 >= (uint32_t)(v14 + v15)) break;
                v12 = (uint32_t)v12 + 1;
                v9 = *(ptr_u *)&g_14ab4e8a0;
            }
        }
    }
    sub_140759730(&g_14ab56068);
    sub_144e8abd0(local_e8);
    v25 = atomic_add32((uint64_t)&g_14ab56360, 0xffffffff);
    if (v25 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14ab56368);
    }
    return;
}
