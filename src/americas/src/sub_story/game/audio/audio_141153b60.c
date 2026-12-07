#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141153b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/streaming/streaming_142014350.h"
#include "americas/src/sub_story/game/streaming/streaming_142014460.h"
#include "americas/src/sub_story/game/frontend/frontend_14331d520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

uint64_t sub_141153b60(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153b60_2 *a3, struct s_141153b60_3 *a4, uint64_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    uint8_t v5;
    uint8_t local_20[12];

    v1 = a4->f0x4_32 | a4->f0x0_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x10_64;
        v4 = a3->f0x8_32;
        v5 = a3->f0x4_8;
        v6 = a5;
        *(uint32_u *)&local_20[8] = a4->f0x8_32;
        *(uint64_u *)local_20 = a4->f0x0_64;
        v2 = sub_141153bc0(a1, a2, local_20, v5, v4, v3, v6);
    }
    return v2;
}

void *sub_141153bc0(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153bc0_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v9, v13, v19, v21, v23, v28, v30, v31, v34, v35, v38, v39, v40, v42, v43, v44, v45,
        v47, v48, v50, v51, v52, v54, v56, v64, v66, v68, v75;
    void *v2, *v5, *v10, *v12, *v17, *v18, *v27, *v32, *v36, *v49, *v60, *v67, *v70, *v74, *v76, *v81,
        *v85;
    uint64_t v4, v7, v11, v14, v15, v16, v20, v22, v24, v25, v26, v37, v41, v53, v63, v69, v71, v77, v80,
        v82, v83, v84;
    struct s_141153bc0_32 *v6;
    uint16_t v8, v79;
    uint8_t v29, v65;
    uint128_t v33;
    struct s_141153bc0_33 *v46;
    struct s_141153bc0_34 *v55;
    bool v57, v61;
    struct s_141153bc0_35 *v58;
    struct s_141153bc0_36 *v59;
    int32_t v62;
    struct s_141153bc0_37 *v72, *v73;
    struct s_141153bc0_38 *v78;
    uint64_t local_d0;
    uint8_t local_c4[52];
    uint8_t local_90[24];
    uint8_t local_78[12];

    v1 = a2->f0x10_32;
    v2 = (void *)a2->f0x18_64;
    if ((uint8_t)sub_142014350(v1, v2, a3) != 0) {
        return NULL;
    }
    v3 = a5;
    v4 = a6;
    *(uint32_u *)&local_78[8] = a3->f0x8_32;
    *(uint64_u *)local_78 = a3->f0x0_64;
    v5 = (void *)sub_14331fe20(a1, v1, v2, local_78, a4, v3, v4);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_141153bc0_32 *)a7;
    if (v6 != NULL) {
        v7 = a3->f0x0_64;
        v8 = v6->f0x8_16;
        v9 = a3->f0x8_32;
        v10 = (void *)v6->f0x0_64;
        if (v8 != v6->f0xa_16) {
            v11 = v8;
            v12 = v10;
            v13 = v9;
        } else {
            local_d0 = (uint64_t)v5;
            *(uint32_u *)&local_c4[4] = v9;
            v14 = (uint64_t)v8 << 2;
            v12 = (void *)sub_144d9c140(4, (v14 + 64) * 3);
            v15 = v14 + ((uint64_t)v8 << 3);
            memcpy(v12, v10, v15);
            v16 = v15 + (uint64_t)v12;
            if (v12 != NULL) {
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v16 + 8) = 0;
            }
            *(v256_u *)(v16 + 12) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 44) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 108) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 140) = v256(0, 0, 0, 0);
            *(uint128_u *)(v16 + 172) = 0;
            *(uint32_u *)(v16 + 188) = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v6->f0xa_16 = v8 + 16;
            v6->f0x0_64 = (uint64_t)v12;
            v11 = v6->f0x8_16;
            v13 = *(uint32_u *)&local_c4[4];
            v5 = (void *)local_d0;
        }
        v6->f0x8_16 = v11 + 1;
        v17 = v12 + (uint64_t)(uint16_t)v11 * 12;
        *(uint64_u *)v17 = v7;
        *(uint32_u *)(v17 + 8) = v13;
    }
    if ((a3->f0x4_32 | a3->f0x0_32) == 0) {
        VCALL(v5, 0)(v5, 1);
        v18 = NULL;
    } else {
        v19 = a2->f0x10_32;
        if ((uint8_t)sub_142014350(v19, a2->f0x18_64, a3) == 0) {
            v20 = a3->f0x0_64;
            local_d0 = (uint64_t)v5;
            *(ptr_u *)&local_c4[44] = (void *)a2 + 16;
            *(uint64_u *)local_90 = v20;
            *(uint64_u *)&local_c4[4] = v20;
            v21 = a3->f0x8_32;
            *(uint32_u *)&local_90[8] = v21;
            *(ptr_u *)&local_90[16] = v5;
            *(uint32_u *)&local_c4[24] = v21;
            *(uint32_u *)&local_c4[20] = *(uint32_u *)&local_90[4];
            v22 = v19;
            for (;;) {
                if ((uint32_t)v22 == 0) {
                    v23 = 0;
                    goto continue_b27;
                }
                *(uint32_u *)local_c4 = *(uint64_u *)&local_c4[4];
                v24 = sub_144dd1900(local_c4, 4, 0);
                *(uint32_u *)local_c4 = *(uint32_u *)&local_c4[20];
                v25 = sub_144dd1900(local_c4, 4, (uint32_t)v24);
                *(uint32_u *)local_c4 = *(uint32_u *)&local_c4[24];
                v26 = sub_144dd1900(local_c4, 4, (uint32_t)v25);
                v27 = (void *)a2->f0x18_64;
                v28 = v22 - 1;
                v29 = (uint8_t)v26 & 0x7f;
                v30 = ((uint32_t)v26 >> 7) & v28;
                v31 = v28;
                for (;;) {
                    v32 = v27 + (uint64_t)v30 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        *(uint32_u *)&local_c4[16] = v31;
                        *(ptr_u *)&local_c4[36] = v32 + 16;
                        v35 = (uint16_t)v34;
                        for (;;) {
                            v36 = *(ptr_u *)&local_c4[36];
                            *(uint32_u *)&local_c4[12] = v35;
                            v37 = ctz32(v35);
                            *(uint64_u *)&local_c4[28] = v37;
                            if ((uint8_t)sub_145037e50(v36 + v37 * 24, local_90) != 0) {
                                v18 = (void *)local_d0;
                                v38 = (uint32_t)v22 << 4;
                                v39 = (uint32_t)*(uint64_u *)&local_c4[28] | (v30 << 4);
                                if (v39 == v38) goto L_b35;
                                v40 = v38 - 1;
                                v41 = v39;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)((uint32_t)v41 >> 4) * 400 + ((uint32_t)v41 & 0xf)))) goto L_b35;
                                    if (v40 == (uint32_t)v41) goto L_b35;
                                    v41 = (uint32_t)(v41 + 1);
                                }
                            }
                            v42 = *(uint32_u *)&local_c4[12];
                            v43 = (v42 - 1) & v42;
                            if (v43 == 0) {
                                v31 = *(uint32_u *)&local_c4[16];
                                break;
                            }
                            v35 = v43;
                        }
                    }
                    v44 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v44 != 0) break;
                    v30 = (v30 + 1) & v31;
                }
                v45 = a2->f0x14_32;
                if (v45 != (uint32_t)v22 * 1392 / 100) break;
                v23 = v45;
            continue_b27:
                v46 = *(ptr_u *)&local_c4[44];
                sub_142014460(v46, v23 << 1);
                v22 = v46->f0x0_32;
            }
            v47 = ctz32(v44);
            *(uint8_t *)(v32 + v47) = v29;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            v48 = (v30 << 4) | v47;
            v49 = (void *)a2->f0x18_64;
            v50 = a2->f0x10_32 << 4;
            if (v48 == v50) {
                v51 = v48;
                v18 = (void *)local_d0;
            } else {
                v18 = (void *)local_d0;
                v51 = v48;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf)))) break;
                    v52 = v51 + 1;
                    if (v50 == v52) {
                        v51 = v50;
                        v18 = (void *)local_d0;
                        break;
                    }
                    v51 = v52;
                }
            }
            v53 = (uint64_t)v49 + (uint64_t)(v51 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24;
            *(uint32_u *)(v53 + 24) = *(uint32_u *)&local_90[8];
            *(uint64_u *)(v53 + 16) = *(uint64_u *)local_90;
            *(ptr_u *)(v53 + 32) = v18;
        } else {
            VCALL(v5, 0)(v5, 1);
            v18 = NULL;
        }
    }
