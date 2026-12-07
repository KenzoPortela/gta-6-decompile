#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3700.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/animation/animation_142bd1980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_141dc3700(void)
{
    uint32_t v1, v12, v16, v21, v23, v24, v25, v28, v30, v31, v32, v33, v36, v38, v39, v40, v43, v45,
        v46, v47, v49, v50, v53, v55, v56, v57, v62, v69, v72;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v22, *v26, *v29, *v34, *v37, *v41, *v44, *v54,
        *v61, *v63, *v66, *v68, *v70;
    uint64_t v3, v5, v14, v18, v19, v35, v48, v58, v59, v60, v64, v65;
    struct s_141dc3700_32 *v15;
    uint8_t v17, v51;
    struct s_141dc3700_33 *v20;
    uint128_t v27, v42;
    struct class_14619b600 *v52;
    struct s_141dc3700_34 *v67;
    struct s_141dc3700_35 *v71;
    bool v73;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint64_t local_70;

    v1 = *(uint32_u *)&g_149251228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149251230;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = v10 + 32;
                    v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                    do {
                        sub_144fefc30(v13);
                        v13 = v13 + 40;
                        v14 = v14 - 40;
                    } while (v14 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&g_14925122c = 0;
    local_70 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_70, local_88);
    v15 = *(ptr_u *)local_88;
    v16 = *(uint32_u *)&local_88[8];
    v17 = (v16 != -1) | (v15 != NULL);
    if (v17 != 1) {
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | v17;
    } else {
        v19 = v16;
        do {
            sub_144eaa740(v15->f0xc_32, v19, &local_8c);
            v20 = *(ptr_u *)sub_144da24a0(&g_1492510c8, local_8c);
            v21 = v20->f0x20_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x28_64;
                v23 = v21 - 1;
                v24 = 0xc79b66;
                for (;;) {
                    v25 = v24 & v23;
                    v26 = v22 + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, u128(0x6969696969696969, 0x6969696969696969)));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v29 + (uint64_t)v31 * 24) != 0x63cdb369) goto continue_141dc38a2;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                v33 = v21;
                                v34 = (void *)v20 + 40;
                                goto L_b24;
                            }
                            v35 = (uint64_t)v22 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                            sub_142bd1a40(*(uint32_u *)(v35 + 28), *(uint64_u *)(v35 + 32), 0x63cdb369);
                            v33 = v20->f0x20_32;
                            v34 = (void *)v20 + 40;
                            goto L_b24;
                        continue_141dc38a2:
                            v36 = (v30 - 1) & v30;
                            v30 = v36;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v24 = v25 + 1;
                }
            }
            v33 = v21;
            v34 = (void *)v20 + 40;
        L_b24:
            if (v33 == 0) goto L_b36;
            v37 = (void *)v20->f0x28_64;
            v38 = v33 - 1;
            v39 = 0xa89fb6;
            for (;;) {
                v40 = v39 & v38;
                v41 = v37 + (uint64_t)v40 * 400;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, u128(0x2626262626262626, 0x2626262626262626)));
                if (v43 != 0) {
                    v44 = v41 + 16;
                    v45 = (uint16_t)v43;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint32_u *)(v44 + (uint64_t)v46 * 24) != 0x544fdb26) goto continue_141dc390c;
                        v47 = (v40 << 4) | v46;
                        if (v47 == -1) goto L_b36;
                        v48 = (uint64_t)(v47 >> 4) * 400 + *(uint64_u *)v34 + (uint64_t)(v46 & 0xf) * 24;
                        sub_142bd1a40(*(uint32_u *)(v48 + 28), *(uint64_u *)(v48 + 32), 0x544fdb26);
                        goto L_b36;
                    continue_141dc390c:
                        v49 = (v45 - 1) & v45;
                        v45 = v49;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                v39 = v40 + 1;
            }
        L_b36:
            sub_144eaa760(local_88);
            v15 = *(ptr_u *)local_88;
            v50 = *(uint32_u *)&local_88[8];
            v51 = (v50 != -1) | (v15 != NULL);
            v19 = v50;
        } while (v51 != 0);
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | v51;
    }
    v52 = *(ptr_u *)&g_147bdfaa0;
    v52->vt->vf1(v52, 0, v18);
    v53 = *(uint32_u *)&g_149251228;
    v54 = *(ptr_u *)&g_149251230;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v53 & 0xfffffff) * 400;
    *(uint64_u *)&local_88[16] = v58;
    v59 = (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf) * 24;
    if (v59 == v58) {
        return;
    }
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_88[16] + 16;
    v60 = v59 + 16;
    do {
        v61 = v54 + v60;
        v62 = *(uint32_u *)(v61 + 12);
        if (v62 != 0) {
            v63 = *(ptr_u *)(v61 + 16);
            v64 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 5);
            v65 = 0;
            do {
                v66 = v63 + v65;
                sub_140694900(local_88, *(uint64_u *)(v66 + 24));
                v67 = *(ptr_u *)local_88;
                *(ptr_u *)v66 = v67;
                v68 = *(ptr_u *)&local_88[8];
                if (v68 != NULL) {
                    VCALL(v68, 2)(v68);
                    v67 = *(ptr_u *)v66;
                }
                if (v67 == NULL) goto continue_141dc3ad3;
                v69 = v67->f0x1c_32;
                *(uint32_u *)(v66 + 16) = v69 == 0 ? 0x7d8f3db3 : v69;
                v70 = v66 + 8;
                v71 = *(ptr_u *)v70;
                if (v71 != NULL && (uint8_t)(v71->f0x8_8 - 1) <= 1 && v71->f0x14_32 == 1) {
                    *(uint64_u *)v70 = *(uint64_u *)v71->f0x18_64;
                }
            continue_141dc3ad3:
                v65 = v65 + 40;
            } while (v64 != v65);
        }
        if (v56 == v55) {
            v72 = v55;
            goto continue_b62;
        }
        v72 = v56 + 1;
        for (;;) {
            v73 = v72 == v55;
            if (v72 >= v55) {
                if (v73) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v72 >> 4) * 400 + (v72 & 0xf)))) goto continue_b62;
            v72 = v72 + 1;
        }
        v72 = v55;
    continue_b62:
        v60 = (uint64_t)(v72 >> 4) * 400 + (v72 & 0xf) * 24 + 16;
        v56 = v72;
    } while (v60 != *(uint64_u *)&local_88[16]);
    return;
}
