#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14258d130.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

int8_t sub_14258d130(struct s_14258d130_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v9, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v33, v34, v35, v37, v38, v39, v43, v48, v65, v66, v70, v71;
    uint8_t v3, v6;
    uint16_t v4;
    uint64_t v7, v28, v40, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v67,
        v75;
    void *v8, *v10, *v11, *v17, *v20, *v32, *v36, *v41, *v42, *v58, *v59, *v61, *v62, *v63, *v64, *v68,
        *v72, *v73, *v74;
    uint128_t v18, v69;
    uint8_t local_cb;
    uint16_t local_ca;
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[40];
    uint8_t local_7c[4];
    uint8_t local_78[4];
    uint8_t local_74[12];

    local_ca = a3;
    local_cb = a4;
    *(uint32_u *)local_c8 = 0x3fffff;
    sub_1400bf810(a2, local_c8, 0);
    if ((~*(uint32_u *)local_c8 & 0x3fffff) != 0) {
        v1 = 0x3fffff;
    } else {
        sub_140e2a370(local_b0, a2);
        v2 = *(uint32_u *)local_b0;
        if ((~v2 & 0x3fffff) == 0) {
            return 0;
        }
        v1 = v2;
    }
    *(uint32_u *)&local_c8[4] = v1;
    sub_1400e8f70(local_74, 4);
    v3 = local_cb;
    *(uint64_u *)&local_a8[16] = a2;
    *(uint64_u *)local_b0 = 0xfffffff00000001;
    *(uint32_u *)local_a8 = 0xfffffff;
    *(uint32_u *)&local_a8[8] = 0xfffffff;
    v4 = local_ca;
    *(uint8_t *)&local_a8[15] = 0;
    *(uint16_u *)&local_a8[12] = v4;
    v5 = *(uint32_u *)local_c8;
    *(uint8_t *)&local_a8[14] = v3;
    *(uint32_u *)&local_a8[4] = v5;
    *(uint32_u *)&local_c8[12] = (uint32_t)a2 >> 7;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = (uint32_t)(v3 ^ 1) << 4;
    *(uint32_u *)&local_c8[8] = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v6;
    *(uint64_u *)&local_a8[32] = v7;
    for (;;) {
        v8 = (void *)a1 + v7;
        v9 = *(uint32_u *)v8;
        v10 = v8 + 8;
        v11 = *(ptr_u *)v10;
        if (v9 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = v9 - 1;
            v15 = *(uint32_u *)&local_c8[12];
            for (;;) {
                v16 = v15 & v14;
                v17 = v11 + (uint64_t)v16 * 528;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint64_u *)(v20 + (v22 << 5)) != a2) goto continue_14258d2a1;
                        v23 = v9 << 4;
                        v24 = v22 | (v16 << 4);
                        if (v24 == v23) {
                            v25 = v23;
                        } else {
                            v26 = v24;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) {
                                    v25 = v26;
                                    goto L_b32;
                                }
                                v27 = v26 + 1;
                                v26 = v27;
                            } while (v23 != v26);
                            v25 = v23;
                        }
                    L_b32:
                        v28 = ((v25 & 0xf) << 5) + ((uint64_t)v11 + (uint64_t)(v25 >> 4) * 528) + 24;
                        v29 = atomic_add32(v28, 1);
                        goto break_b33;
                    continue_14258d2a1:
                        v30 = (v21 - 1) & v21;
                        v21 = v30;
                    } while (v21 != 0);
                }
                v31 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v31 != 0) break;
                v15 = v16 + 1;
            }
            v32 = v8 + 4;
            v33 = *(uint32_u *)v32;
            if (v33 != v9 * 1392 / 100) {
                v34 = ctz32(v31);
                v35 = (v16 << 4) | v34;
                *(uint8_t *)(v17 + v34) = *(uint32_u *)&local_c8[8];
                *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                v36 = *(ptr_u *)v10;
                v37 = *(uint32_u *)v8 << 4;
                if (v35 == v37) {
                    v38 = v35;
                } else {
                    v38 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) break;
                        v39 = v38 + 1;
                        if (v37 == v39) {
                            v38 = v37;
                            break;
                        }
                        v38 = v39;
                    }
                }
                v40 = ((v38 & 0xf) << 5) + ((uint64_t)v36 + (uint64_t)(v38 >> 4) * 528);
                v41 = (void *)(v40 + 28);
                *(uint64_u *)(v40 + 16) = a2;
                *(uint32_u *)(v40 + 24) = *(uint32_u *)local_b0;
                sub_1451fb610(v41, &local_b0[4]);
                v42 = (void *)(v40 + 32);
                sub_1451fb610(v42, local_a8);
                *(uint32_u *)(v40 + 44) = *(uint32_u *)&local_a8[12];
                *(uint64_u *)(v40 + 36) = *(uint64_u *)&local_a8[4];
                v43 = *(uint32_u *)local_c8;
                if ((~v43 & 0x3fffff) != 0) {
                    if (local_cb == 0) {
                        sub_144ed8230(v43);
                        *(uint8_t *)(v40 + 47) = 1;
                        goto L_b46;
                    }
                    v44 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8);
                    v45 = (uint64_t)local_78;
                    v46 = v43;
                    v47 = (uint64_t)local_78;
                    v41 = v42;
                } else {
                    v44 = *(uint32_u *)&g_147c21ad0;
                    v45 = (uint64_t)local_7c;
                    v46 = *(uint32_u *)&local_c8[4];
                    v47 = (uint64_t)local_7c;
                }
                sub_144d9edb0(v44, v45, v46);
                sub_144fefc40(v41, *(uint32_u *)v47, local_ca);
            L_b46:
                *(uint32_u *)(v40 + 40) = a1->f0x20_32;
                a1->f0x24_8 = 1;
                break;
            }
            v12 = v33;
            v13 = v9;
        }
        v48 = v12 << 1;
        *(ptr_u *)&local_c8[16] = v11;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 528;
        v56 = sub_144d9c140(16, v55);
        *(uint64_u *)v10 = v56;
        *(uint32_u *)v8 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 528;
        } while (v55 != v57);
        if (v13 != 0) {
            v58 = *(ptr_u *)&local_c8[16];
            *(ptr_u *)&local_a8[24] = v58 + (uint64_t)v13 * 528;
            do {
                v59 = v58 + 16;
                v60 = 0;
                do {
                    v61 = v58 + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b22;
                    v62 = (void *)a1 + v7;
                    v63 = *(ptr_u *)(v62 + 8);
                    v64 = v59 + (v60 << 5);
                    v65 = *(uint64_u *)v64;
                    v66 = *(uint32_u *)v62 - 1;
                    v67 = (v65 >> 7) & v66;
                    for (;;) {
                        v68 = v63 + v67 * 528;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v66;
                    }
                    v71 = ctz32(v70);
                    v72 = v64 + 12;
                    *(uint8_t *)(v68 + v71) = (uint8_t)v65 & 0x7f;
                    v73 = v68 + (v71 << 5);
                    *(uint64_u *)(v73 + 16) = *(uint64_u *)v64;
                    *(uint32_u *)(v73 + 24) = *(uint32_u *)(v64 + 8);
                    sub_1451fb610(v73 + 28, v72);
                    v74 = v64 + 16;
                    sub_1451fb610(v73 + 32, v74);
                    *(uint64_u *)(v73 + 36) = *(uint64_u *)(v64 + 20);
                    *(uint32_u *)(v73 + 44) = *(uint32_u *)(v64 + 28);
                    *(uint8_t *)v61 = 128;
                    sub_144fefc30(v74);
                    sub_144fefc30(v72);
                    v7 = *(uint64_u *)&local_a8[32];
                continue_b22:
                    v60 = v60 + 1;
                } while (v60 != 16);
                v58 = v58 + 528;
            } while ((uint64_t)v58 != *(uint64_u *)&local_a8[24]);
        }
        v75 = *(uint64_u *)&local_c8[16];
        a2 = *(uint64_u *)&local_a8[16];
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
break_b33:
    sub_144fefc30(local_a8);
    sub_144fefc30(&local_b0[4]);
    sub_1400e8c30(local_74);
    return 1;
}
