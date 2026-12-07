#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebd2d0.h"
#include "americas/src/sub_story/game/physics/physics_145583f50.h"

void sub_14027a160(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v26, v27, v28, v29,
        v30, v31, v33, v34, v49;
    uint32_t v5, v6, v8, v50, v52, v54;
    bool v7, v51, v56, v60;
    void *v10, *v22, *v42, *v43, *v44;
    struct s_14027a160_32 *v16;
    uint128_t v23, v24, v25;
    v256_t v32, v35, v36, v37, v38, v39, v40, v41, v45, v46, v47, v48;
    int64_t v53, v55, v57, v58, v59;
    uint8_t local_258[512];

    v1 = (uint64_t)local_258 & 0xffffffffffffffe0;
    v2 = v1 + 88;
    *(uint64_u *)v2 = a4;
    v3 = v1 + 80;
    *(ptr_u *)v3 = a1;
    v4 = v1 + 352;
    *(v256_t *)a1 = v256(0, 0, 0, 0);
    v5 = *(uint32_u *)&g_149090138;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)&g_149090138, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            if (*(uint32_u *)&g_14999f0d4 == 0) {
                sub_140323580(&g_149090138);
                return;
            }
            v8 = *(uint32_u *)&g_14999f02c;
            v9 = v1 + 224;
            *(v256_t *)v9 = *(v256_t *)*(uint64_u *)v3;
            if (v8 == 0) {
                *(v256_t *)(v1 + 192) = v256(0, 0, 0, 0);
                *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
                *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
                *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
            } else {
                v10 = *(ptr_u *)&g_14999f030;
                v11 = v1 + 96;
                *(v256_t *)v11 = v256(0, 0, 0, 0);
                v12 = v1 + 128;
                *(v256_t *)v12 = v256(0, 0, 0, 0);
                v13 = v1 + 160;
                *(v256_t *)v13 = v256(0, 0, 0, 0);
                v14 = v1 + 192;
                *(v256_t *)v14 = v256(0, 0, 0, 0);
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v10 + (v15 << 3));
                    if (v16 == NULL || v16->f0x0_32 != 5) goto continue_b24;
                    v17 = v1 + 304;
                    v18 = v1 + 336;
                    v19 = v1 + 40;
                    *(uint64_u *)v19 = v17;
                    v20 = v1 + 320;
                    v21 = v1 + 32;
                    *(uint64_u *)v21 = v20;
                    if ((uint8_t)sub_144ebd2d0(v16, a2, a3, v18, v20, v17) != 0) {
                        v22 = (void *)a5;
                        v23 = *(uint128_t *)v17;
                        v24 = *(uint128_t *)v20;
                        v25 = *(uint128_t *)v18;
                        v26 = v1 + 256;
                        v27 = v1 + 480;
                        v28 = v1 + 288;
                        v29 = v1 + 272;
                        v30 = v1 + 416;
                        *(v256_t *)v30 = v256(0, 0, 0, 0);
                        v31 = v1 + 384;
                        *(v256_t *)v31 = v256(0, 0, 0, 0);
                        *(v256_t *)v4 = v256(0, 0, 0, 0);
                        v32 = *(v256_t *)v22;
                        v33 = v1 + 448;
                        *(uint128_t *)v29 = v24;
                        *(uint128_t *)v28 = v25;
                        *(uint128_t *)v26 = v23;
                        *(v256_t *)v33 = v32;
                        *(uint64_u *)(v1 + 48) = v33;
                        *(uint64_u *)v21 = v26;
                        *(uint64_u *)(v1 + 56) = v4;
                        v34 = *(uint64_u *)v2;
                        *(uint64_u *)v19 = v34;
                        sub_145583f50(v16, v27, v28, v29, v26, v34, v33, v4);
                        v35 = *(v256_t *)v27;
                        v36 = *(v256_t *)v11;
                        *(v256_t *)v14 = v_fadd32x8(*(v256_t *)v14, *(v256_u *)v4);
                        v37 = v_fadd32x8(*(v256_t *)v13, *(v256_u *)v31);
                        v38 = *(v256_t *)v9;
                        *(v256_t *)v11 = v_fadd32x8(v_select32x8(v35, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v256(0, 0, 0, 0)), v36);
                        *(v256_t *)v13 = v37;
                        v39 = v_fadd32x8(*(v256_t *)v12, *(v256_u *)v30);
                        *(v256_t *)v9 = or256(v38, v35);
                        *(v256_t *)v12 = v39;
                    }
                continue_b24:
                    v15 = v15 + 1;
                } while (v8 != v15);
            }
            v40 = *(v256_t *)(v1 + 96);
            v41 = *(v256_t *)v9;
            *(v256_t *)*(uint64_u *)v3 = v41;
            v42 = (void *)a6;
            v43 = v42 + 32;
            v44 = v42 + 64;
            v45 = concat256_128(rcpps(extract128_256(v40, 128)), rcpps(trunc128_256(v40)));
            v46 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v45, v40, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
            v47 = v_select32x8(v41, v_fmul32x8(v46, *(v256_u *)(v1 + 128)), *(v256_t *)v44);
            v48 = v_select32x8(v41, v_fmul32x8(v46, *(v256_u *)(v1 + 160)), *(v256_t *)v43);
            *(v256_t *)v42 = v_select32x8(v41, v_fmul32x8(v46, *(v256_u *)(v1 + 192)), *(v256_t *)v42);
            *(v256_t *)v43 = v48;
            *(v256_t *)v44 = v47;
            sub_140323580(&g_149090138);
            return;
        }
        v49 = v5;
        v50 = atomic_cas32((uint64_t)&g_149090138, v5, v5 + 256);
        v51 = v5 == v50;
        if (v5 != v50) {
            v5 = v51 ? v49 : (uint64_t)v50;
            continue;
        }
        v52 = ((uint32_t)*(uint64_u *)&g_149090140 >> 7) & 0xffffff;
        if (v52 != 0) {
            v53 = *(uint64_u *)&g_149090140;
            v54 = v52;
            for (;;) {
                if (v53 < 4294967296) {
                    pause();
                    v53 = *(uint64_u *)&g_149090140;
                } else {
                    v55 = atomic_cas64((uint64_t)&g_149090140, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v56 = v53 == v55;
                    v57 = v56 ? v53 : v55;
                    if (v53 == v57) goto L_b17;
                    v53 = v57;
                }
                if (v54 == 1) break;
                v54 = v54 - 1;
            }
        }
        v58 = *(uint64_u *)&g_149090140;
        do {
            *(uint64_u *)v4 = v58;
            for (; v58 <= 4294967295; v58 = *(uint64_u *)v4) {
                if ((uint8_t)sub_140006180(&g_149090140, 1, v4) != 0) goto L_b17;
            }
            v59 = atomic_cas64((uint64_t)&g_149090140, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
            v60 = v58 == v59;
            v58 = v60 ? v58 : v59;
        } while (*(uint64_u *)v4 != (uint64_t)v58);
    L_b17:
        v5 = v49;
    }
}
