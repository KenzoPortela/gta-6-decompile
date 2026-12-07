#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1a3e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/system/system_1424dd0e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591add0.h"

void sub_141e1a3e0(void *a1)
{
    uint64_t r14;
    struct s_144079490_0 *v1;
    uint32_t v2, v5, v7, v42, v46;
    struct s_144e72fd0_0 *v3, *v39;
    uint64_t v4, v9, v11, v13, v14, v15, v16, v17, v20, v23, v29, v30, v31, v32, v33, v34, v37, v43, v44,
        v50, v54;
    uint8_t v6, v27, v40, v48;
    void *v8, *v10, *v21, *v24, *v25, *v26, *v35, *v38, *v41, *v47, *v49;
    struct s_141e1a3e0_32 *v12, *v18;
    int64_t v19, v22, v36;
    bool v28, v52;
    uint16_t v45;
    int32_t v51, v53;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)local_58 = 1;
    if ((uint8_t)sub_14591add0(v1, a1, local_58) != 0) {
        if (*(uint16_u *)&local_58[16] != 0) {
            v2 = *(uint16_u *)&g_14763b960;
            v3 = (struct s_144e72fd0_0 *)((r14 & 0xffffffffffffff00) | *(uint8_t *)&g_14763b950);
            v4 = (uint64_t)local_58;
            v5 = 0;
            v6 = (uint8_t)(uint64_t)v3;
            v7 = v2;
            do {
                v8 = *(ptr_u *)(v4 + 8);
                v9 = (uint64_t)v5 * 48;
                v10 = v8 + v9;
                if ((v6 & 1) == 0) {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = *(ptr_u *)&g_14763b958;
                    v13 = *(uint64_u *)v10;
                    v14 = (uint64_t)((uint32_t)(uint16_t)v2 << 4) * 3;
                    v15 = 0;
                    while (*(uint64_u *)((void *)v12 + v15) != v13) {
                        v15 = v15 + 48;
                        if (v14 == v15) {
                            v11 = v7;
                            goto L_b22;
                        }
                    }
                    v16 = (uint16_t)v2;
                } else {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = *(ptr_u *)&g_14763b958;
                    v13 = *(uint64_u *)v10;
                    v16 = (uint16_t)v2;
                    local_68 = (uint64_t)v8;
                    v17 = v16;
                    v18 = v12;
                    v19 = v16;
                    do {
                        v20 = v17 >> 1;
                        v21 = (void *)v18 + ((v20 + (v17 & 0xfffffffffffffffe)) << 4);
                        if (*(uint64_u *)v21 >= v13) {
                            v17 = v20;
                        } else {
                            v17 = ~v20 + v19;
                            v18 = v21 + 48;
                        }
                        v19 = v17;
                    } while (v19 > 0);
                    v3 = (struct s_144e72fd0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
                    v8 = (void *)local_68;
                    v11 = v7;
                    if ((uint64_t)v18 == ((uint32_t)(v16 * 3) << 4) + (uint64_t)v12 || v18->f0x0_64 != v13) goto L_b22;
                }
                v22 = v16;
                do {
                    v23 = v16 >> 1;
                    v24 = (void *)v12 + ((v23 + (v16 & 0xfffffffffffffffe)) << 4);
                    if (*(uint64_u *)v24 >= v13) {
                        v16 = v23;
                    } else {
                        v16 = ~v23 + v22;
                        v12 = v24 + 48;
                    }
                    v22 = v16;
                } while (v22 > 0);
                v25 = v8 + v9;
                v12->f0x28_64 = *(uint64_u *)(v25 + 40);
                *(v256_u *)((void *)v12 + 8) = *(v256_u *)(v25 + 8);
                v11 = v2;
                goto continue_b48;
            L_b22:
                v26 = *(ptr_u *)&g_14763b958;
                v27 = (uint8_t)(uint64_t)v3 & 1;
                v28 = v27 == 0;
                if (v28) {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v29 = *(uint64_u *)v10;
                    v30 = (uint64_t)((uint32_t)(uint16_t)v11 << 4) * 3;
                    v31 = 0;
                    while (*(uint64_u *)(v26 + v31) != v29) {
                        v31 = v31 + 48;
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
                        v37 = v34 >> 1;
                        v38 = v35 + ((v37 + (v34 & 0xfffffffffffffffe)) << 4);
                        if (*(uint64_u *)v38 >= v32) {
                            v34 = v37;
                        } else {
                            v34 = ~v37 + v36;
                            v35 = v38 + 48;
                        }
                        v36 = v34;
                    } while (v36 > 0);
                    if ((uint64_t)v35 == ((uint32_t)(v33 * 3) << 4) + (uint64_t)v26 || *(uint64_u *)v35 != v32) goto L_b36;
                }
                v39 = (struct s_144e72fd0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                v6 = v27;
                if (!v28) {
                    v3 = v39;
                    goto continue_b48;
                L_b36:
                    *(uint8_t *)&g_14763b950 = 0;
                    if ((uint16_t)v11 != *(uint16_u *)&g_14763b968) {
                        v40 = 0;
                        v41 = v26;
                    } else {
                        local_68 = (uint64_t)v10;
                        v42 = (uint64_t)(uint16_t)v11 + 16;
                        local_5c = v42;
                        v41 = (void *)sub_144d9c140(8, v42 * 48);
                        v43 = (uint64_t)((uint32_t)(uint16_t)v11 << 4) * 3;
                        memcpy(v41, v26, v43);
                        v44 = v43 + (uint64_t)v41;
                        if (v41 != NULL) {
                            *(uint64_u *)v44 = 0;
                            sub_144e72fd0(v44 + 8);
                        }
                        *(uint64_u *)(v44 + 48) = 0;
                        sub_144e72fd0(v44 + 56);
                        *(uint64_u *)(v44 + 96) = 0;
                        sub_144e72fd0(v44 + 104);
                        *(uint64_u *)(v44 + 144) = 0;
                        sub_144e72fd0(v44 + 152);
                        *(uint64_u *)(v44 + 192) = 0;
                        sub_144e72fd0(v44 + 200);
                        *(uint64_u *)(v44 + 240) = 0;
                        sub_144e72fd0(v44 + 248);
                        *(uint64_u *)(v44 + 288) = 0;
                        sub_144e72fd0(v44 + 296);
                        *(uint64_u *)(v44 + 336) = 0;
                        sub_144e72fd0(v44 + 344);
                        *(uint64_u *)(v44 + 384) = 0;
                        sub_144e72fd0(v44 + 392);
                        *(uint64_u *)(v44 + 432) = 0;
                        sub_144e72fd0(v44 + 440);
                        *(uint64_u *)(v44 + 480) = 0;
                        sub_144e72fd0(v44 + 488);
                        *(uint64_u *)(v44 + 528) = 0;
                        sub_144e72fd0(v44 + 536);
                        *(uint64_u *)(v44 + 576) = 0;
                        sub_144e72fd0(v44 + 584);
                        *(uint64_u *)(v44 + 624) = 0;
                        sub_144e72fd0(v44 + 632);
                        *(uint64_u *)(v44 + 672) = 0;
                        sub_144e72fd0(v44 + 680);
                        *(uint64_u *)(v44 + 720) = 0;
                        v3 = (struct s_144e72fd0_0 *)(v44 + 728);
                        sub_144e72fd0(v3);
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        v11 = *(uint16_u *)&g_14763b960;
                        v45 = local_5c;
                        v40 = *(uint8_t *)&g_14763b950;
                        v10 = (void *)local_68;
                        *(ptr_u *)&g_14763b958 = v41;
                        *(uint16_u *)&g_14763b968 = v45;
                    }
                    v46 = v11 + 1;
                    v7 = v46;
                    v47 = v8 + v9;
                    v39 = (struct s_144e72fd0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint16_u *)&g_14763b960 = v46;
                    v48 = v40 & 1;
                    v6 = v48;
                    v49 = v41 + ((uint32_t)((uint64_t)(uint16_t)v11 * 3) << 4);
                    *(uint64_u *)v49 = *(uint64_u *)v10;
                    *(v256_u *)(v49 + 8) = *(v256_u *)(v47 + 8);
                    *(uint64_u *)(v49 + 40) = *(uint64_u *)(v47 + 40);
                    if (v48 != 0) {
                        v11 = v7;
                        v3 = v39;
                        goto continue_b48;
                    }
                    v26 = v41;
                }
                if ((uint16_t)v7 == 0) {
                    v7 = 0;
                } else {
                    v50 = (uint16_t)v7;
                    sub_1424dd0e0(v26, v26 + ((uint32_t)(v50 * 3) << 4), v50);
                    v7 = *(uint16_u *)&g_14763b960;
                    v6 = __clobbered_rdx;
                }
                *(uint8_t *)&g_14763b950 = 1;
                v11 = v7;
                v6 = 1;
                v3 = (struct s_144e72fd0_0 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
            continue_b48:
                v51 = v5 + 1;
                v52 = v51 >= *(uint16_u *)(v4 + 16);
                v53 = v52 ? 0 : v51;
                v4 = v52 ? 0 : v4;
                v5 = v53;
                v2 = v11;
            } while (((v4 != 0) | (v5 != 0)) != 0);
        }
    }
    if (*(uint16_u *)&local_58[18] != 0) {
        v54 = *(uint64_u *)&local_58[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    return;
}
