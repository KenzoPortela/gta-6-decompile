#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e34870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_142e34870(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v19, v20, v23, v25, v26, v27, v29,
        v33, v34, v35, v36, v42, v44, v46, v48, v50;
    bool v3, v47, v52, v56;
    struct s_142e34870_32 *v4;
    uint64_t v5, v30, v31, v45;
    void *v10, *v17, *v21, *v24, *v32, *v37, *v39;
    uint128_t v18, v22;
    struct s_142e34870_33 *v28;
    uint8_t v38, v40;
    struct s_142e34870_34 *v41;
    struct s_1452dfd90_0 *v43;
    int64_t v49, v51, v53, v54, v55;
    uint64_t local_48;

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
            v5 = v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = ((uint64_t)a1 - v5) / v6;
            v8 = *(uint32_u *)&g_147c36690;
            if (v8 == 0) {
                v9 = 0;
                sub_140323580(&g_147c73a38);
                return v9;
            }
            v10 = (void *)v4->f0x28_64;
            v11 = v7 & 0x1ffff;
            v12 = v8 - 1;
            v13 = (*(uint32_u *)(v10 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = *(ptr_u *)&g_147c36698;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & v12;
                v21 = v17 + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = v21 + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(v24 + (v26 << 4)) != v13) goto continue_142e34a23;
                        v27 = (v20 << 4) | v26;
                        if (v27 == -1) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v28 = *(ptr_u *)(v17 + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                        if (v28 == NULL) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v29 = v28->f0xb4_32;
                        if (v29 == 0) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v30 = (uint64_t)v29 * 0xffffffffffffff90;
                        v31 = 192;
                        for (;;) {
                            v32 = (void *)v28 + v31;
                            v33 = *(uint32_u *)v32;
                            if (v33 == 0x1ffff) goto continue_142e34ac4;
                            v34 = v33 & 0x1ffff;
                            v35 = *(uint32_u *)(v10 + ((uint64_t)v34 << 2));
                            if ((~v35 & v4->f0x30_32) != 0) goto continue_142e34ac4;
                            v36 = v35 & 0x7fe0000;
                            if (v36 != (v33 & 0xfffe0000) || v34 * v6 + v5 != (uint64_t)a1) goto continue_142e34ac4;
                            v37 = v32 + 4;
                            v38 = *(uint8_t *)v37;
                            v9 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                            if ((v38 & 0x10) >> 4 == a2) {
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            v39 = v32 + 5;
                            v40 = *(uint8_t *)v39;
                            if ((v40 & 1) != 0) {
                                if (a2 != 0) {
                                    v9 = 0;
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                *(uint8_t *)v37 = v38 & 0xef;
                                v41 = (struct s_142e34870_34 *)sub_1414ac5a0(v28, a1);
                                if (v41 == NULL) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                v42 = v41->f0x3c_32;
                                if ((~v42 & 0x1000002) != 0) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                *(uint8_t *)v39 = v40 & 0xfe;
                                v41->f0x3c_32 = v42 & 0xfffffffd;
                            } else {
                                *(uint8_t *)v37 = (a2 << 4) | (v38 & 0xef);
                                v41 = (struct s_142e34870_34 *)sub_1414ac5a0(v28, a1);
                                if (v41 == NULL) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                            }
                            if (v41->f0x30_64 == 0) {
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            sub_140004b40(&g_14abbf350);
                            v43 = (struct s_1452dfd90_0 *)v41->f0x30_64;
                            if (v43 != NULL) {
                                sub_1452dfd90(v43, (void *)v41 + 48);
                            }
                            v41->f0x30_64 = 0;
                            sub_144d9dab0(&g_14abbf350);
                            sub_140323580(&g_147c73a38);
                            return v9;
                        continue_142e34ac4:
                            if (v30 + v31 == 80) {
                                v9 = 0;
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            v31 = v31 + 112;
                        }
                    continue_142e34a23:
                        v44 = (v25 - 1) & v25;
                        v25 = v44;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
            v9 = 0;
            sub_140323580(&g_147c73a38);
            return v9;
        }
        v45 = v1;
        v46 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v49 = *(uint64_u *)&g_147c73a40;
        v50 = v48;
        while (v50 != 0) {
            if (v49 < 4294967296) {
                pause();
                v49 = *(uint64_u *)&g_147c73a40;
            } else {
                v51 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v52 = v49 == v51;
                v53 = v52 ? v49 : v51;
                if (v49 == v53) goto L_b17;
                v49 = v53;
            }
            v50 = v50 - 1;
        }
        v54 = *(uint64_u *)&g_147c73a40;
        do {
            local_48 = v54;
            for (; v54 <= 4294967295; v54 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_48) != 0) goto L_b17;
            }
            v55 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (local_48 != (uint64_t)v54);
    L_b17:
        v1 = v45;
    }
}
