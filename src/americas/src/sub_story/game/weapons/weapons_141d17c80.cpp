#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/text/text_141be7250.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/weapons/weapons_142015060.h"
#include "americas/src/sub_story/game/weapons/weapons_14201e770.h"
#include "americas/src/sub_story/game/weapons/weapons_142035e20.h"
#include "americas/src/sub_story/game/task/ai_142672ce0.h"
#include "americas/src/sub_story/game/physics/physics_142673500.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0480.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"
#include "americas/src/sub_story/game/audio/audio_1458bb8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145cc3030.h"
#include "americas/src/sub_story/game/weapons/weapons_145edb9d0.h"

void sub_141d17c80(struct s_141d17c90_0 *a1, uint64_t a2)
{
    sub_141d17c90(a1, a2); return;
}

void sub_141d17c90(struct s_141d17c90_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3, v5, v6, v13, v14, v15, v16, v21, v23, v24, v25, v26, v27, v28, v31, v33, v35, v37,
        v38, v39, v42, v43, v47, v48, v51, v52, v54, v55, v56, v57, v58, v62, v64, v73;
    uint64_t v4, v12, v18, v29, v36, v41, v49, v74, v75, v78;
    uint128_t v7, v8, v9, v10, v11, v17, v19, v20, v44, v45, v46, v50, v63, v72;
    uint8_t v22, v40, v53, v60, v61, v65, v66, v68, v69, v70, v71, v76, v80, v81;
    uint32_t v30, v59;
    void *v32;
    struct class_1463245e0 *v34;
    bool v67, v77;
    struct s_1450cb0e0_0 *v79;
    struct s_1450cb0e0_0 *v82;
    uint8_t local_168;
    uint8_t local_159[161];
    uint8_t local_b8[96];

    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = and256(v1, *(v256_u *)&g_146161420);
    v3 = and256(v1, *(v256_u *)&g_1461613e0);
    *(v256_u *)&local_159[129] = v1;
    *(v256_u *)&local_159[97] = v3;
    *(v256_u *)&local_b8[32] = v2;
    v4 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v2), 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v4 << 64) | v4) >> 32) & 1) == 0) {
        *(uint32_u *)&local_159[21] = 0xffffffff;
        local_168 = 1;
        *(uint64_u *)&local_159[1] = 0;
        *(ptr_u *)&local_159[9] = a1;
        sub_141785bf0(((struct s_141785bf0_0 *)(&local_168)));
        sub_141785c80(a1);
        sub_145edb9d0(a1);
        sub_145cc3030(a1);
        v5 = *(v256_u *)&local_159[129];
        v6 = *(v256_u *)&local_159[97];
        v7 = trunc128_256(*(v256_u *)&local_b8[32]);
        v8 = trunc128_256(v5);
        v9 = trunc128_256(v6);
        v10 = extract128_256(v6, 128);
        v11 = extract128_256(v5, 128);
    } else {
        v7 = trunc128_256(v2);
        v8 = trunc128_256(v1);
        v9 = trunc128_256(v3);
        v10 = extract128_256(v3, 128);
        v11 = extract128_256(v1, 128);
    }
    v12 = v_truncsats32to16x4(v_eq64x2(v7, 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v12 << 64) | v12) >> 48) & 1) == 0) {
        sub_145866a60(a1);
        v13 = *(v256_u *)&local_159[129];
        v14 = *(v256_u *)&local_159[97];
        v9 = trunc128_256(v14);
        v8 = trunc128_256(v13);
        v10 = extract128_256(v14, 128);
        v11 = extract128_256(v13, 128);
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_1457d0480(a1);
        v15 = *(v256_u *)&local_159[129];
        v16 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v16);
        v10 = extract128_256(v16, 128);
        v8 = trunc128_256(v15);
        v11 = extract128_256(v15, 128);
    } else {
        v17 = v9;
    }
    v18 = v_truncsats32to16x4(v_sgt64x2(v9, 0));
    v19 = ((uint128_t)v18 << 64) | v18;
    v20 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0)));
    v21 = concat256_128(v20, v20);
    v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128));
    if (((uint8_t)a2 & 2) != 0) {
        sub_142015060(a1, (uint8_t)(((uint32_t)a2 & 4) >> 2), v22 & 1, (uint8_t)((uint32_t)(a2 >> 34) & 1));
        v23 = *(v256_u *)&local_159[129];
        v24 = *(v256_u *)&local_159[97];
        v8 = trunc128_256(v23);
        v11 = extract128_256(v23, 128);
        v17 = trunc128_256(v24);
        v10 = extract128_256(v24, 128);
    } else if ((v22 & 1) != 0) {
        sub_143344650(a1);
        v25 = *(v256_u *)&local_159[129];
        v26 = *(v256_u *)&local_159[97];
        v8 = trunc128_256(v25);
        v11 = extract128_256(v25, 128);
        v17 = trunc128_256(v26);
        v10 = extract128_256(v26, 128);
    }
    v27 = concat256_128(v11, v8);
    *(v256_u *)&local_b8[64] = and256(v27, *(v256_u *)&g_1461613c0);
    v28 = and256(v27, *(v256_u *)&g_146161400);
    *(v256_u *)&local_159[129] = v28;
    if ((a2 >> 10) & 1) {
        *(uint64_u *)&local_159[81] = 0;
        *(uint128_u *)&local_159[65] = 0;
        v29 = (((uint32_t)a2 >> 22) & 0x20) + ((((uint32_t)a2 >> 11) & 1) + ((uint64_t)(((uint32_t)a2 >> 12) & 3) << 2)) + 16;
        v30 = (uint32_t)a2 & 0x80004000;
        if (v30 == 0x4000) {
            sub_142bff5c0(a1);
            v31 = *(v256_u *)&local_159[97];
            v17 = trunc128_256(v31);
            v10 = extract128_256(v31, 128);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        } else if (v30 != 0x80004000) {
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        } else {
            v32 = (void *)sub_142b02290(((struct s_14057b330_32 *)(a1)));
            v33 = *(v256_u *)&local_159[97];
            if (v32 == NULL) {
                v17 = trunc128_256(v33);
                v10 = extract128_256(v33, 128);
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            } else {
                v34 = (struct class_1463245e0 *)sub_144f97130(224);
                if (v34 == NULL) {
                    VCALL(v32, 3)(v32, 1);
                    v35 = *(v256_u *)&local_159[97];
                    v17 = trunc128_256(v35);
                    v10 = extract128_256(v35, 128);
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                } else {
                    ((struct class_1463245e0 *)(v34))->ctor();
                    v34->f0x14_32 = 0;
                    v34->f0x10_32 = a1->f0x30_32;
                    v34->f0x18_64 = (uint64_t)v32;
                    sub_14044dba0(v34);
                    sub_14044dc50(v34);
                    sub_14044dbd0(v34);
                    v36 = (uint64_t)local_159 & 0xfffffffffffffff0;
                    if (v36 != 0) {
                        *(ptr_u *)v36 = v34;
                    }
                    v37 = *(v256_u *)&local_159[97];
                    *(uint64_u *)local_b8 = v36;
                    *(ptr_u *)&local_159[65] = (void *)sub_142673500;
                    *(ptr_u *)&local_159[73] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_b8[8] = (void *)sub_142673500;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_159[81] = (void *)sub_140004380;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    v17 = trunc128_256(v37);
                    v10 = extract128_256(v37, 128);
                }
            }
        }
        v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(*(v256_u *)&local_b8[64], v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0))));
        v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
        v40 = movemask32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3));
        sub_142672ed0(a1, v29, (v40 & 0x40) >> 6, 1, (v40 & 2) >> 1, (v40 & 0x20) >> 5, v40 >> 7, ((uint64_t)(local_b8)));
        v41 = *(uint64_u *)&local_159[81];
        if (v41 != 0) {
            ((fn_t)v41)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        v42 = *(v256_u *)&local_159[97];
        v43 = *(v256_u *)&local_159[129];
        v44 = trunc128_256(v43);
        v45 = extract128_256(v43, 128);
        v17 = trunc128_256(v42);
        v10 = extract128_256(v42, 128);
    } else {
        v44 = trunc128_256(v28);
        v45 = extract128_256(v28, 128);
    }
    v46 = v_truncsats32to16x8(v_eq64x4(concat256_128(v45, v44), v256(0, 0, 0, 0)));
    v47 = concat256_128(v46, v46);
    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128)) & 1) == 0) {
        sub_1458bb8f0(a1);
        v48 = *(v256_u *)&local_159[97];
        v44 = trunc128_256(*(v256_u *)&local_159[129]);
        v17 = trunc128_256(v48);
        v10 = extract128_256(v48, 128);
    }
    v49 = v_truncsats32to16x4(v_eq64x2(v44, 0));
    if (((uint8_t)v_truncsats32to16x4(((uint128_t)v49 << 64) | v49) & 1) == 0) {
        v50 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0)));
        v51 = concat256_128(v50, v50);
        sub_14201e770(a1, (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 16) & 1);
        v52 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v52);
        v10 = extract128_256(v52, 128);
    }
    v53 = (uint8_t)v_truncsats32to16x4(v19) & 1;
    if ((a2 >> 8) & 1) {
        sub_143119e00(a1);
        v54 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v54);
        v10 = extract128_256(v54, 128);
    }
    v55 = *(v256_u *)&local_b8[64];
    *(uint64_u *)&local_159[33] = 0;
    v56 = v_eq64x4(*(v256_u *)&local_b8[32], v256(0, 0, 0, 0));
    v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v55, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0))));
    v58 = v_shuffle64x4(v57, v57, 0, 2, 1, 3);
    *(uint128_t *)&local_159[17] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    v59 = movemask32x8(v_shuffle64x4(v58, v58, 0, 2, 1, 3));
    v60 = (uint8_t)v59 & 0x10;
    v61 = ((uint8_t)v59 & 8) == 0;
    *(uint8_t *)&local_159[41] = v61;
    *(uint8_t *)&local_159[97] = v61;
    *(ptr_u *)&local_159[17] = a1;
    *(uint8_t *)&local_159[48] = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1;
    *(uint32_u *)&local_159[33] = 2;
    *(uint8_t *)&local_159[49] = v53;
    if (v60 != 0) {
        *(uint8_t *)&local_159[43] = 1;
    }
    v62 = *(v256_u *)&local_159[129];
    v63 = v_truncsats32to16x8(v56);
    v64 = concat256_128(v63, v63);
    v65 = (uint8_t)a2 >> 4;
    v66 = (uint8_t)a2 >> 5;
    v67 = ((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128)) >> 32) & 1) == 0;
    if (v67) {
        *(uint8_t *)&local_159[44] = 1;
        v68 = 1;
    } else {
        v68 = v60 >> 4;
    }
    v69 = v65 & 1;
    v70 = v66 & 1;
    v71 = (uint8_t)(a2 >> 33) & 1;
    v72 = v_truncsats32to16x8(v_eq64x4(v62, v256(0, 0, 0, 0)));
    v73 = concat256_128(v72, v72);
    v74 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v62), 0));
    v75 = v_truncsats32to16x4(((uint128_t)v74 << 64) | v74);
    v76 = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128)) >> 16) & 1;
    v77 = v76 == 0;
    if (v77) {
        *(uint8_t *)&local_159[42] = 1;
        *(uint8_t *)&local_159[46] = 1;
        if (((uint8_t)(v75 >> 16) & 1) == 0) {
            *(uint8_t *)&local_159[45] = 1;
        }
    } else if (((uint8_t)(v75 >> 16) & 1) == 0) {
        *(uint8_t *)&local_159[45] = 1;
    } else if (v68 == 0) goto L_b40;
    v78 = v_truncsats32to16x4(v_sgt64x2(v17, 0));
    sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v78 << 64) | v78) >> 16) & 1);
    v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v79 != NULL) {
        sub_1450cb0e0(v79, &local_159[25]);
    }
