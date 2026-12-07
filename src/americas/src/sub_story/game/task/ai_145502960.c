#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145502960.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1411d93d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9480.h"
#include "americas/src/sub_story/game/audio/audio_1411d95f0.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450092a0.h"

void sub_145502960(struct class_146545240 *a1)
{
    void *v1, *v2, *v6, *v15, *v27, *v38, *v42, *v57, *v64;
    struct s_145502960_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v23, v24, v26, v32, v33,
        v34, v35, v36, v37, v40, v41, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55, v56, v59, v60,
        v61, v62, v66, v67, v68, v69;
    uint128_t v12, v16, v39, v43, v54, v58;
    uint64_t v22, v25, v28, v31, v63, v70;
    struct s_145502960_35 *v29, *v30;
    struct s_145502960_37 *v48;
    struct s_1400746e0_0 *v65;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145502960_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v6 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        goto break_b9;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b9:
    v21 = *(uint32_u *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 12);
    a1->f0x440_32 = v21;
    v22 = *(uint64_u *)(v1 + 56) + 27;
    *(uint8_t *)v22 = *(uint8_t *)v22 | 0x80;
    a1->f0x598_16 = 256;
    a1->f0x59c_32 = 0;
    a1->f0x5a4_32 = 0;
    v23 = a1->f0x5b8_32;
    v24 = a1->f0x5c0_32;
    if (((v24 != 0) & (v23 != 0)) == 1) {
        v25 = 0;
        v26 = v24;
        do {
            v27 = (void *)a1->f0x5b0_64;
            v28 = v25 << 3;
            v29 = *(ptr_u *)(v27 + v28);
            if (v29 == NULL) goto continue_b15;
            do {
                v30 = (struct s_145502960_35 *)v29->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 16);
                v26 = v26 - 1;
                v29 = v30;
            } while (v29 != NULL);
            v27 = (void *)a1->f0x5b0_64;
        continue_b15:
            *(uint64_u *)(v27 + v28) = 0;
            v25 = v25 + 1;
        } while (v25 < v23 && v26 != 0);
    }
    a1->f0x5c0_32 = 0;
    sub_1411d95f0(a1);
    sub_1411d9480(a1, 9.8f);
    v31 = sub_144e98af0(a1->f0x8_64) + 26;
    *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
    v32 = v3->f0x30_32;
    if (v32 != 0) {
        v33 = v32 - 1;
        v34 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
        v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
        v37 = (v36 >> 16) ^ v36;
        v38 = (void *)v3->f0x38_64;
        v39 = (uint8_t)v37 & 0x7f;
        v40 = v37 >> 7;
        for (;;) {
            v41 = v40 & v33;
            v42 = v38 + (uint64_t)v41 * 144;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(v42 + ((uint64_t)v46 << 3) + 16) != v34) goto continue_145502ba8;
                    v47 = (v41 << 4) | v46;
                    if (v47 == -1) {
                        v48 = NULL;
                        goto break_b27;
                    }
                    v48 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v38 + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3));
                    goto break_b27;
                continue_145502ba8:
                    v49 = (v45 - 1) & v45;
                    v45 = v49;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                v48 = NULL;
                break;
            }
            v40 = v41 + 1;
        }
    break_b27:
        v50 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
        v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
        v53 = (v52 >> 16) ^ v52;
        v54 = (uint8_t)v53 & 0x7f;
        v55 = v53 >> 7;
        for (;;) {
            v56 = v55 & v33;
            v57 = v38 + (uint64_t)v56 * 144;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = (uint16_t)v59;
                do {
                    v61 = ctz32(v60);
                    if (*(uint32_u *)(v57 + ((uint64_t)v61 << 3) + 16) != v50) goto continue_145502c67;
                    v62 = (v56 << 4) | v61;
                    if (v62 == -1 || v48 == NULL) goto break_b39;
                    v63 = v61 & 0xf;
                    v64 = (void *)v3->f0x28_64;
                    if (*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)(v38 + (uint64_t)(v62 >> 4) * 144 + (v63 << 3) + 20) << 3)) == 0) goto break_b39;
                    v65 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, v64, v50, v63);
                    if (v65 == NULL) goto break_b39;
                    sub_1404610e0(&local_40, v48->f0xa4_32);
                    v66 = local_40;
                    local_44 = 0xffffffff;
                    sub_1400746e0(v65, v66, &local_44);
                    v67 = local_44;
                    if (((v67 != -1) & (v66 != 0)) != 1) goto break_b39;
                    if ((*(uint8_t *)(sub_144da1090(v65, v67, local_3c) + 64) & 8) == 0) goto break_b39;
                    a1->f0x223_8 = a1->f0x223_8 | 0x10;
                    goto break_b39;
                continue_145502c67:
                    v68 = (v60 - 1) & v60;
                    v60 = v68;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
            v55 = v56 + 1;
        }
    }
break_b39:
    if ((uint8_t)sub_1411d93d0(a1->f0x8_64) != 0) {
        v69 = *(uint32_u *)v2;
        if ((uint8_t)sub_1450092a0(v69) == 0) {
            v70 = sub_144db6340(v69) + 1714;
            *(uint8_t *)v70 = *(uint8_t *)v70 | 0x40;
            if ((uint8_t)sub_1450092a0(*(uint32_u *)v2) == 0) {
                sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 20, 0, 1, 5);
            }
        }
    }
    return;
}
