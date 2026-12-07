#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_141fc7b50(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v12, v13;
    struct s_141fc7b50_32 *v2;
    struct s_141fc7b50_33 *v3;
    uint32_t v4, v6, v7;
    struct s_141fc7b50_34 *v5;
    void *v8, *v9;
    struct s_1450507e0_0 *v10;
    v256_t v11;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_141fc7b50_32 *)sub_1450e1520(a3);
    if (v2 != NULL) {
        v3 = (struct s_141fc7b50_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8 + v6 * v5->f0x8_32;
                            v10 = (struct s_1450507e0_0 *)sub_144eaa5a0(*(uint32_u *)(v9 + 156));
                            if (v10 != NULL) {
                                v11 = *(v256_u *)(v9 + 64);
                                *(v256_u *)&local_68[16] = *(v256_u *)(v9 + 80);
                                *(v256_u *)local_68 = v11;
                                v12 = *(uint128_t *)(v9 + 112);
                                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
                                sub_145050780(v10, local_68, a1);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    local_78 = v1;
    sub_144dc3790(&local_78, a1);
    return;
}
