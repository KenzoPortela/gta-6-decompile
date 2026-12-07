#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7cd20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1400967e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v7, v9, v13, v18, v21, v23, v24, v36, v45, v46, v53, v66, v67, v74, v75;
    uint32_t v4, v6, v14, v15, v16, v17, v20, v27, v30, v31, v32, v34, v35, v37, v40, v41, v42, v44, v50,
        v52, v55, v57, v58, v59, v61, v62, v63, v64, v65, v68, v70, v71, v72, v73, v76, v78;
    void *v5, *v10, *v12, *v19, *v51;
    struct s_1400967e0_32 *v8, *v11;
    struct s_1400967e0_33 *v22;
    struct s_1400967e0_34 *v25;
    uint8_t v26, v47, v48, v54;
    uint128_t v28, v29, v38, v39, v56;
    float v33, v43;
    struct s_1400967e0_35 *v49;
    int32_t v60, v79;
    bool v69, v77;
    uint8_t local_14d1[25];
    uint128_t local_14b8;
    uint8_t local_14a8[72];
    uint8_t local_1460[2056];
    uint8_t local_c58[3072];

    __chkstk();
    *(ptr_u *)&local_14a8[24] = a1;
    v1 = a2 - (uint64_t)a1;
    v2 = v1 >> 5;
    if ((int32_t)(uint32_t)(v1 >> 5) < 1) {
        return 5368;
    }
    v3 = *(uint64_u *)&local_14a8[24];
    *(uint64_u *)&local_14a8[56] = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    *(uint64_u *)&local_14a8[40] = v3 + 44;
    v4 = 0;
    do {
        v5 = *(ptr_u *)&local_14a8[24];
        *(uint32_u *)&local_14d1[21] = v4;
        *(uint64_u *)&local_14a8[48] = v2;
        *(uint64_u *)&local_14d1[1] = 0;
        v6 = (uint32_t)v2 < 128 ? (uint32_t)v2 : 128;
        v7 = (uint64_t)v4 << 5;
        *(uint64_u *)&local_1460[2048] = 128;
        *(uint64_u *)&local_14a8[64] = 128;
        *(uint32_u *)&local_14d1[17] = v6;
        v8 = v5 + v7;
        v9 = v6 << 5;
        v10 = (void *)v8 + v9;
        v11 = v8;
        v12 = (void *)(v7 + *(uint64_u *)&local_14a8[40]);
        v13 = 0;
        do {
            v14 = (uint32_t)(v9 >> 5) - 1;
            v15 = v14 > 7 ? 8 : v14;
            if (v8 == v11) {
                v16 = (uint32_t)(((uint64_t)v10 - (uint64_t)v8) >> 5);
                v17 = v16 - 1;
                v18 = v17 < 8 ? v17 : 8;
                if (v16 != 1) {
                    v19 = v12;
                    v20 = -v15;
                    do {
                        v21 = *(uint64_u *)(v19 - 12);
                        if (((v21 == 0) | ((*(uint8_t *)v19 & 1) == 0)) == 0) {
                            prefetch_nta(v21 + 40);
                        }
                        v19 = v19 + 32;
                        v20 = v20 + 1;
                    } while (v20 != 0);
                }
                v11 = (void *)v8 + (v18 << 5);
            }
            v22 = (struct s_1400967e0_33 *)v8->f0x0_64;
            if (((v22 == NULL) | ((v8->f0xc_8 & 1) == 0)) != 0) goto continue_b27;
            v23 = v8->f0x18_64;
            if (!(((uint32_t)0x759e >> ((uint32_t)(v23 >> 33) & 0xf)) & 1)) goto continue_b27;
            v24 = (v8->f0x10_64 >> 8) & *(uint64_u *)&local_14a8[56];
            if (v22->f0x28_64 == 0) {
                v25 = (struct s_1400967e0_34 *)v22->f0x20_64;
                if (v25 == NULL) goto continue_b27;
                if ((v23 & 0x1e00000000) == 0x400000000) {
                    if ((v22->f0xb4_32 & 0x3e) != 24) goto continue_b27;
                }
                v26 = v25->f0x84_8;
                if ((v26 & 8) != 0) {
                    v27 = *(uint32_u *)&g_149f36150;
                    v28 = *(uint128_t *)&g_149f36140;
                    v29 = *(uint128_t *)&g_149f36130;
                    v30 = *(uint32_u *)&g_149f36124;
                    v31 = *(uint32_u *)&g_149f3612c;
                    v32 = *(uint32_u *)&g_149f36128;
                    *(uint8_t *)local_14d1 = 0;
                    *(uint128_t *)local_14a8 = v28;
                    local_14b8 = v29;
                    v33 = f32_max_x86(as_f32((uint32_t)sub_144e7cd20(v8, v22, (void *)v8 + 16, v24 != 0, v32, v31, &local_14b8, local_14a8, v27, v30, 0, local_14d1)), 0.0f);
                    if (!(*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v22->f0x96_16 & 0xf) << 2)) > v33) && *(uint8_t *)local_14d1 == 0) {
                        v34 = *(uint64_u *)&local_14d1[1];
                        v35 = v34 + 1;
                        *(uint32_u *)&local_14a8[68] = v35;
                        v36 = (uint64_t)local_1460 + ((uint64_t)v34 << 4);
                        *(ptr_u *)v36 = v22;
                        *(float_u *)(v36 + 8) = v33;
                        *(uint64_u *)&local_14d1[1] = v35;
                    }
                } else {
                    if ((v26 & 0x40) != 0) goto continue_b27;
                    v37 = *(uint32_u *)&g_149f36150;
                    v38 = *(uint128_t *)&g_149f36140;
                    v39 = *(uint128_t *)&g_149f36130;
                    v40 = *(uint32_u *)&g_149f3612c;
                    v41 = *(uint32_u *)&g_149f36128;
                    *(ptr_u *)&local_14a8[32] = (void *)v8 + 16;
                    v42 = ((uint32_t)(v23 >> 39) & 2) | *(uint32_u *)&g_149f36124;
                    *(uint8_t *)local_14d1 = 0;
                    *(uint128_t *)local_14a8 = v38;
                    local_14b8 = v39;
                    v43 = f32_max_x86(as_f32((uint32_t)sub_144e7cd20(v8, v22, (void *)v8 + 16, v24 != 0, v41, v40, &local_14b8, local_14a8, v37, v42, 0, local_14d1)), 0.0f);
                    if (!(*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v22->f0x96_16 & 0xf) << 2)) > v43) && *(uint8_t *)local_14d1 == 0) {
                        v44 = v13 + 1;
                        *(uint32_u *)&local_14d1[13] = v44;
                        *(uint32_u *)&local_1460[2052] = v44;
                        v45 = (uint64_t)local_c58 + (uint64_t)(uint32_t)v13 * 24;
                        v46 = v45 + 16;
                        v47 = *(uint8_t *)v46;
                        *(ptr_u *)v45 = v22;
                        v48 = v22->f0x30_8;
                        v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
                        v50 = (uint32_t)(((uint64_t)v22 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                        v51 = *(ptr_u *)&local_14a8[32];
                        v52 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000;
                        v53 = ((uint64_t)v52 & 0xffffffffffffff00) | *(uint8_t *)&g_1476d558c;
                        *(uint32_u *)(v45 + 8) = (((uint32_t)v48 & 0x1f) << 17) | v50 | v52;
                        v54 = *(uint8_t *)&g_1476d5590;
                        *(float_u *)(v45 + 12) = v43;
                        *(uint8_t *)v46 = (((((uint64_t)1 << (v54 & 0x3f)) | ((uint64_t)1 << (v53 & 0x3f))) & (*(uint64_u *)v51 >> 8)) != 0) | (v47 & 0xfe);
                        v13 = *(uint32_u *)&local_14d1[13];
                    }
                }
            } else if ((((uint32_t)1 << ((uint8_t)(v23 >> 33) & 0xf)) & 0x101e) != 0) {
                v55 = *(uint32_u *)&g_149f36150;
                v56 = *(uint128_t *)&g_149f36130;
                v57 = *(uint32_u *)&g_149f36124;
                v58 = *(uint32_u *)&g_149f3612c;
                v59 = *(uint32_u *)&g_149f36128;
                *(uint128_t *)local_14a8 = *(uint128_t *)&g_149f36140;
                local_14b8 = v56;
                v22->f0xc8_32 = (uint32_t)sub_144e7cd20(v8, v22, (void *)v8 + 16, v24 != 0, v59, v58, &local_14b8, local_14a8, v55, v57, 0, 0);
            }
        continue_b27:
            v8 = (void *)v8 + 32;
            v9 = v9 - 32;
            v12 = v12 + 32;
        } while (v8 != v10);
        v60 = *(uint64_u *)&local_14a8[48];
        v61 = *(uint32_u *)&local_14d1[21];
        v62 = *(uint64_u *)&local_14d1[1];
        if ((uint32_t)v13 != 0) {
            v63 = *(uint32_u *)&g_149f160c4;
            v64 = *(uint32_u *)&g_149f160c0;
            v65 = v64 - v63;
            if (v64 != v63) {
                v66 = v65 >= (uint32_t)v13 ? (uint32_t)v13 : v65;
                v67 = v63;
                for (;;) {
                    v68 = atomic_cas32((uint64_t)&g_149f160c4, (uint32_t)v67, (uint32_t)(v66 + v67));
                    v69 = (uint32_t)v67 == v68;
                    v67 = v69 ? v67 : (uint64_t)v68;
                    if (v69) break;
                    v70 = v64 - (uint32_t)v67;
                    if (v64 == (uint32_t)v67) goto L_b36;
                    v66 = v70 >= (uint32_t)v13 ? (uint32_t)v13 : v70;
                }
                if ((uint32_t)v66 != 0) {
                    memcpy((uint64_t)(uint32_t)v67 * 24 + *(uint64_u *)&g_149f160c8, local_c58, ((uint64_t)(uint32_t)v66 * 24 - 24) / 24 * 24 + 24);
                }
            }
        }
    L_b36:
        if (v62 == 0) goto continue_b45;
        v71 = *(uint32_u *)&g_149f160f0;
        if (*(uint32_u *)&g_149f160f4 == v71) goto continue_b45;
        v72 = *(uint32_u *)&g_149f160f4;
        v73 = v71 - v72;
        if (v71 == v72) goto continue_b45;
        v74 = v73 >= v62 ? v62 : v73;
        v75 = v72;
        for (;;) {
            v76 = atomic_cas32((uint64_t)&g_149f160f4, (uint32_t)v75, (uint32_t)(v74 + v75));
            v77 = (uint32_t)v75 == v76;
            v75 = v77 ? v75 : (uint64_t)v76;
            if (v77) break;
            v78 = v71 - (uint32_t)v75;
            if (v71 == (uint32_t)v75) goto continue_b45;
            v74 = v78 >= v62 ? v62 : v78;
        }
        if ((uint32_t)v74 != 0) {
            memcpy((void *)&g_149f160f8 + ((uint64_t)(uint32_t)v75 << 4), local_1460, (uint64_t)(uint32_t)v74 << 4);
        }
    continue_b45:
        v79 = *(uint32_u *)&local_14d1[17];
        v4 = v61 + v79;
        v2 = (uint32_t)(v60 - v79);
    } while (v60 > v79);
    return v79;
}
