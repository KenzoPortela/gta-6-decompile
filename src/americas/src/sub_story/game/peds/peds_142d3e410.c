#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3e410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/renderer/renderer_1450026f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"
#include "americas/src/sub_story/game/network/network_145b81550.h"

void sub_142d3e410(struct s_142d3e410_0 *a1, struct s_142d3e410_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v9, v10, v12;
    struct s_142d3e410_32 *v4;
    void *v7, *v8, *v11;
    uint8_t local_a8[21];
    uint8_t local_90[78];

    v1 = atomic_add32((uint64_t)&g_147c30e64, 1);
    if ((uint8_t)sub_145311e80(a2) == 0) {
        sub_145071840(a1);
        a1->f0x50_64 = 0;
        *(uint128_t *)((void *)a1 + 64) = 0;
        a1->f0x58_64 = 0xbf800000bf800000;
    } else {
        sub_145071840(local_a8);
        *(uint64_u *)&local_90[56] = 0;
        *(uint128_t *)&local_90[40] = 0;
        *(uint64_u *)&local_90[64] = 0xbf800000bf800000;
        *(uint32_u *)&local_90[72] = 0;
        *(uint8_t *)&local_90[76] = 0;
        *(uint8_t *)&local_90[77] = *(uint8_t *)&local_90[77] & 0xfc;
        *(uint32_u *)&local_90[72] = *(uint32_u *)&g_147c30e64;
        *(uint128_t *)local_a8 = *(uint128_t *)a2;
        *(uint64_u *)&local_a8[13] = a2->f0xd_64;
        sub_1453c60b0(local_90, (void *)a2 + 24);
        *(uint64_u *)&local_90[24] = a2->f0x30_64;
        *(uint64_u *)&local_90[64] = 0x3dcccccd3f000000;
        v2 = *(uint32_u *)&local_90[16];
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            if ((uint8_t)sub_1450026f0(*(uint32_u *)(v8 + 156)) != 0) {
                                VCALL(v8, 57)(v8, 1);
                                *(uint8_t *)&local_90[76] = 1;
                                sub_145072400(a1, local_a8);
                                v9 = *(uint64_u *)&local_90[70];
                                *(v256_u *)((void *)a1 + 64) = *(v256_u *)&local_90[40];
                                a1->f0x5e_64 = v9;
                                return;
                            }
                        }
                    }
                }
            }
        }
        v10 = sub_142d3e620(local_a8);
        v11 = (void *)a1 + 64;
        if ((uint8_t)v10 != 0) {
            sub_145072400(a1, local_a8);
            v12 = *(uint64_u *)&local_90[70];
            *(v256_u *)v11 = *(v256_u *)&local_90[40];
            a1->f0x5e_64 = v12;
            return;
        }
        sub_145071840(a1);
        a1->f0x50_64 = 0;
        *(uint128_t *)v11 = 0;
        a1->f0x58_64 = 0xbf800000bf800000;
    }
    a1->f0x60_32 = 0;
    a1->f0x64_8 = 0;
    a1->f0x65_8 = a1->f0x65_8 & 0xfc;
    return;
}

int32_t sub_142d3e620(struct s_142d3e620_0 *a1)
{
    void *v1;
    struct s_1454b2fb0_0 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_144fa06a0(a1, local_58);
    v1 = (void *)a1 + 64;
    *(uint128_t *)v1 = *(uint128_t *)local_58;
    v2 = (struct s_1454b2fb0_0 *)sub_140f3ae40(0xffffffff);
    a1->f0x50_64 = (uint64_t)v2;
    v3 = sub_1454b2fb0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x58_f32;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = *(uint128_t *)v1;
        v5 = (uint128_t)as_u32(v4 * -0.5f);
        v6 = (uint128_t)as_u32(v4 * 0.5f);
        local_68 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        local_78 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        sub_144fd4870(v2, &local_78, &local_68, local_58);
        a1->f0x64_8 = 2;
        v3 = (uint32_t)v3;
    }
    return v3;
}