L_b35:
    v54 = a3->f0x8_32;
    v55 = (struct s_141153bc0_34 *)sub_1418abc50(a1->f0x370_32, a1->f0x378_64, v54);
    if (v55 == NULL || v55->f0x4_32 != 0x6ce0a51a) {
        return v18;
    }
    v56 = a1->f0x3d8_32;
    local_d0 = (uint64_t)v18;
    v57 = v56 == 0;
    if (!v57) {
        v58 = *(ptr_u *)(a1->f0x3d0_64 + ((uint64_t)(v54 % v56) << 3));
        for (; v58 != NULL; v58 = v58->f0x10_64) {
            if (v54 != v58->f0x0_32) continue;
            v59 = (struct s_141153bc0_36 *)v58->f0x8_64;
            if (v59 == NULL) break;
            v60 = (void *)v59->f0x0_64;
            goto L_b67;
        }
    }
    v59 = (struct s_141153bc0_36 *)sub_144f97130(16);
    v61 = v59 == NULL;
    if (!v61) {
        v59->f0x0_64 = 0;
        v59->f0x8_32 = 0;
    }
    if (v57) {
        v62 = (uint32_t)sub_1400f6200(10);
        a1->f0x3d8_32 = v62;
        a1->f0x3d0_64 = sub_144f97130(v62 > -1 ? (uint64_t)(uint32_t)v62 << 3 : 0xffffffffffffffff);
        if (v62 != 0) {
            v63 = 0;
            do {
                *(uint64_u *)(a1->f0x3d0_64 + (v63 << 3)) = 0;
                v63 = v63 + 1;
            } while ((uint32_t)v62 != v63);
        }
        a1->f0x3e7_8 = 1;
        v64 = v62;
        v65 = 0;
    } else {
        v64 = v56;
        v65 = a1->f0x3e7_8 == 0;
    }
    v66 = a1->f0x3e0_32 + 1;
    a1->f0x3e0_32 = v66;
    if (v66 != v64 || v65 != 0) {
        v67 = (void *)a1->f0x3d0_64;
    } else {
        v68 = (uint32_t)sub_1400f6200(v64);
        v69 = (uint64_t)v68 << 3;
        v67 = (void *)sub_144f97130((int32_t)v68 > -1 ? v69 : 0xffffffffffffffff);
        memset(v67, 0, v69);
        v70 = (void *)a1->f0x3d0_64;
        if (v64 != 0) {
            v71 = 0;
            do {
                v72 = *(ptr_u *)(v70 + (v71 << 3));
                while (v72 != NULL) {
                    v73 = (struct s_141153bc0_37 *)v72->f0x10_64;
                    v74 = v67 + ((uint64_t)(v72->f0x0_32 % v68) << 3);
                    v72->f0x10_64 = *(uint64_u *)v74;
                    *(ptr_u *)v74 = v72;
                    v72 = v73;
                }
                v71 = v71 + 1;
            } while (v71 != v64);
        }
        a1->f0x3d8_32 = v68;
        if (v70 == NULL) {
            v75 = v68;
        } else {
            sub_144d9c130(v70);
            v75 = a1->f0x3d8_32;
        }
        a1->f0x3d0_64 = (uint64_t)v67;
        v64 = v75;
    }
    v76 = v67 + ((uint64_t)(v54 % v64) << 3);
    v77 = *(uint64_u *)v76;
    v78 = (struct s_141153bc0_38 *)sub_144f97130(24);
    if (v78 != NULL) {
        v78->f0x0_32 = v54;
        v78->f0x8_64 = (uint64_t)v59;
        v78->f0x10_64 = v77;
    }
    *(ptr_u *)v76 = v78;
    if (v61) {
        return (void *)local_d0;
    }
    v60 = NULL;
    v18 = (void *)local_d0;
