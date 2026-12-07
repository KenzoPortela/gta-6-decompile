#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ffe710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ffe710(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v14, *v21, *v28, *v29, *v30, *v32, *v35, *v37, *v38, *v39, *v40,
        *v42, *v44, *v46, *v47, *v48, *v49, *v51, *v53, *v55, *v56, *v57, *v58, *v60, *v62, *v64, *v65;
    uint32_t v2, v3, v15, v16, v17, v18, v19, v23, v25, v26, v31, v33, v41, v43, v50, v52, v59, v61;
    uint64_t v4, v5, v6, v7, v8, v11, v20, v27, v34, v36, v45, v54, v63, v66, v67, v68, v69;
    uint128_t v22, v24;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_148003060;
    v2 = *(uint32_u *)&g_148003058;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1936;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148003060 = v5;
    *(uint32_u *)&g_148003058 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1936;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1936 + (uint64_t)v1;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b25;
            v13 = *(ptr_u *)&g_148003060;
            v14 = v10 + v11 * 120;
            v15 = *(uint32_u *)v14;
            v16 = *(uint32_u *)&g_148003058 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (v19 >> 7) & v16;
            v21 = v13 + v20 * 1936;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v16;
                    v21 = v13 + v20 * 1936;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v19 & 0x7f;
            v28 = v21 + v27 * 120;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v14;
            *(uint32_u *)(v28 + 24) = *(uint32_u *)(v14 + 8);
            *(uint8_t *)(v28 + 28) = *(uint8_t *)(v14 + 12);
            v29 = v28 + 32;
            *(uint128_u *)v29 = 0;
            v30 = v14 + 20;
            v31 = *(uint32_u *)v30;
            v32 = v14 + 16;
            v33 = *(uint32_u *)v32;
            if (((v33 != 0) | (v31 == 0)) != 1) {
                local_60 = v7;
                sub_1427a3f40(v29, v31);
                v34 = *(uint32_u *)v30;
                v35 = v28 + 40;
                memcpy(*(uint64_u *)v35, *(uint64_u *)(v14 + 24), (v34 << 2) + (v34 << 3));
                v36 = *(uint64_u *)v35;
                *(uint64_u *)v29 = *(uint64_u *)v32;
                *(uint64_u *)v32 = 0;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v29 = v33;
                *(uint32_u *)(v28 + 36) = v31;
                *(uint32_u *)v30 = 0;
            }
            v37 = v28 + 40;
            *(uint64_u *)v37 = 0;
            v38 = v14 + 24;
            *(uint64_u *)v37 = *(uint64_u *)v38;
            *(uint64_u *)v38 = 0;
            *(uint32_u *)v32 = 0;
            v39 = v28 + 48;
            *(uint128_u *)v39 = 0;
            v40 = v14 + 36;
            v41 = *(uint32_u *)v40;
            v42 = v14 + 32;
            v43 = *(uint32_u *)v42;
            if (((v43 != 0) | (v41 == 0)) != 1) {
                local_60 = v7;
                sub_14290f6d0(v39, v41);
                v44 = v28 + 56;
                memcpy(*(uint64_u *)v44, *(uint64_u *)(v14 + 40), (uint64_t)*(uint32_u *)v40 << 5);
                v45 = *(uint64_u *)v44;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                *(uint64_u *)v42 = 0;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)(v28 + 52) = v41;
                *(uint32_u *)v40 = 0;
            }
            v46 = v28 + 56;
            *(uint64_u *)v46 = 0;
            v47 = v14 + 40;
            *(uint64_u *)v46 = *(uint64_u *)v47;
            *(uint64_u *)v47 = 0;
            *(uint32_u *)v42 = 0;
            v48 = v28 + 64;
            *(uint128_u *)v48 = 0;
            v49 = v14 + 52;
            v50 = *(uint32_u *)v49;
            v51 = v14 + 48;
            v52 = *(uint32_u *)v51;
            if (((v52 != 0) | (v50 == 0)) != 1) {
                local_60 = v7;
                sub_142779200(v48, v50);
                v53 = v28 + 72;
                memcpy(*(uint64_u *)v53, *(uint64_u *)(v14 + 56), (uint64_t)*(uint32_u *)v49 << 4);
                v54 = *(uint64_u *)v53;
                *(uint64_u *)v48 = *(uint64_u *)v51;
                *(uint64_u *)v51 = 0;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
            } else {
                *(uint32_u *)v48 = v52;
                *(uint32_u *)(v28 + 68) = v50;
                *(uint32_u *)v49 = 0;
            }
            v55 = v28 + 72;
            *(uint64_u *)v55 = 0;
            v56 = v14 + 56;
            *(uint64_u *)v55 = *(uint64_u *)v56;
            *(uint64_u *)v56 = 0;
            *(uint32_u *)v51 = 0;
            v57 = v28 + 80;
            *(uint128_u *)v57 = 0;
            v58 = v14 + 68;
            v59 = *(uint32_u *)v58;
            v60 = v14 + 64;
            v61 = *(uint32_u *)v60;
            if (((v61 != 0) | (v59 == 0)) != 1) {
                local_60 = v7;
                sub_14190d670(v57, v59);
                v62 = v28 + 88;
                memcpy(*(uint64_u *)v62, *(uint64_u *)(v14 + 72), (uint64_t)*(uint32_u *)v58 << 3);
                v63 = *(uint64_u *)v62;
                *(uint64_u *)v57 = *(uint64_u *)v60;
                *(uint64_u *)v60 = 0;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
            } else {
                *(uint32_u *)v57 = v61;
                *(uint32_u *)(v28 + 84) = v59;
                *(uint32_u *)v58 = 0;
            }
            v64 = v28 + 88;
            *(uint64_u *)v64 = 0;
            v65 = v14 + 72;
            *(uint64_u *)v64 = *(uint64_u *)v65;
            *(uint64_u *)v65 = 0;
            *(uint32_u *)v60 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = v7;
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(uint32_u *)(v28 + 96) = 0;
            }
            *(uint32_u *)(v28 + 96) = *(uint32_u *)(v14 + 80);
            *(uint128_u *)(v28 + 100) = *(uint128_u *)(v14 + 84);
            *(uint32_u *)(v28 + 116) = *(uint32_u *)(v14 + 100);
            *(uint64_u *)(v28 + 120) = *(uint64_u *)(v14 + 104);
            *(uint32_u *)(v28 + 128) = *(uint32_u *)(v14 + 112);
            *(uint8_t *)v12 = 128;
            *(uint32_u *)v58 = 0;
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)v60 = 0;
            *(uint64_u *)v65 = 0;
            *(uint32_u *)v49 = 0;
            v67 = *(uint64_u *)v56;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
            *(uint32_u *)v51 = 0;
            *(uint64_u *)v56 = 0;
            *(uint32_u *)v40 = 0;
            v68 = *(uint64_u *)v47;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v47 = 0;
            *(uint32_u *)v30 = 0;
            v69 = *(uint64_u *)v38;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)v32 = 0;
            *(uint64_u *)v38 = 0;
        continue_b25:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 1936;
    } while ((uint64_t)v9 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
