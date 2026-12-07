#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95ed0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

int8_t sub_141b95ed0(int16_t a1, void *a2, void *a3)
{
    struct s_141b95ed0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v27,
        v29, v30, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v47, v48, v51, v52, v53, v54,
        v57, v58, v59, v60, v61, v62, v63, v65, v66, v69, v70, v71, v72, v75, v76;
    void *v3, *v12, *v31, *v49, *v67;
    uint128_t v9, v13, v28, v32, v46, v50, v64, v68;
    struct s_141b95ed0_34 *v18, *v37, *v55;
    uint64_t v19, v22, v38, v56, v74;
    struct s_141b95ed0_38 *v73;
    uint32_t local_3c;

    v1 = (struct s_141b95ed0_32 *)sub_145289d30((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c426d8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v3 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_141b95f75;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) goto break_141b95feb;
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) goto break_141b95feb;
                v19 = v18->f0x60_64;
                local_3c = 0x3fffff;
                sub_1400bf810(v19, &local_3c, 0);
                v20 = local_3c;
                if ((~v20 & 0x3fffff) == 0) goto break_141b95feb;
                v21 = v20;
                *(uint32_u *)a2 = v21;
                v22 = v18->f0x60_64;
                *(uint64_u *)a3 = v22;
                return 1;
            continue_141b95f75:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
break_141b95feb:
    v24 = *(uint32_u *)(*(uint64_u *)&g_146c42658 + 104);
    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
    v27 = (v26 >> 16) ^ v26;
    v28 = (uint8_t)v27 & 0x7f;
    v29 = v27 >> 7;
    for (;;) {
        v30 = v29 & v4;
        v31 = v3 + (uint64_t)v30 * 144;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v33 != 0) {
            v34 = (uint16_t)v33;
            do {
                v35 = ctz32(v34);
                if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v24) goto continue_141b96057;
                v36 = (v30 << 4) | v35;
                if (v36 == -1) goto break_141b960cd;
                v37 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3));
                if (v37 == NULL) goto break_141b960cd;
                v38 = v37->f0x60_64;
                local_3c = 0x3fffff;
                sub_1400bf810(v38, &local_3c, 0);
                v39 = local_3c;
                if ((~v39 & 0x3fffff) == 0) goto break_141b960cd;
                v40 = v39;
                *(uint32_u *)a2 = v40;
                v22 = v37->f0x60_64;
                *(uint64_u *)a3 = v22;
                return 1;
            continue_141b96057:
                v41 = (v34 - 1) & v34;
                v34 = v41;
            } while (v34 != 0);
        }
        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
        v29 = v30 + 1;
    }
break_141b960cd:
    v42 = *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104);
    v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
    v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
    v45 = (v44 >> 16) ^ v44;
    v46 = (uint8_t)v45 & 0x7f;
    v47 = v45 >> 7;
    for (;;) {
        v48 = v47 & v4;
        v49 = v3 + (uint64_t)v48 * 144;
        v50 = *(uint128_t *)v49;
        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v51 != 0) {
            v52 = (uint16_t)v51;
            do {
                v53 = ctz32(v52);
                if (*(uint32_u *)(v49 + ((uint64_t)v53 << 3) + 16) != v42) goto continue_141b96139;
                v54 = (v48 << 4) | v53;
                if (v54 == -1) goto break_141b961af;
                v55 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) << 3));
                if (v55 == NULL) goto break_141b961af;
                v56 = v55->f0x60_64;
                local_3c = 0x3fffff;
                sub_1400bf810(v56, &local_3c, 0);
                v57 = local_3c;
                if ((~v57 & 0x3fffff) == 0) goto break_141b961af;
                v58 = v57;
                *(uint32_u *)a2 = v58;
                v22 = v55->f0x60_64;
                *(uint64_u *)a3 = v22;
                return 1;
            continue_141b96139:
                v59 = (v52 - 1) & v52;
                v52 = v59;
            } while (v52 != 0);
        }
        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
        v47 = v48 + 1;
    }
break_141b961af:
    v60 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
    v61 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
    v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
    v63 = (v62 >> 16) ^ v62;
    v64 = (uint8_t)v63 & 0x7f;
    v65 = v63 >> 7;
    for (;;) {
        v66 = v65 & v4;
        v67 = v3 + (uint64_t)v66 * 144;
        v68 = *(uint128_t *)v67;
        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v69 != 0) {
            v70 = (uint16_t)v69;
            do {
                v71 = ctz32(v70);
                if (*(uint32_u *)(v67 + ((uint64_t)v71 << 3) + 16) != v60) goto continue_141b9621b;
                v72 = (v66 << 4) | v71;
                if (v72 == -1) {
                    return 0;
                }
                v73 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v72 >> 4) * 144 + ((uint64_t)(v71 & 0xf) << 3) + 20) << 3));
                if (v73 == NULL) {
                    return 0;
                }
                v74 = v73->f0x60_64;
                local_3c = 0x3fffff;
                sub_1400bf810(v74, &local_3c, 0);
                v75 = local_3c;
                if ((~v75 & 0x3fffff) != 0) {
                    *(uint32_u *)a2 = v75;
                    v22 = v73->f0x60_64;
                    *(uint64_u *)a3 = v22;
                    return 1;
                }
                return 0;
            continue_141b9621b:
                v76 = (v70 - 1) & v70;
                v70 = v76;
            } while (v70 != 0);
        }
        if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
            return 0;
        }
        v65 = v66 + 1;
    }
}