int32_t sub_142d3e6e0(struct s_142d3e7c0_0 *a1, uint32_t a2, struct s_142d3e410_1 *a3)
{
    uint32_t v1, v4;
    void *v2, *v6, *v7;
    struct s_142d3e6e0_32 *v3;
    uint64_t v5;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[102];

    local_a4 = a2;
    sub_142d3e410(local_98, a3);
    if (*(uint32_u *)&local_98[96] == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 48;
        sub_140004b40(v2);
        local_a0 = 0;
        if ((uint8_t)sub_142d3e7c0(a1, &local_a4, &local_a0) == 0) {
            v1 = 0;
            sub_144d9dab0(v2);
            return v1;
        }
        v3 = (struct s_142d3e6e0_32 *)local_a0;
        v4 = v3->f0x4_32;
        if (v4 == v3->f0x0_32) {
            sub_145b81630(v3, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = v3->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)v3->f0x8_64;
        v3->f0x4_32 = v5 + 1;
        if (v6 != NULL) {
            v7 = v6 + (uint64_t)(uint32_t)v5 * 112;
            sub_145072400(v7, local_98);
            *(v256_u *)(v7 + 64) = *(v256_u *)&local_98[64];
            *(uint64_u *)(v7 + 94) = *(uint64_u *)&local_98[94];
        }
        v1 = local_a4;
        sub_144d9dab0(v2);
    }
    return v1;
}

int32_t sub_142d3e7c0(struct s_142d3e7c0_0 *a1, void *a2, void *a3)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v17, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v45, v46, v47, v48, v49, v51, v55, v60, v62, v65, v66, v70, v71, v73, v74, v75, v77,
        v78, v80, v81, v82, v83, v84, v86, v87, v90, v92, v93, v94;
    void *v5, *v15, *v18, *v40, *v41, *v43, *v44, *v57, *v58, *v59, *v61, *v64, *v69, *v72, *v88, *v91;
    uint8_t v13, v50;
    uint128_t v16, v54, v85, v89;
    uint64_t v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v52, v53, v56, v68, v76, v79;
    struct s_142d3e7c0_33 *v63;
    struct s_142d3e7c0_32 *v67;
    bool v95;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint32_u *)a2 == 0) {
        local_a0 = (uint64_t)a3;
        v1 = (void *)a1 + 48;
        v2 = atomic_add32((uint64_t)&g_147c30e68, 1);
        v3 = *(uint32_u *)&g_147c30e68;
        local_b8 = (uint64_t)v1;
        *(uint32_u *)a2 = v3;
        sub_140004b40(v1);
        local_90 = (uint64_t)a1;
        local_80 = (uint64_t)a2;
        for (;;) {
            v4 = a1->f0x50_32;
            v5 = (void *)a1->f0x58_64;
            if (v4 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = *(uint32_u *)a2;
                v9 = v4 - 1;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = v5 + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v8) goto continue_142d3e981;
                            v21 = v4 << 4;
                            v22 = v20 | (v14 << 4);
                            if (v22 == v21) {
                                v23 = 0;
                                sub_144d9dab0(v1);
                                return v23;
                            }
                            v24 = v21 - 1;
                            v25 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v25 >> 4) * 400 + ((uint32_t)v25 & 0xf)))) {
                                    v23 = 0;
                                    sub_144d9dab0(v1);
                                    return v23;
                                }
                                if (v24 != (uint32_t)v25) {
                                    v25 = (uint32_t)(v25 + 1);
                                } else {
                                    break;
                                }
                            }
                            v23 = 0;
                            sub_144d9dab0(v1);
                            return v23;
                        continue_142d3e981:
                            v26 = (v19 - 1) & v19;
                            v19 = v26;
                        } while (v19 != 0);
                    }
                    v27 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v27 != 0) break;
                    v14 = (v14 + 1) & v9;
                }
                v28 = a1->f0x54_32;
                if (v28 != v4 * 1392 / 100) break;
                v6 = v28;
                v7 = v4;
            }
            v29 = v6 << 1;
            local_98 = (uint64_t)v5;
            v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
            v31 = (v30 >> 1) | v30;
            v32 = (v31 >> 2) | v31;
            v33 = (v32 >> 4) | v32;
            v34 = (v33 >> 8) | v33;
            v35 = ((v34 >> 16) | v34) + 1;
            v36 = (v35 >> 4) * 400;
            v37 = sub_144d9c140(16, v36);
            a1->f0x58_64 = v37;
            a1->f0x50_32 = (uint32_t)(v35 >> 4);
            v38 = 0;
            do {
                *(uint64_u *)(v37 + v38) = 0x8080808080808080;
                *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
                v38 = v38 + 400;
            } while (v36 != v38);
            if (v7 != 0) {
                v39 = (uint64_t)v7 * 400 + (uint64_t)v5;
                local_78 = v39;
                v40 = v5;
                do {
                    v41 = v40 + 16;
                    local_88 = (uint64_t)v40;
                    local_70 = (uint64_t)v41;
                    v42 = 0;
                    do {
                        v43 = v40 + v42;
                        if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                        local_b0 = v42;
                        v44 = v41 + v42 * 24;
                        v45 = *(uint32_u *)v44;
                        v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                        v48 = (v47 >> 16) ^ v47;
                        v49 = a1->f0x50_32;
                        v50 = (uint8_t)v48 & 0x7f;
                        local_a4 = ((uint64_t)v48 & 0xffffffffffffff00) | v50;
                        v51 = (v49 - 1) & (v48 >> 7);
                        v52 = v49;
                        do {
                            v53 = a1->f0x58_64 + (uint64_t)v51 * 400;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                            if (v55 == 0) goto continue_b42;
                            v56 = ctz32(v55);
                            v57 = (void *)(v53 + v56 * 24);
                            *(uint8_t *)(v53 + v56) = v50;
                            *(uint32_u *)(v57 + 16) = *(uint32_u *)v44;
                            v58 = v57 + 24;
                            *(uint128_u *)v58 = 0;
                            v59 = v44 + 12;
                            v60 = *(uint32_u *)v59;
                            v61 = v44 + 8;
                            v62 = *(uint32_u *)v61;
                            if (((v62 != 0) | (v60 == 0)) != 1) {
                                v63 = (struct s_142d3e7c0_33 *)sub_144d9c140(16, (uint64_t)v60 * 112);
                                v64 = v57 + 32;
                                *(ptr_u *)v64 = v63;
                                if (v63 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v58 = v60;
                                v65 = *(uint32_u *)v59;
                                if (v65 == 0) {
                                    v66 = 0;
                                } else {
                                    v67 = *(ptr_u *)(v44 + 16);
                                    v68 = (uint64_t)v65 * 112;
                                    do {
                                        if (v63 != NULL) {
                                            sub_145072400(v63, v67);
                                            *(v256_u *)((void *)v63 + 64) = *(v256_u *)((void *)v67 + 64);
                                            v63->f0x5e_64 = v67->f0x5e_64;
                                        }
                                        v63 = (void *)v63 + 112;
                                        v67 = (void *)v67 + 112;
                                        v68 = v68 - 112;
                                    } while (v68 != 0);
                                    v66 = *(uint32_u *)v59;
                                    v63 = *(ptr_u *)v64;
                                }
                                *(uint32_u *)v58 = *(uint32_u *)v61;
                                *(uint32_u *)v61 = 0;
                                *(uint32_u *)(v57 + 28) = v66;
                                *(uint32_u *)v59 = 0;
                                if (v63 != NULL) {
                                    sub_144d9c130(v63);
                                }
                            } else {
                                *(uint32_u *)v58 = v62;
                                *(uint32_u *)(v57 + 28) = v60;
                                *(uint32_u *)v59 = 0;
                            }
                            v69 = v57 + 32;
                            *(uint64_u *)v69 = 0;
                            *(uint64_u *)v69 = *(uint64_u *)(v44 + 16);
                            *(uint8_t *)v43 = 128;
                            *(uint128_u *)v61 = 0;
                            v52 = a1->f0x50_32;
                        continue_b42:
                            v51 = (v51 + 1) & (uint32_t)(v52 - 1);
                        } while ((uint16_t)v55 == 0);
                    continue_b25:
                        v42 = v42 + 1;
                    } while (v42 != 16);
                    v40 = v40 + 400;
                } while ((uint64_t)v40 != v39);
            }
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        }
        v70 = ctz32(v27);
        *(uint8_t *)(v15 + v70) = v13;
        a1->f0x54_32 = a1->f0x54_32 + 1;
        v71 = (v14 << 4) | v70;
        v72 = (void *)a1->f0x58_64;
        v73 = a1->f0x50_32 << 4;
        if (v71 != v73) {
            v74 = v71;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 400 + (v74 & 0xf)))) break;
                v75 = v74 + 1;
                if (v73 == v75) {
                    v74 = v73;
                    break;
                }
                v74 = v75;
            }
        } else {
            v74 = v71;
        }
        v76 = (uint64_t)v72 + (uint64_t)(v74 >> 4) * 400 + (uint64_t)(v74 & 0xf) * 24;
        *(uint32_u *)(v76 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v76 + 24) = 0;
        sub_144d9dab0(v1);
    }
    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v77 = a1->f0x50_32;
    if (v77 == 0) {
        v78 = 0xffffffff;
        v79 = a1->f0x58_64;
    } else {
        v80 = *(uint32_u *)a2;
        v79 = a1->f0x58_64;
        v81 = v77 - 1;
        v82 = ((v80 >> 16) ^ v80) * 0x85ebca6b;
        v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
        v84 = (v83 >> 16) ^ v83;
        v85 = (uint8_t)v84 & 0x7f;
        v86 = v84 >> 7;
        for (;;) {
            v87 = v86 & v81;
            v88 = (void *)(v79 + (uint64_t)v87 * 400);
            v89 = *(uint128_t *)v88;
            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v90 != 0) {
                v91 = v88 + 16;
                v92 = (uint16_t)v90;
                do {
                    v93 = ctz32(v92);
                    if (*(uint32_u *)(v91 + (uint64_t)v93 * 24) == v80) {
                        v78 = v93 | (v87 << 4);
                        goto break_b55;
                    }
                    v94 = (v92 - 1) & v92;
                    v92 = v94;
                } while (v92 != 0);
            }
            if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) {
                v78 = 0xffffffff;
                break;
            }
            v86 = v87 + 1;
        }
    }
break_b55:
    v95 = v78 == -1;
    *(uint64_u *)a3 = v95 ? 0 : (v95 ? 0 : (uint64_t)(v78 >> 4) * 400 + v79 + (uint64_t)(v78 & 0xf) * 24 + 16) + 8;
    v23 = (v79 & 0xffffffffffffff00) | (uint8_t)(v78 != -1);
    sub_144d9dab0(v1);
    return v23;
}
