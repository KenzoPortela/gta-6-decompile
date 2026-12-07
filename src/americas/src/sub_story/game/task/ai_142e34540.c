#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e34540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142e34540(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v27, v31, v35, v36,
        v37, v38, v40, v42, v44;
    bool v3, v41, v46, v50;
    struct s_142e34540_32 *v4;
    void *v13, *v17, *v20, *v33;
    uint128_t v14, v18, v25, v26;
    struct s_142e34540_33 *v24;
    struct s_142e34540_34 *v28;
    uint64_t v29, v34, v39;
    struct s_1452dfd90_0 *v30;
    struct s_142e34540_35 *v32;
    int64_t v43, v45, v47, v48, v49;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = *(uint32_u *)&g_147c36690;
            if (v6 == 0) {
                sub_140323580(&g_147c73a38); return;
            }
            v7 = v5 & 0x1ffff;
            v8 = v6 - 1;
            v9 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = *(ptr_u *)&g_147c36698;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = v13 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v20 + (v22 << 4)) != v9) goto continue_142e346ef;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v24 = *(ptr_u *)(v13 + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24);
                        if (v24 == NULL) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        sub_14104de60(v24, &local_48, 0);
                        v25 = v_fsub32x4(*(uint128_t *)a2, local_48);
                        v26 = v_fmul32x4(v25, v25);
                        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v27 = v24->f0x7c4_32;
                        if (v27 != 0) {
                            v28 = (void *)v24 + 2000;
                            v29 = (uint64_t)v27 * 112;
                            for (;;) {
                                if (v28->f0x30_64 == (uint64_t)a1) break;
                                if (v29 == 112) goto L_b37;
                                v28 = (void *)v28 + 112;
                                v29 = v29 - 112;
                            }
                            if ((v28->f0x3c_8 & 2) != 0) {
                                sub_140323580(&g_147c73a38); return;
                            }
                            sub_140004b40(&g_14abbf350);
                            v30 = (struct s_1452dfd90_0 *)v28->f0x30_64;
                            if (v30 != NULL) {
                                sub_1452dfd90(v30, (void *)v28 + 48);
                            }
                            v28->f0x30_64 = 0;
                            sub_144d9dab0(&g_14abbf350);
                        }
                    L_b37:
                        v31 = v24->f0xb4_32;
                        if (v31 == 0) {
                            sub_140323580(&g_147c73a38); return;
                        }
                        v32 = *(ptr_u *)&g_14abbe8c8;
                        v33 = (void *)v24 + 192;
                        v34 = (uint64_t)v31 * 112;
                        for (;;) {
                            v35 = *(uint32_u *)v33;
                            if (v35 == 0x1ffff) goto continue_b43;
                            v36 = v35 & 0x1ffff;
                            v37 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v36 << 2));
                            if ((~v37 & v32->f0x30_32) != 0) goto continue_b43;
                            if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) goto continue_b43;
                            if (v36 * v32->f0x8_32 + v32->f0x0_64 == (uint64_t)a1) {
                                *(uint128_t *)(v33 + 16) = *(uint128_t *)a2;
                                sub_140323580(&g_147c73a38); return;
                            }
                        continue_b43:
                            if (v34 == 112) {
                                sub_140323580(&g_147c73a38); return;
                            }
                            v33 = v33 + 112;
                            v34 = v34 - 112;
                        }
                    continue_142e346ef:
                        v38 = (v21 - 1) & v21;
                        v21 = v38;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            sub_140323580(&g_147c73a38); return;
        }
        v39 = v1;
        v40 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v43 = *(uint64_u *)&g_147c73a40;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = *(uint64_u *)&g_147c73a40;
            } else {
                v45 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v46 = v43 == v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) goto L_b17;
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_147c73a40;
        do {
            local_50 = v48;
            for (; v48 <= 4294967295; v48 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_50) != 0) goto L_b17;
            }
            v49 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (local_50 != (uint64_t)v48);
    L_b17:
        v1 = v39;
    }
}
