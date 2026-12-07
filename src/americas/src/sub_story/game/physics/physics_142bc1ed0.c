#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc1ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459fea00.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"

void sub_142bc1ed0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bde278;
    if (v1 == NULL) {
        return;
    }
    sub_142bc1ef0(v1 + 64, a1); return;
}

void sub_142bc1ef0(struct s_142bc1ef0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v9, *v15, *v47, *v49, *v52, *v55, *v62, *v65, *v77, *v83, *v84, *v89, *v94, *v95;
    uint64_t v2, v25, v26, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v54, v58,
        v59, v74, v75, v76, v82, v86, v87, v88, v93, v98;
    uint32_t v4, v6, v8, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v51, v53, v57, v61, v63, v64, v67, v68, v69, v70, v71, v72, v73,
        v79, v80, v81, v85, v91, v92, v96, v97;
    uint8_t v5, v60;
    uint128_t v7, v16, v56, v66, v78, v90;
    struct s_140788ba0_0 *v99;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[20];
    uint32_t local_16c;
    uint8_t local_168[256];

    *(v256_u *)&local_168[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_168, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_16c = 8;
    v1 = (void *)sub_1459fea40(local_168, 1, &local_16c, 0);
    if (v1 == NULL) {
        return;
    }
    local_198 = (uint64_t)v1;
    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint8_t *)local_188 = 1;
    if ((uint8_t)sub_1459fea00(v1, local_188) != 0 && *(uint16_u *)&local_188[16] != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)&local_188[8];
            local_190 = v2;
            v4 = *(uint32_u *)(v3 + (v2 << 3));
            v5 = (uint8_t)v4 & 0x7f;
            v6 = v4 >> 7;
            *(uint32_u *)local_1a0 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            for (;;) {
                v8 = a1->f0x10_32;
                v9 = (void *)a1->f0x18_64;
                if (v8 == 0) {
                    v10 = 0;
                    v11 = 0;
                } else {
                    v12 = v8 - 1;
                    v13 = v6;
                    for (;;) {
                        v14 = v13 & v12;
                        v15 = v9 + (uint64_t)v14 * 144;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v7));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v4) goto continue_142bc20ad;
                                v20 = v8 << 4;
                                v21 = v19 | (v14 << 4);
                                if (v21 == v20) {
                                    v22 = v20;
                                } else {
                                    v23 = v21;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                                            v22 = v23;
                                            goto L_b39;
                                        }
                                        v24 = v23 + 1;
                                        v23 = v24;
                                    } while (v20 != v23);
                                    v22 = v20;
                                }
                            L_b39:
                                v25 = v22 >> 4;
                                v26 = v22 & 0xf;
                                goto break_b40;
                            continue_142bc20ad:
                                v27 = (v18 - 1) & v18;
                                v18 = v27;
                            } while (v18 != 0);
                        }
                        v28 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                        if (v28 != 0) break;
                        v13 = v14 + 1;
                    }
                    v29 = a1->f0x14_32;
                    if (v29 != v8 * 1392 / 100) {
                        v30 = ctz32(v28);
                        v31 = (v14 << 4) | v30;
                        *(uint8_t *)(v15 + v30) = *(uint32_u *)local_1a0;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v9 = (void *)a1->f0x18_64;
                        v32 = a1->f0x10_32 << 4;
                        if (v31 == v32) {
                            v33 = v31;
                        } else {
                            v33 = v31;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                                v34 = v33 + 1;
                                if (v32 == v34) {
                                    v33 = v32;
                                    break;
                                }
                                v33 = v34;
                            }
                        }
                        v26 = v33 & 0xf;
                        v25 = v33 >> 4;
                        v35 = v25 * 144 + (uint64_t)v9 + (v26 << 3);
                        *(uint32_u *)(v35 + 16) = v4;
                        *(uint8_t *)(v35 + 20) = 0;
                        sub_14068df40(v35 + 21);
                        break;
                    }
                    v10 = v29;
                    v11 = v8;
                }
                v36 = v10 << 1;
                v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
                v38 = (v37 >> 1) | v37;
                v39 = (v38 >> 2) | v38;
                v40 = (v39 >> 4) | v39;
                v41 = (v40 >> 8) | v40;
                v42 = ((v41 >> 16) | v41) + 1;
                v43 = (v42 & 0xfffffffffffffff0) * 9;
                v44 = sub_144d9c140(16, v43);
                a1->f0x18_64 = v44;
                a1->f0x10_32 = (uint32_t)(v42 >> 4);
                v45 = 0;
                do {
                    *(uint64_u *)(v44 + v45) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
                    v45 = v45 + 144;
                } while (v43 != v45);
                if (v11 != 0) {
                    v46 = (uint64_t)v11 * 144 + (uint64_t)v9;
                    v47 = v9;
                    do {
                        v48 = 0;
                        do {
                            v49 = v47 + v48;
                            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b30;
                            v50 = (uint64_t)v47 + (v48 << 3) + 16;
                            v51 = *(uint32_u *)v50;
                            v52 = (void *)a1->f0x18_64;
                            v53 = a1->f0x10_32 - 1;
                            v54 = (v51 >> 7) & v53;
                            for (;;) {
                                v55 = v52 + v54 * 144;
                                v56 = *(uint128_t *)v55;
                                v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                if (v57 != 0) break;
                                v54 = ((uint32_t)v54 + 1) & v53;
                            }
                            v58 = ctz32(v57);
                            *(uint8_t *)(v55 + v58) = (uint8_t)v51 & 0x7f;
                            *(uint64_u *)(v55 + (v58 << 3) + 16) = *(uint64_u *)v50;
                            *(uint8_t *)v49 = 128;
                        continue_b30:
                            v48 = v48 + 1;
                        } while (v48 != 16);
                        v47 = v47 + 144;
                    } while ((uint64_t)v47 != v46);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
        break_b40:
            v59 = v25 * 144 + (uint64_t)v9 + (v26 << 3) + 20;
            v60 = *(uint8_t *)v59;
            *(uint8_t *)v59 = v60 - 1;
            if (v60 != 1) goto L_b41;
            v61 = a1->f0x10_32;
            if (v61 == 0) goto L_b41;
            v62 = (void *)a1->f0x18_64;
            v63 = v61 - 1;
            for (;;) {
                v64 = v6 & v63;
                v65 = v62 + (uint64_t)v64 * 144;
                v66 = *(uint128_t *)v65;
                v67 = movemask8x16(v_eq8x16(v66, v7));
                if (v67 != 0) {
                    v68 = (uint16_t)v67;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint32_u *)(v65 + ((uint64_t)v69 << 3) + 16) != v4) goto continue_142bc22d1;
                        v70 = (v64 << 4) | v69;
                        if (v70 == -1) goto L_b41;
                        v71 = v70 >> 4;
                        v72 = v71;
                        v73 = v69 & 0xf;
                        v74 = v61;
                        for (;;) {
                            v75 = v71;
                            v76 = v75 * 144;
                            v77 = v62 + v76;
                            v78 = *(uint128_t *)v77;
                            v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                            v80 = v79 == 0 ? 16 : ctz32(v79);
                            if (v71 != v72) {
                                if (v80 == 0) break;
                                *(ptr_u *)local_1a0 = v62;
                                v81 = v74 + 0x1ffffff;
                                v82 = 0;
                                for (;;) {
                                    v83 = v77 + (v82 << 3);
                                    v84 = v83 + 16;
                                    v85 = (*(uint32_u *)v84 >> 7) & v81;
                                    if ((v72 < v85 ? (uint32_t)v74 : 0) + (v72 - v85) <= (v71 < v85 ? (uint32_t)v74 : 0) + (v71 - v85)) break;
                                    v82 = v82 + 1;
                                    if (v80 == v82) {
                                        v86 = v80;
                                        v62 = *(ptr_u *)local_1a0;
                                        goto L_b64;
                                    }
                                }
                                v87 = v73;
                                v88 = *(uint64_u *)local_1a0 + (uint64_t)v72 * 144;
                                *(uint8_t *)(v87 + v88) = *(uint8_t *)(v77 + v82);
                                v89 = (void *)(v88 + (v87 << 3));
                                *(uint32_u *)(v89 + 16) = *(uint32_u *)v84;
                                *(uint16_u *)(v89 + 20) = *(uint16_u *)(v83 + 20);
                                v62 = (void *)a1->f0x18_64;
                                v77 = v62 + v76;
                                v90 = *(uint128_t *)v77;
                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                v86 = v91 == 0 ? 16 : ctz32(v91);
                            } else {
                                v86 = v80;
                                v82 = v73;
                            }
                            v92 = v86 - 1;
                            if (v92 != (uint32_t)v82) {
                                v93 = (uint32_t)v82;
                                *(uint8_t *)(v77 + v93) = *(uint8_t *)(v77 + v92);
                                v94 = v77 + ((uint64_t)v92 << 3);
                                v95 = v77 + (v93 << 3);
                                *(uint32_u *)(v95 + 16) = *(uint32_u *)(v94 + 16);
                                *(uint16_u *)(v95 + 20) = *(uint16_u *)(v94 + 20);
                                v62 = (void *)a1->f0x18_64;
                                v72 = v75;
                                v73 = v92;
                            } else {
                                v72 = v75;
                                v73 = v82;
                            }
                        L_b64:
                            if ((uint32_t)v86 != 16) break;
                            v96 = a1->f0x10_32;
                            v71 = (v71 + 1) & (v96 - 1);
                            v74 = v96;
                        }
                        *(uint8_t *)(v62 + (uint64_t)v72 * 144 + v73) = 128;
                        a1->f0x14_32 = a1->f0x14_32 - 1;
                        goto L_b41;
                    continue_142bc22d1:
                        v97 = (v68 - 1) & v68;
                        v68 = v97;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                v6 = v64 + 1;
            }
        L_b41:
            v2 = local_190 + 1;
        } while (v2 < *(uint16_u *)&local_188[16]);
    }
    if (*(uint16_u *)&local_188[18] != 0) {
        v98 = *(uint64_u *)&local_188[8];
        if (v98 != 0) {
            sub_144d9c130(v98);
        }
    }
    v99 = (struct s_140788ba0_0 *)local_198;
    sub_140788ba0(v99);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 240);
    return;
}