L_b67:
    v79 = v59->f0x8_16;
    if (v79 != v59->f0xa_16) {
        v80 = v79;
        v81 = v60;
    } else {
        v82 = (uint64_t)v79 << 2;
        v81 = (void *)sub_144d9c140(4, (v82 + 64) * 3);
        v83 = v82 + ((uint64_t)v79 << 3);
        memcpy(v81, v60, v83);
        v84 = v83 + (uint64_t)v81;
        if (v81 != NULL) {
            *(uint64_u *)v84 = 0;
            *(uint32_u *)(v84 + 8) = 0;
        }
        *(v256_u *)(v84 + 12) = v256(0, 0, 0, 0);
        *(v256_u *)(v84 + 44) = v256(0, 0, 0, 0);
        *(v256_u *)(v84 + 76) = v256(0, 0, 0, 0);
        *(v256_u *)(v84 + 108) = v256(0, 0, 0, 0);
        *(v256_u *)(v84 + 140) = v256(0, 0, 0, 0);
        *(uint128_u *)(v84 + 172) = 0;
        *(uint32_u *)(v84 + 188) = 0;
        if (v60 != NULL) {
            sub_144d9c130(v60);
        }
        v59->f0xa_16 = v79 + 16;
        v59->f0x0_64 = (uint64_t)v81;
        v80 = v59->f0x8_16;
        v18 = (void *)local_d0;
    }
    v59->f0x8_16 = v80 + 1;
    v85 = v81 + (uint64_t)(uint16_t)v80 * 12;
    *(uint32_u *)(v85 + 8) = a3->f0x8_32;
    *(uint64_u *)v85 = a3->f0x0_64;
    return v18;
}
