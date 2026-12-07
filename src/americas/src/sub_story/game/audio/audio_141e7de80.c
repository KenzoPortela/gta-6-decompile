#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7de80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1414890f0.h"
#include "americas/src/sub_story/game/audio/audio_1424dbdd0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d1c0.h"

void sub_141e7de80(void *a1)
{
    uint64_t r14;
    struct s_144079490_0 *v1;
    uint32_t v2, v4, v7, v42, v46;
    struct s_1414890f0_0 *v3, *v38;
    uint64_t v5, v9, v11, v12, v14, v15, v16, v17, v29, v30, v31, v32, v33, v34, v41, v43, v44, v52, v56;
    uint8_t v6, v27, v39, v48;
    void *v8, *v10, *v20, *v22, *v23, *v26, *v35, *v37, *v40, *v47, *v49;
    struct s_141e7de80_32 *v13, *v18;
    int64_t v19, v21, v36;
    v256_t v24, v25, v50, v51;
    bool v28, v54;
    uint16_t v45;
    int32_t v53, v55;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)local_58 = 1;
    if ((uint8_t)sub_145a4d1c0(v1, a1, local_58) != 0) {
        if (*(uint16_u *)&local_58[16] != 0) {
            v2 = *(uint16_u *)&g_14763b980;
            v3 = (struct s_1414890f0_0 *)((r14 & 0xffffffffffffff00) | *(uint8_t *)&g_14763b970);
            v4 = 0;
            v5 = (uint64_t)local_58;
            v6 = (uint8_t)(uint64_t)v3;
            v7 = v2;
            do {
                v8 = *(ptr_u *)(v5 + 8);
                v9 = (uint64_t)v4 * 112;
                v10 = v8 + v9;
                if ((v6 & 1) == 0) {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = (uint16_t)v2;
                    v13 = *(ptr_u *)&g_14763b978;
                    v14 = *(uint64_u *)v10;
                    v15 = v12 * 112;
                    v16 = 0;
                    while (*(uint64_u *)((void *)v13 + v16) != v14) {
                        v16 = v16 + 112;
                        if (v15 == v16) {
                            v11 = v7;
                            goto L_b22;
                        }
                    }
                } else {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v13 = *(ptr_u *)&g_14763b978;
                    v14 = *(uint64_u *)v10;
                    v12 = (uint16_t)v2;
                    local_68 = v9;
                    v17 = v12;
                    v18 = v13;
                    v19 = v12;
                    do {
                        v17 = v17 >> 1;
                        v20 = (void *)v18 + v17 * 112;
                        if (*(uint64_u *)v20 < v14) {
                            v17 = ~v17 + v19;
                            v18 = v20 + 112;
                        }
                        v19 = v17;
                    } while (v19 > 0);
                    v3 = (struct s_1414890f0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
                    v9 = local_68;
                    v11 = v7;
                    if ((uint64_t)v18 == v12 * 112 + (uint64_t)v13 || v18->f0x0_64 != v14) goto L_b22;
                }
                v21 = v12;
                do {
                    v12 = v12 >> 1;
                    v22 = (void *)v13 + v12 * 112;
                    if (*(uint64_u *)v22 < v14) {
                        v12 = ~v12 + v21;
                        v13 = v22 + 112;
                    }
                    v21 = v12;
                } while (v21 > 0);
                v23 = v8 + v9;
                v13->f0x68_32 = *(uint32_u *)(v23 + 104);
                v24 = *(v256_u *)(v23 + 8);
                v25 = *(v256_u *)(v23 + 40);
                *(v256_u *)((void *)v13 + 72) = *(v256_u *)(v23 + 72);
                *(v256_u *)((void *)v13 + 40) = v25;
                *(v256_u *)((void *)v13 + 8) = v24;
                v11 = v2;
                goto continue_b48;
            L_b22:
                v26 = *(ptr_u *)&g_14763b978;
                v27 = (uint8_t)(uint64_t)v3 & 1;
                v28 = v27 == 0;
                if (v28) {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v29 = *(uint64_u *)v10;
                    v30 = (uint64_t)(uint16_t)v11 * 112;
                    v31 = 0;
                    while (*(uint64_u *)(v26 + v31) != v29) {
                        v31 = v31 + 112;
                        if (v30 == v31) goto L_b36;
                    }
                } else {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v32 = *(uint64_u *)v10;
                    v33 = (uint16_t)v11;
                    v34 = v33;
                    v35 = v26;
                    v36 = v33;
                    do {
                        v34 = v34 >> 1;
                        v37 = v35 + v34 * 112;
                        if (*(uint64_u *)v37 < v32) {
                            v34 = ~v34 + v36;
                            v35 = v37 + 112;
                        }
                        v36 = v34;
                    } while (v36 > 0);
                    if ((uint64_t)v35 == v33 * 112 + (uint64_t)v26 || *(uint64_u *)v35 != v32) goto L_b36;
                }
                v38 = (struct s_1414890f0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                v6 = v27;
                if (!v28) {
                    v3 = v38;
                    goto continue_b48;
                L_b36:
                    *(uint8_t *)&g_14763b970 = 0;
                    if ((uint16_t)v11 != *(uint16_u *)&g_14763b988) {
                        v39 = 0;
                        v40 = v26;
                    } else {
                        v41 = (uint16_t)v11;
                        local_68 = (uint64_t)v10;
                        v42 = v41 + 16;
                        local_5c = v42;
                        v40 = (void *)sub_144d9c140(8, v42 * 112);
                        v43 = v41 * 112;
                        memcpy(v40, v26, v43);
                        v44 = v43 + (uint64_t)v40;
                        if (v40 != NULL) {
                            *(uint64_u *)v44 = 0;
                            sub_1414890f0(v44 + 8);
                        }
                        *(uint64_u *)(v44 + 112) = 0;
                        sub_1414890f0(v44 + 120);
                        *(uint64_u *)(v44 + 224) = 0;
                        sub_1414890f0(v44 + 232);
                        *(uint64_u *)(v44 + 336) = 0;
                        sub_1414890f0(v44 + 344);
                        *(uint64_u *)(v44 + 448) = 0;
                        sub_1414890f0(v44 + 456);
                        *(uint64_u *)(v44 + 560) = 0;
                        sub_1414890f0(v44 + 568);
                        *(uint64_u *)(v44 + 672) = 0;
                        sub_1414890f0(v44 + 680);
                        *(uint64_u *)(v44 + 784) = 0;
                        sub_1414890f0(v44 + 792);
                        *(uint64_u *)(v44 + 896) = 0;
                        sub_1414890f0(v44 + 904);
                        *(uint64_u *)(v44 + 1008) = 0;
                        sub_1414890f0(v44 + 1016);
                        *(uint64_u *)(v44 + 1120) = 0;
                        sub_1414890f0(v44 + 1128);
                        *(uint64_u *)(v44 + 1232) = 0;
                        sub_1414890f0(v44 + 1240);
                        *(uint64_u *)(v44 + 1344) = 0;
                        sub_1414890f0(v44 + 1352);
                        *(uint64_u *)(v44 + 1456) = 0;
                        sub_1414890f0(v44 + 1464);
                        *(uint64_u *)(v44 + 1568) = 0;
                        sub_1414890f0(v44 + 1576);
                        *(uint64_u *)(v44 + 1680) = 0;
                        v3 = (struct s_1414890f0_0 *)(v44 + 1688);
                        sub_1414890f0(v3);
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        v11 = *(uint16_u *)&g_14763b980;
                        v45 = local_5c;
                        v39 = *(uint8_t *)&g_14763b970;
                        v10 = (void *)local_68;
                        *(ptr_u *)&g_14763b978 = v40;
                        *(uint16_u *)&g_14763b988 = v45;
                    }
                    v46 = v11 + 1;
                    v7 = v46;
                    v47 = v8 + v9;
                    v38 = (struct s_1414890f0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint16_u *)&g_14763b980 = v46;
                    v48 = v39 & 1;
                    v6 = v48;
                    v49 = v40 + (uint64_t)(uint16_t)v11 * 112;
                    *(uint64_u *)v49 = *(uint64_u *)v10;
                    v50 = *(v256_u *)(v47 + 40);
                    v51 = *(v256_u *)(v47 + 72);
                    *(v256_u *)(v49 + 8) = *(v256_u *)(v47 + 8);
                    *(v256_u *)(v49 + 40) = v50;
                    *(v256_u *)(v49 + 72) = v51;
                    *(uint32_u *)(v49 + 104) = *(uint32_u *)(v47 + 104);
                    if (v48 != 0) {
                        v11 = v7;
                        v3 = v38;
                        goto continue_b48;
                    }
                    v26 = v40;
                }
                if ((uint16_t)v7 == 0) {
                    v7 = 0;
                } else {
                    v52 = (uint16_t)v7;
                    sub_1424dbdd0(v26, v26 + v52 * 112, v52);
                    v7 = *(uint16_u *)&g_14763b980;
                    v6 = __clobbered_rdx;
                }
                *(uint8_t *)&g_14763b970 = 1;
                v11 = v7;
                v6 = 1;
                v3 = (struct s_1414890f0_0 *)(((uint64_t)v38 & 0xffffffffffffff00) | 1);
            continue_b48:
                v53 = v4 + 1;
                v54 = v53 >= *(uint16_u *)(v5 + 16);
                v55 = v54 ? 0 : v53;
                v5 = v54 ? 0 : v5;
                v4 = v55;
                v2 = v11;
            } while (((v5 != 0) | (v4 != 0)) != 0);
        }
    }
    if (*(uint16_u *)&local_58[18] != 0) {
        v56 = *(uint64_u *)&local_58[8];
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    return;
}
