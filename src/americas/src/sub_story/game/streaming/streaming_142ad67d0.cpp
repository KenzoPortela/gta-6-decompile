#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad67d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/streaming/streaming_140466440.h"
#include "americas/src/sub_story/game/network/network_141d61db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14632dc10::vf5(void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_142ad6810(*(uint32_u *)(((char *)(v2)) + v4), a2);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}

void sub_142ad6810(uint32_t a1, void *a2)
{
    uint32_t v1, v10, v11, v16, v17;
    uint64_t v2, v4, v5, v6, v12, v13, v15, v18;
    void *v3, *v7, *v8, *v9, *v14;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    sub_142ad6940(((struct s_140054850_0 *)(&g_14ab7ec08)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_38;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_38;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 400 + (uint64_t)v3 + v4 * 24;
        *(uint32_u *)(v5 + 16) = a1;
        *(uint128_u *)(v5 + 24) = 0;
    }
    v6 = v2 * 400 + (uint64_t)v3 + v4 * 24;
    v7 = (void *)(v6 + 32);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v6 + 28);
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = *(uint32_u *)a2;
        v12 = (uint64_t)v10 << 2;
        v13 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v13) == v11) {
                return;
            }
            v13 = v13 + 4;
        } while (v12 != v13);
    }
    v14 = (void *)(v6 + 24);
    if (v10 != *(uint32_u *)v14) {
        v15 = v10;
    } else {
        v16 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = *(uint32_u *)v9;
        if (v17 != 0) {
            memcpy(v8, ((void *)(*(uint64_u *)v7)), (uint64_t)v17 << 2);
        }
        v18 = *(uint64_u *)v7;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v14 = v16;
        v15 = *(uint32_u *)v9;
    }
    *(uint32_u *)v9 = (uint32_t)v15 + 1;
    *(uint32_u *)(((char *)(v8)) + (v15 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_142ad6940(struct s_142ad6940_0 *a1, struct s_142ad6940_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v48, v49, v50, v51, v52, v57, v62, v64;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v53, *v55, *v59, *v60, *v61, *v63, *v65, *v66,
        *v68;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v58, v67;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v6) goto continue_142ad6a12;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b36;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b36:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ad6a12:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b25;
                    v47 = ((char *)(v44)) + v45 * 24;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 24;
                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)v47;
                    v60 = ((char *)(v59)) + 24;
                    *(uint128_u *)v60 = 0;
                    v61 = ((char *)(v47)) + 12;
                    v62 = *(uint32_u *)v61;
                    v63 = ((char *)(v47)) + 8;
                    v64 = *(uint32_u *)v63;
                    if (((v64 != 0) | (v62 == 0)) != 1) {
                        v65 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                        v66 = ((char *)(v59)) + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        memcpy(v65, ((void *)(*(uint64_u *)(((char *)(v47)) + 16))), (uint64_t)*(uint32_u *)v61 << 2);
                        v67 = *(uint64_u *)v66;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = 0;
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                    } else {
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)(((char *)(v59)) + 28) = v62;
                        *(uint32_u *)v61 = 0;
                    }
                    v68 = ((char *)(v59)) + 32;
                    *(uint64_u *)v68 = 0;
                    *(uint64_u *)v68 = *(uint64_u *)(((char *)(v47)) + 16);
                    *(uint8_t *)v46 = 128;
                    *(uint128_u *)v63 = 0;
                continue_b25:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}
