#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145552a10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/physics/physics_141e12480.h"
#include "americas/src/sub_story/game/physics/physics_141e12910.h"
#include "americas/src/sub_story/game/physics/physics_141e12a90.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_142651d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_145552a10(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_145552a10_32 *v1, *v4;
    uint16_t v2, v3, v8, v18, v21;
    uint32_t v5, v12, v15, v17, v24, v29, v32, v33, v36, v37, v40, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52, v54, v65, v72, v73, v74, v77, v78;
    void *v6, *v13, *v16, *v19, *v20, *v28, *v30, *v38, *v41, *v49, *v63, *v67, *v68, *v70, *v71, *v75;
    int32_t v7, v79, v81;
    struct s_141d4f830_0 *v9;
    uint64_t v10, v14, v23, v25, v27, v34, v53, v55, v56, v57, v58, v59, v60, v61, v62, v64, v66, v69;
    struct s_145552a10_33 *v11;
    struct s_145552a10_34 *v22, *v26;
    bool v31, v80;
    uint8_t v35;
    uint128_t v39, v76;
    uint64_t local_80;
    uint64_t local_78;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x10_16;
    if (*(uint16_u *)&g_1476d47c2 >= v2) {
        v3 = v2;
    } else {
        sub_141e12a90(v2, *(uint16_u *)&g_1476d47c0);
        v3 = v1->f0x10_16;
    }
    if (v3 != 0) {
        v4 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4->f0x8_64 + ((uint64_t)v5 << 3));
            sub_141e12480(&g_1476d47b0, v6, v6 + 4);
            v7 = v5 + 1;
            if (v7 < v4->f0x10_16) {
                v5 = v7;
            } else {
                v5 = 0;
                v4 = NULL;
            }
        } while (((v4 != NULL) | (v5 != 0)) != 0);
    }
    if (*(uint8_t *)&g_1476d47b0 == 0) {
        v8 = *(uint16_u *)&g_1476d47c0;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1476d47b8;
            sub_141d4f830(v9, (void *)v9 + ((uint64_t)v8 << 3), v8);
        }
        *(uint8_t *)&g_1476d47b0 = 1;
    }
    if (v1->f0x28_16 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_1476d47c8;
    v11 = (void *)v1 + 24;
    v12 = 0;
    do {
        v13 = (void *)v11->f0x8_64;
        v14 = (uint64_t)v12 * 24;
        v15 = *(uint32_u *)(v13 + v14 + 12);
        if ((uint32_t)v10 * 1392 / 100 < v15) {
            sub_141e12910(v15);
            v13 = (void *)v11->f0x8_64;
            v10 = *(uint32_u *)&g_1476d47c8;
        }
        v16 = v13 + v14;
        v17 = *(uint32_u *)(v16 + 12);
        v18 = *(uint16_u *)&g_1476d47c0;
        if (((v18 == 0) | (v17 == 0)) != 0) goto continue_b15;
        v19 = *(ptr_u *)(v16 + 16);
        local_80 = (uint64_t)v11;
        v20 = v19 + ((uint64_t)v17 << 3);
        v21 = v18;
        for (;;) {
            if (v21 != 0) {
                v22 = *(ptr_u *)&g_1476d47b8;
                v23 = v21;
                v24 = *(uint32_u *)(v11->f0x8_64 + v14);
                v25 = v23;
                v26 = v22;
                do {
                    v27 = v25 >> 1;
                    v28 = (void *)v26 + (v27 << 3);
                    v29 = *(uint32_u *)v28;
                    v25 = v29 >= v24 ? v27 : ~v27 + v25;
                    v26 = (struct s_145552a10_34 *)(v29 < v24 ? (uint64_t)v28 + 8 : (uint64_t)v26);
                } while ((int64_t)v25 > 0);
                if ((uint64_t)v26 != (uint64_t)v22 + (v23 << 3)) {
                    if (v26->f0x0_32 == v24) {
                        for (;;) {
                            v30 = *(ptr_u *)&g_1476d47d0;
                            for (;;) {
                                v31 = (uint32_t)v10 == 0;
                                if (v31) {
                                    v32 = 0;
                                } else {
                                    v33 = v10 - 1;
                                    v34 = *(uint64_u *)v19;
                                    v35 = (uint8_t)v34 & 0x7f;
                                    v36 = (uint32_t)v34 >> 7;
                                    for (;;) {
                                        v37 = v36 & v33;
                                        v38 = v30 + (uint64_t)v37 * 272;
                                        v39 = *(uint128_t *)v38;
                                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v40 != 0) {
                                            v41 = v38 + 16;
                                            v42 = (uint16_t)v40;
                                            do {
                                                if (*(uint64_u *)(v41 + (ctz32(v42) << 4)) == v34) goto break_b49;
                                                v43 = (v42 - 1) & v42;
                                                v42 = v43;
                                            } while (v42 != 0);
                                        }
                                        v44 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                        if (v44 != 0) break;
                                        v36 = v37 + 1;
                                    }
                                    v45 = *(uint32_u *)&g_1476d47cc;
                                    if (v45 != (uint32_t)v10 * 1392 / 100) {
                                        v46 = ctz32(v44);
                                        *(uint8_t *)(v38 + v46) = v35;
                                        *(uint32_u *)&g_1476d47cc = *(uint32_u *)&g_1476d47cc + 1;
                                        v47 = (v37 << 4) | v46;
                                        v48 = *(uint32_u *)&g_1476d47c8;
                                        v49 = *(ptr_u *)&g_1476d47d0;
                                        v50 = v48 << 4;
                                        if (v47 != v50) {
                                            v51 = v47;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
                                                v52 = v51 + 1;
                                                if (v50 == v52) {
                                                    v51 = v50;
                                                    break;
                                                }
                                                v51 = v52;
                                            }
                                        } else {
                                            v51 = v47;
                                        }
                                        v53 = ((v51 & 0xf) << 4) + ((uint64_t)v49 + (uint64_t)(v51 >> 4) * 272);
                                        *(uint64_u *)(v53 + 16) = *(uint64_u *)v19;
                                        *(uint8_t *)(v53 + 24) = v26->f0x4_8;
                                        v10 = v48;
                                        goto break_b49;
                                    }
                                    v32 = v45;
                                }
                                v54 = v32 << 1;
                                v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
                                v56 = (v55 >> 1) | v55;
                                v57 = (v56 >> 2) | v56;
                                v58 = (v57 >> 4) | v57;
                                v59 = (v58 >> 8) | v58;
                                v60 = ((v59 >> 16) | v59) + 1;
                                v61 = v60 >> 4;
                                v62 = v61 * 272;
                                v63 = (void *)sub_144d9c140(16, v62);
                                *(ptr_u *)&g_1476d47d0 = v63;
                                *(uint32_u *)&g_1476d47c8 = (uint32_t)(v60 >> 4);
                                v64 = 0;
                                do {
                                    *(uint64_u *)(v63 + v64) = 0x8080808080808080;
                                    *(uint64_u *)(v63 + v64 + 8) = 0x8080808080808080;
                                    v64 = v64 + 272;
                                } while (v62 != v64);
                                if (!v31) {
                                    v65 = v61 - 1;
                                    v66 = (uint64_t)(uint32_t)v10 * 272 + (uint64_t)v30;
                                    v67 = v30;
                                    do {
                                        v68 = v67 + 16;
                                        v69 = 0;
                                        do {
                                            v70 = v67 + v69;
                                            if (sub_overflow_s8(0, *(uint8_t *)v70)) goto continue_b42;
                                            v71 = v68 + (v69 << 4);
                                            v72 = *(uint64_u *)v71;
                                            v73 = v72 >> 7;
                                            for (;;) {
                                                v74 = v73 & v65;
                                                v75 = v63 + (uint64_t)v74 * 272;
                                                v76 = *(uint128_t *)v75;
                                                v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                                if (v77 != 0) break;
                                                v73 = v74 + 1;
                                            }
                                            v78 = ctz32(v77);
                                            *(uint8_t *)(v75 + v78) = (uint8_t)v72 & 0x7f;
                                            *(uint128_u *)(v75 + (v78 << 4) + 16) = *(uint128_u *)v71;
                                            *(uint8_t *)v70 = 128;
                                        continue_b42:
                                            v69 = v69 + 1;
                                        } while (v69 != 16);
                                        v67 = v67 + 272;
                                    } while ((uint64_t)v67 != v66);
                                }
                                if (v30 != NULL) break;
                                v30 = v63;
                                v10 = (uint32_t)(v60 >> 4);
                            }
                            sub_144d9c130(v30);
                            v10 = *(uint32_u *)&g_1476d47c8;
                        }
                    }
                }
            }
        break_b49:
            v19 = v19 + 8;
            local_78 = (uint64_t)v19;
            if (v19 == v20) break;
            v21 = *(uint16_u *)&g_1476d47c0;
        }
    continue_b15:
        v79 = v12 + 1;
        v80 = v79 >= v11->f0x10_16;
        v81 = v80 ? 0 : v79;
        v11 = v80 ? NULL : v11;
        v12 = v81;
    } while (((v11 != NULL) | (v12 != 0)) != 0);
    return 0;
}