L_b40:
    v80 = *(uint8_t *)&local_159[97];
    *(uint8_t *)&local_159[55] = ((uint8_t)a2 & 0x40) == 0;
    *(uint8_t *)&local_159[59] = !((a2 >> 9) & 1);
    *(uint128_t *)&local_159[17] = 0;
    *(uint64_u *)&local_159[33] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint16_u *)&local_159[53] = 256;
    *(uint16_u *)&local_159[61] = 0;
    *(uint8_t *)&local_159[41] = v80;
    *(ptr_u *)&local_159[17] = a1;
    *(uint32_u *)&local_159[33] = 2;
    *(uint8_t *)&local_159[60] = v71;
    *(uint8_t *)&local_159[58] = 1;
    *(uint8_t *)&local_159[56] = v69;
    *(uint8_t *)&local_159[57] = v70;
    *(uint8_t *)&local_159[63] = 1;
    v81 = (uint8_t)a2 & 8;
    if (v81 != 0) {
        *(uint8_t *)&local_159[51] = 1;
    }
    if (v67) {
        *(uint8_t *)&local_159[52] = 1;
        *(uint8_t *)&local_159[58] = 1;
        *(uint8_t *)&local_159[54] = 0;
        if (v76 == 0) {
            *(uint8_t *)&local_159[53] = 1;
        }
    } else if (v77) {
        *(uint8_t *)&local_159[53] = 1;
    } else if (v81 == 0) {
        sub_142035e20(a1);
        return;
    }
    sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
    v82 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v82 == NULL) {
        sub_142035e20(a1);
        return;
    }
    sub_1450cb0e0(v82, &local_159[25]);
    sub_142035e20(a1);
    return;
}
