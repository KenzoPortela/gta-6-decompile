#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_140164f10(struct s_140164f10_0 *a1, uint32_t a2, float a3, struct s_140164f10_3 *a4)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v8, v10, v30, v31, v33, v34, v40;
    uint32_t v6, v7, v27;
    bool v9;
    void *v11, *v12, *v23, *v24, *v25, *v26, *v28, *v29, *v32, *v35, *v36;
    float v13, v15;
    uint128_t v14, v16, v18, v19, v20, v21, v22;
    uint8_t v17;
    v256_t v37, v38, v39;

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = (int32_t)a4->f0x8_32;
    if ((uint32_t)v2 == *(uint32_u *)&g_149e2fecc) {
        if (*(uint8_t *)&g_14764e828 == 0) {
            v4 = sub_144e4ba80();
            v5 = sub_144e4ba80();
            v6 = (uint32_t)v4 + 1000;
            if ((uint32_t)v5 < v6) {
                while (*(uint8_t *)(*(uint64_u *)&g_14a924088 + 0x3cdf9) == 0) {
                    Sleep(1);
                    v7 = *(uint32_u *)&g_149e2fecc;
                    v8 = sub_144e4ba80();
                    v9 = (uint32_t)v2 != v7;
                    if (v9 || (uint32_t)v8 >= v6) {
                        if (v9) goto L_b8;
                        break;
                    }
                }
            }
            *(uint8_t *)&g_14764e828 = 1;
        }
    }
L_b8:
    if (a1->f0x61c_32 == 0) {
        a1->f0x61c_32 = a2;
    } else {
        v10 = v3 * 160;
        v11 = (void *)a1 + (int64_t)v1 * 160;
        v12 = (void *)a1 + v10;
        v13 = *(float_u *)(v12 + 920);
        v14 = *(uint64_u *)(v12 + 924);
        v15 = *(float_u *)(v11 + 920);
        v16 = *(uint64_u *)(v11 + 924);
        a1->f0x61c_32 = a2;
        *(uint32_u *)(v11 + 932) = a2;
        v17 = a1->f0x632_8;
        a1->f0x632_8 = ((v10 & 0xffffffffffffff00) | v17) + 1;
        *(uint8_t *)(v11 + 980) = v17;
        if (!(a3 > 0.0f)) {
            *(uint32_u *)(v11 + 916) = 0;
            *(uint64_u *)(v11 + 908) = 0;
        } else {
            v18 = v_fsub32x4(v16, v14);
            v19 = (uint128_t)as_u32(a3 * 33.33f);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = rcpps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_shuffle32x4(insert128((uint128_t)as_u32(v15 - v13), (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7));
            *(uint64_u *)(v11 + 908) = v22;
            *(uint32_u *)(v11 + 916) = (uint32_t)(v22 >> 64);
        }
    }
    v23 = (void *)a1 + (int64_t)v1 * 160;
    v24 = (void *)a1 + (int64_t)v2 * 160;
    v25 = v24 + 832;
    if (v1 != v2) {
        v26 = v24 + 836;
        *(uint32_u *)v26 = 0;
        v27 = *(uint32_u *)(v23 + 836);
        if (v27 != 0) {
            v28 = *(ptr_u *)(v23 + 840);
            if (*(uint32_u *)v25 < v27) {
                v29 = v24 + 840;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v25 = 0;
                v31 = sub_144d9c140(16, (uint64_t)v27 << 6);
                *(uint64_u *)v29 = v31;
                if (v31 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v25 = v27;
            }
            v32 = *(ptr_u *)(v24 + 840);
            v33 = (uint64_t)v27 << 6;
            v34 = 0;
            do {
                v35 = v32 + v34;
                if (v35 != NULL) {
                    v36 = v28 + v34;
                    v37 = *(v256_u *)v36;
                    *(v256_u *)(v35 + 32) = *(v256_u *)(v36 + 32);
                    *(v256_u *)v35 = v37;
                }
                v34 = v34 + 64;
            } while (v33 != v34);
            *(uint32_u *)v26 = v27;
        }
    }
    v38 = *(v256_u *)(v23 + 848);
    *(v256_u *)(v24 + 864) = *(v256_u *)(v23 + 864);
    *(v256_u *)(v24 + 848) = v38;
    *(v256_u *)(v24 + 896) = *(v256_u *)(v23 + 896);
    *(uint32_u *)(v24 + 928) = *(uint32_u *)(v23 + 928);
    v39 = *(v256_u *)(v23 + 943);
    *(v256_u *)(v24 + 932) = *(v256_u *)(v23 + 932);
    *(v256_u *)(v24 + 943) = v39;
    *(uint8_t *)(v24 + 975) = *(uint8_t *)(v23 + 975);
    v40 = *(uint64_u *)(v23 + 976);
    *(uint64_u *)(v24 + 981) = *(uint64_u *)(v23 + 981);
    *(uint64_u *)(v24 + 976) = v40;
    return;
}
