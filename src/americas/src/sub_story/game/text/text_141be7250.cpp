#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/scene/scene_14185d820.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/text/text_141f9a790.h"
#include "americas/src/sub_story/game/streaming/streaming_142014e60.h"
#include "americas/src/sub_story/game/text/text_142017b90.h"
#include "americas/src/sub_story/game/text/text_14201e960.h"
#include "americas/src/sub_story/game/text/text_142035d10.h"
#include "americas/src/sub_story/game/physics/physics_142673500.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/text/text_145829810.h"
#include "americas/src/sub_story/game/frontend/frontend_145888040.h"

void sub_141be7250(struct s_141be7250_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3, v7, v9, v10, v15, v17, v18, v19, v20, v23, v24, v25, v31, v32, v33, v34, v37, v38,
        v42, v43, v46, v47, v49, v50, v51, v52, v53, v59, v60, v67;
    uint64_t v4, v8, v12, v22, v30, v36, v44, v68, v69, v72, v73, v74, v75;
    uint128_t v5, v6, v11, v13, v14, v39, v40, v41, v45, v57, v58, v63, v66;
    uint8_t v16, v26, v35, v48, v55, v56, v62, v64, v65, v70, v77, v78, v79, v80, v82;
    uint32_t v21, v54;
    struct class_1463245e0 *v27;
    void *v28;
    struct s_140118360_2 *v29;
    bool v61, v71;
    struct s_1450cb0e0_0 *v76;
    struct s_145302dc0_1 *v81;
    struct s_142035d10_0 *v83;
    struct s_1450cb0e0_0 *v84;
    uint8_t local_188[32];
    uint8_t local_168;
    uint8_t local_159[225];
    uint8_t local_78[32];

    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = and256(v1, *(v256_u *)&g_1461613e0);
    *(v256_u *)&local_159[161] = v1;
    v3 = and256(v1, *(v256_u *)&g_146161420);
    *(v256_u *)local_188 = v2;
    *(v256_u *)&local_159[97] = v3;
    v4 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v3), 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v4 << 64) | v4) >> 32) & 1) != 0) {
        v5 = trunc128_256(v2);
        v6 = extract128_256(v2, 128);
    } else {
        *(uint32_u *)&local_159[21] = 0xffffffff;
        local_168 = 0;
        *(uint64_u *)&local_159[1] = 0;
        *(ptr_u *)&local_159[9] = a1;
        sub_141785bf0(((struct s_141785bf0_0 *)(&local_168)));
        sub_142017b90(a1);
        sub_141f9a790(a1);
        v7 = *(v256_u *)local_188;
        v5 = trunc128_256(v7);
        v6 = extract128_256(v7, 128);
    }
    v8 = v_truncsats32to16x4(v_eq64x2(*(uint128_u *)&local_159[97], 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v8 << 64) | v8) >> 48) & 1) == 0) {
        sub_145888040(a1);
        v9 = *(v256_u *)local_188;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_145829810(a1);
        v10 = *(v256_u *)local_188;
        v11 = trunc128_256(v10);
        v6 = extract128_256(v10, 128);
    } else {
        v11 = v5;
    }
    v12 = v_truncsats32to16x4(v_sgt64x2(v5, 0));
    v13 = ((uint128_t)v12 << 64) | v12;
    v14 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0)));
    v15 = concat256_128(v14, v14);
    v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128));
    if (((uint8_t)a2 & 2) != 0) {
        sub_142014e60(a1, (uint8_t)(((uint32_t)a2 & 4) >> 2), v16 & 1, (uint8_t)((uint32_t)(a2 >> 34) & 1));
        v17 = *(v256_u *)local_188;
        v11 = trunc128_256(v17);
        v6 = extract128_256(v17, 128);
    } else if ((v16 & 1) != 0) {
        sub_143344510(a1);
        v18 = *(v256_u *)local_188;
        v11 = trunc128_256(v18);
        v6 = extract128_256(v18, 128);
    }
    v19 = *(v256_u *)&local_159[161];
    v20 = and256(v19, *(v256_u *)&g_146161400);
    *(v256_u *)&local_159[129] = and256(v19, *(v256_u *)&g_1461613c0);
    *(v256_u *)&local_159[161] = v20;
    if ((a2 >> 10) & 1) {
        *(uint64_u *)&local_159[81] = 0;
        v21 = (uint32_t)a2 & 0x80004000;
        *(uint128_u *)&local_159[65] = 0;
        v22 = (((uint32_t)a2 >> 22) & 0x20) + ((((uint32_t)a2 >> 11) & 1) + ((uint64_t)(((uint32_t)a2 >> 12) & 3) << 2)) + 16;
        if (v21 != 0x80004000) {
            v23 = *(v256_u *)&local_159[129];
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v23, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0))));
            v25 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
            v26 = movemask32x8(v_shuffle64x4(v25, v25, 0, 2, 1, 3));
            sub_141a31e90(a1, v22, (v26 & 0x40) >> 6, (v26 & 2) >> 1, (v26 & 0x20) >> 5, v26 >> 7, ((uint64_t)(local_78)));
            if (v21 == 0x4000) {
                sub_142bffcc0(a1);
            }
        } else {
            v27 = (struct class_1463245e0 *)sub_144f97130(224);
            if (v27 != NULL) {
                ((struct class_1463245e0 *)(v27))->ctor();
            }
            v28 = (void *)a1->f0x18_64;
            v29 = (struct s_140118360_2 *)VCALL(v28, 27)(v28);
            v27->f0x18_64 = ((uint64_t)(sub_141153a10(((void *)(a1->f0x18_64)), v29)));
            sub_14044dba0(v27);
            sub_14044dc50(v27);
            sub_14044dbd0(v27);
            v30 = (uint64_t)local_159 & 0xfffffffffffffff0;
            if (v30 != 0) {
                *(ptr_u *)v30 = v27;
            }
            v31 = *(v256_u *)local_188;
            v32 = *(v256_u *)&local_159[129];
            *(ptr_u *)&local_159[65] = (void *)sub_142673500;
            *(ptr_u *)&local_159[73] = (void *)sub_1401167b0;
            *(uint64_u *)local_78 = v30;
            *(ptr_u *)&local_78[8] = (void *)sub_142673500;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_159[81] = (void *)sub_140004380;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v32, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(v31, v256(0, 0, 0, 0))));
            v34 = v_shuffle64x4(v33, v33, 0, 2, 1, 3);
            v35 = movemask32x8(v_shuffle64x4(v34, v34, 0, 2, 1, 3));
            sub_141a31e90(a1, v22, (v35 & 0x40) >> 6, (v35 & 2) >> 1, (v35 & 0x20) >> 5, v35 >> 7, ((uint64_t)(local_78)));
        }
        v36 = *(uint64_u *)&local_159[81];
        if (v36 != 0) {
            ((fn_t)v36)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        v37 = *(v256_u *)local_188;
        v38 = *(v256_u *)&local_159[161];
        v39 = trunc128_256(v38);
        v40 = extract128_256(v38, 128);
        v11 = trunc128_256(v37);
        v6 = extract128_256(v37, 128);
    } else {
        v39 = trunc128_256(v20);
        v40 = extract128_256(v20, 128);
    }
    v41 = v_truncsats32to16x8(v_eq64x4(concat256_128(v40, v39), v256(0, 0, 0, 0)));
    v42 = concat256_128(v41, v41);
    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) & 1) == 0) {
        sub_14185d820(a1);
        v43 = *(v256_u *)local_188;
        v39 = trunc128_256(*(v256_u *)&local_159[161]);
        v11 = trunc128_256(v43);
        v6 = extract128_256(v43, 128);
    }
    v44 = v_truncsats32to16x4(v_eq64x2(v39, 0));
    if (((uint8_t)v_truncsats32to16x4(((uint128_t)v44 << 64) | v44) & 1) == 0) {
        v45 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0)));
        v46 = concat256_128(v45, v45);
        sub_14201e960(a1, (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128)) >> 16) & 1);
        v47 = *(v256_u *)local_188;
        v11 = trunc128_256(v47);
        v6 = extract128_256(v47, 128);
    }
    v48 = (uint8_t)v_truncsats32to16x4(v13) & 1;
    if ((a2 >> 8) & 1) {
        sub_14311a120(a1);
        v49 = *(v256_u *)local_188;
        v11 = trunc128_256(v49);
        v6 = extract128_256(v49, 128);
    }
    v50 = *(v256_u *)&local_159[129];
    *(uint64_u *)&local_159[33] = 0;
    v51 = v_eq64x4(*(v256_u *)&local_159[97], v256(0, 0, 0, 0));
    *(ptr_u *)&local_159[97] = a1;
    v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v50, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0))));
    v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
    v54 = movemask32x8(v_shuffle64x4(v53, v53, 0, 2, 1, 3));
    v55 = (uint8_t)v54 & 0x10;
    v56 = ((uint8_t)v54 & 8) == 0;
    *(uint8_t *)&local_159[129] = v56;
    *(v256_u *)&local_159[193] = v51;
    *(uint128_t *)&local_159[17] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    *(uint8_t *)&local_159[41] = v56;
    ((void (*)(FD_ANYARGS))sub_145302dc0)(&local_159[25], a1,   &v57,   &v58);
    *(uint8_t *)&local_159[48] = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v51, v51, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1;
    *(uint32_u *)&local_159[33] = 3;
    *(uint8_t *)&local_159[49] = v48;
    if (v55 != 0) {
        *(uint8_t *)&local_159[43] = 1;
    }
    v59 = concat256_128(v_truncsats32to16x8(*(v256_u *)&local_159[193]), v_truncsats32to16x8(concat256_128(v57, v58)));
    v60 = *(v256_u *)&local_159[161];
    v61 = ((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128)) >> 32) & 1) == 0;
    if (v61) {
        *(uint8_t *)&local_159[44] = 1;
        v62 = 1;
    } else {
        v62 = v55 >> 4;
    }
    v63 = trunc128_256(*(v256_u *)local_188);
    v64 = (uint8_t)a2 >> 4;
    v65 = (uint8_t)a2 >> 5;
    v66 = v_truncsats32to16x8(v_eq64x4(v60, v256(0, 0, 0, 0)));
    v67 = concat256_128(v66, v66);
    v68 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v60), 0));
    v69 = v_truncsats32to16x4(((uint128_t)v68 << 64) | v68);
    v70 = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128)) >> 16) & 1;
    v71 = v70 == 0;
    if (v71) {
        *(uint8_t *)&local_159[42] = 1;
        *(uint8_t *)&local_159[46] = 1;
        if (((uint8_t)(v69 >> 16) & 1) != 0) {
            v72 = v_truncsats32to16x4(v_sgt64x2(v63, 0));
            sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v72 << 64) | v72) >> 16) & 1);
        } else {
            *(uint8_t *)&local_159[45] = 1;
            v73 = v_truncsats32to16x4(v_sgt64x2(v63, 0));
            sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v73 << 64) | v73) >> 16) & 1);
        }
    } else if (((uint8_t)(v69 >> 16) & 1) == 0) {
        *(uint8_t *)&local_159[45] = 1;
        v74 = v_truncsats32to16x4(v_sgt64x2(v63, 0));
        sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v74 << 64) | v74) >> 16) & 1);
    } else if (v62 != 0) {
        v75 = v_truncsats32to16x4(v_sgt64x2(v63, 0));
        sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v75 << 64) | v75) >> 16) & 1);
    }
    v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    v77 = v64 & 1;
    v78 = v65 & 1;
    v79 = (uint8_t)(a2 >> 33) & 1;
    if (v76 != NULL) {
        sub_1450cb0e0(v76, &local_159[25]);
    }
    v80 = *(uint8_t *)&local_159[129];
    v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[97]));
    *(uint128_t *)&local_159[17] = 0;
    *(uint64_u *)&local_159[33] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    *(uint8_t *)&local_159[41] = v80;
    sub_145302dc0(&local_159[25], v81);
    *(uint8_t *)&local_159[55] = ((uint8_t)a2 & 0x40) == 0;
    *(uint8_t *)&local_159[59] = !((a2 >> 9) & 1);
    *(uint32_u *)&local_159[33] = 3;
    *(uint8_t *)&local_159[60] = v79;
    *(uint8_t *)&local_159[58] = 1;
    *(uint8_t *)&local_159[56] = v77;
    *(uint8_t *)&local_159[57] = v78;
    *(uint16_u *)&local_159[53] = 256;
    v82 = (uint8_t)a2 & 8;
    if (v82 != 0) {
        *(uint8_t *)&local_159[51] = 1;
        *(uint8_t *)&local_159[63] = 1;
    }
    if (v61) {
        v83 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_159[97]));
        *(uint8_t *)&local_159[52] = 1;
        *(uint8_t *)&local_159[58] = 1;
        *(uint8_t *)&local_159[54] = 0;
        if (v70 != 0) {
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        } else {
            *(uint8_t *)&local_159[53] = 1;
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        }
    } else {
        v83 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_159[97]));
        if (v71) {
            *(uint8_t *)&local_159[53] = 1;
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        } else if (v82 != 0) {
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        }
    }
    v84 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v84 != NULL) {
        sub_1450cb0e0(v84, &local_159[25]);
    }
    sub_142035d10(v83);
    return;
}
