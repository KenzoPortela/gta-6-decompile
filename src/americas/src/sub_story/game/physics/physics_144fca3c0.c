#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/task/ai_141f66780.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"
#include "americas/src/sub_story/game/stats/stats_144fcace0.h"
#include "americas/src/sub_story/game/physics/physics_144fcad50.h"

int32_t sub_144fca3c0(struct s_144fca3c0_0 *a1, struct s_144fca3c0_1 *a2, struct s_144fca3c0_2 *a3, uint16_t a4)
{
    struct s_141f66780_0 *v1;
    uint32_t v2, v4, v5, v8, v10, v11, v14, v16, v17, v18, v28, v37, v38, v41, v42, v44, v45, v48, v50,
        v51, v52, v53, v54, v55, v58, v62, v65, v71, v72, v74, v79, v87, v89, v92;
    void *v3, *v12, *v15, *v27, *v46, *v49, *v66, *v77, *v78, *v81, *v83, *v84, *v90, *v91, *v94, *v96;
    uint64_t v6, v7, v20, v21, v22, v24, v26, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v56, v57,
        v61, v63, v64, v67, v68, v73, v76, v80, v82, v88, v93, v95, v97;
    uint128_t v9, v13, v23, v43, v47;
    bool v19;
    uint8_t v25, v59, v60, v69, v70, v85, v86;
    struct s_144fca3c0_32 *v75;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[14];
    uint8_t local_128[32];
    uint8_t local_108[46];
    uint8_t local_d8[138];

    v1 = (struct s_141f66780_0 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1471292d8;
    v3 = *(ptr_u *)&g_1471292e0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        v5 = v2 - 1;
        v6 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 2448;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (uint64_t)v17 * 152) == (uint64_t)v1) {
                        v4 = v17 | (v11 << 4);
                        goto break_b7;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b7:
    v19 = v4 == -1;
    if (v19) {
        v20 = 0;
    } else {
        v20 = (uint64_t)(v4 & 0xf) * 152 + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 2448) + 16;
    }
    *(v256_u *)&local_d8[105] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[137] = 9;
    if (v19) {
        if (!((a4 >> 8) & 1)) {
            return 0;
        }
        if ((uint8_t)sub_141f66780(v1, local_d8) == 0) {
            return 0;
        }
        v21 = (uint64_t)local_d8;
    } else {
        v21 = v20 + 8;
    }
    v22 = v21 + 136;
    if (__builtin_expect(!!(*(uint8_t *)v22 == 0), 1)) {
        return 0;
    }
    v23 = a2->f0xc3c_32;
    *(uint128_t *)local_128 = *(uint128_t *)((void *)a2 + 3040);
    v24 = sub_144fcabb0(a1, a2->f0xc30_32, local_128, v23);
    v25 = a2->f0x4c_8;
    v26 = a3->f0x68_64;
    v27 = *(ptr_u *)&g_147129088;
    v28 = v25 < (uint8_t)v24 ? (uint32_t)v25 : (uint32_t)(uint8_t)v24;
    v29 = (a2->f0xc18_64 ^ v26) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ (v26 ^ v29)) * 0x9ddfea08eb382d69;
    v31 = ((((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v32 = ((v31 >> 47) ^ ((uint64_t)a1 ^ v31)) * 0x9ddfea08eb382d69;
    v33 = *(uint64_u *)(v21 + 128);
    v34 = ((((v32 >> 47) ^ v32) * 0x9ddfea08eb382d69) ^ v33) * 0x9ddfea08eb382d69;
    v35 = ((v34 >> 47) ^ (v33 ^ v34)) * 0x9ddfea08eb382d69;
    v36 = ((v35 >> 47) ^ v35) * 0x9ddfea08eb382d69;
    v37 = *(uint32_u *)&g_147129080;
    if (v37 == 0) {
        v38 = v37 << 4;
    } else {
        v39 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
        v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
        v42 = v37 - 1;
        v41 = (v40 >> 33) ^ v40;
        v43 = (uint8_t)v41 & 0x7f;
        v44 = v41 >> 7;
        for (;;) {
            v45 = v44 & v42;
            v46 = v27 + (uint64_t)v45 * 400;
            v47 = *(uint128_t *)v46;
            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v48 != 0) {
                v49 = v46 + 16;
                v50 = (uint16_t)v48;
                do {
                    v51 = ctz32(v50);
                    if (*(uint64_u *)(v49 + (uint64_t)v51 * 24) != v36) goto continue_144fca8c1;
                    v52 = v51 | (v45 << 4);
                    if (v52 == -1) {
                        v38 = v37 << 4;
                        goto L_b21;
                    }
                    v53 = v37 << 4;
                    if (v52 == v53) {
                        v38 = v52;
                        goto L_b21;
                    }
                    v38 = v52;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) goto L_b21;
                        v54 = v38 + 1;
                        if (v53 == v54) {
                            v38 = v53;
                            goto L_b21;
                        }
                        v38 = v54;
                    }
                continue_144fca8c1:
                    v55 = (v50 - 1) & v50;
                    v50 = v55;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
            v44 = v45 + 1;
        }
        v38 = v37 << 4;
    }
L_b21:
    *(ptr_u *)&local_128[24] = local_108;
    *(uint64_u *)&local_128[16] = 4;
    *(uint64_u *)&local_108[32] = 0;
    *(uint32_u *)&local_108[40] = 0;
    *(uint16_u *)&local_108[44] = 4;
    v56 = (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf) * 24;
    if (__builtin_expect(!!(v56 == (uint64_t)(v37 & 0xfffffff) * 400), 1)) {
        v57 = sub_144fcab50(v28, 0, a1);
        if ((uint8_t)v57 == 0) {
            v58 = 0;
            goto L_b24;
        }
        local_160 = (uint64_t)local_158;
        *(uint64_u *)local_168 = 4;
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)&local_138[8] = 0;
        *(uint16_u *)&local_138[12] = 4;
        v59 = *(uint8_t *)v22;
        if (__builtin_expect(!!(v59 == 0), 0)) {
            *(uint32_u *)&local_168[4] = v59;
            v60 = 0;
            v61 = (uint64_t)local_158;
            v62 = v57;
            memcpy(v61, v21, (uint32_t)v60 << 3);
            v57 = v62;
        } else {
            if (v59 < 5) {
                v63 = 0;
                v64 = (uint64_t)local_158;
            } else {
                v64 = sub_144d9c140(8, (uint64_t)v59 << 3);
                v65 = *(uint32_u *)&local_168[4];
                if (v65 != 0) {
                    memcpy(v64, local_160, (uint64_t)v65 << 3);
                }
                v66 = (void *)local_160;
                if (((v66 == NULL) | ((void *)local_158 == v66)) == 0) {
                    sub_144d9c130(v66);
                }
                local_160 = v64;
                *(uint32_u *)local_168 = v59;
                v63 = *(uint32_u *)&local_168[4];
                v57 = (uint32_t)v57;
            }
            if ((uint32_t)v63 != v59) {
                v67 = (uint64_t)(uint32_t)v63 << 3;
                v63 = v64 + v67;
                v68 = ((uint64_t)v59 << 3) - v67;
                do {
                    if (v63 != 0) {
                        *(uint64_u *)v63 = 0;
                    }
                    v63 = v63 + 8;
                    v68 = v68 - 8;
                } while (v68 != 0);
            }
            v69 = *(uint8_t *)v22;
            v70 = v69;
            *(uint32_u *)&local_168[4] = v59;
            if (v69 != 1) {
                v71 = v57;
                memcpy(v64, v21, (uint32_t)v70 << 3);
                v57 = v71;
            } else {
                *(uint64_u *)v64 = *(uint64_u *)v21;
            }
        }
        *(uint8_t *)&local_138[12] = v57;
        *(uint64_u *)local_138 = v36;
        *(uint32_u *)&local_138[8] = 0;
        v72 = a3->f0x1c_32;
        if (v72 != a3->f0x18_32) {
            v73 = v72;
        } else {
            v74 = v72 >> 1;
            ((void (*)(FD_ANYARGS))sub_14011b890)((void *)a3 + 24, (v72 > 1 ? v74 : 1) + v72, v74);
            v73 = a3->f0x1c_32;
        }
        a3->f0x1c_32 = v73 + 1;
        v75 = (struct s_144fca3c0_32 *)a3->f0x20_64;
        if (v75 == NULL) {
            v76 = (uint64_t)local_158;
            goto L_b59;
        }
        v75 = (void *)v75 + ((uint64_t)(uint32_t)v73 << 6);
        v77 = (void *)v75 + 16;
        v78 = (void *)v75 + 8;
        *(ptr_u *)v78 = v77;
        *(uint64_u *)v75 = 4;
        v79 = *(uint32_u *)&local_168[4];
        if (v79 == 0) {
            v80 = (uint64_t)local_138;
            v76 = (uint64_t)local_158;
        } else {
            v81 = (void *)local_160;
            v82 = (uint64_t)v79 << 3;
            if (v79 >= 5) {
                v83 = (void *)sub_144d9c140(8, v82);
                if (__builtin_expect(!!(v83 == NULL), 0)) {
                    v83 = v77;
                }
                *(ptr_u *)v78 = v83;
                *(uint32_u *)v75 = v79;
                v77 = v83;
            }
            memcpy(v77, v81, v82);
            *(uint32_u *)((void *)v75 + 4) = v79;
            v80 = (uint64_t)local_138;
            v76 = (uint64_t)local_158;
        }
    } else {
        v84 = v27 + (v56 + 16);
        v85 = *(uint32_u *)(v84 + 8) >> 29;
        v86 = (uint8_t)sub_144fcab50(v28, v85, a1);
        if (__builtin_expect(!!(v86 == v85), 1)) {
            *(uint16_u *)(v84 + 20) = 0;
            v58 = 0;
            goto L_b24;
        }
        local_160 = (uint64_t)local_158;
        *(uint64_u *)local_168 = 4;
        *(uint32_u *)&local_138[8] = 0;
        *(uint8_t *)&local_138[13] = 0;
        *(uint8_t *)&local_138[12] = v86;
        *(uint64_u *)local_138 = v36;
        v87 = a3->f0x1c_32;
        if (v87 != a3->f0x18_32) {
            v88 = v87;
        } else {
            v89 = v87 >> 1;
            ((void (*)(FD_ANYARGS))sub_14011b890)((void *)a3 + 24, (v87 > 1 ? v89 : 1) + v87, v89);
            v88 = a3->f0x1c_32;
        }
        a3->f0x1c_32 = v88 + 1;
        v75 = (struct s_144fca3c0_32 *)a3->f0x20_64;
        if (__builtin_expect(!!(v75 == NULL), 1)) {
            v76 = (uint64_t)local_158;
            goto L_b59;
        }
        v75 = (void *)v75 + ((uint64_t)(uint32_t)v88 << 6);
        v90 = (void *)v75 + 16;
        v91 = (void *)v75 + 8;
        *(ptr_u *)v91 = v90;
        *(uint64_u *)v75 = 4;
        v92 = *(uint32_u *)&local_168[4];
        if (v92 == 0) {
            v80 = (uint64_t)local_138;
            v76 = (uint64_t)local_158;
        } else {
            v93 = (uint64_t)v92 << 3;
            local_170 = local_160;
            if (v92 >= 5) {
                v94 = (void *)sub_144d9c140(8, v93);
                if (v94 == NULL) {
                    v94 = v90;
                }
                *(ptr_u *)v91 = v94;
                *(uint32_u *)v75 = v92;
                v90 = v94;
            }
            memcpy(v90, local_170, v93);
            *(uint32_u *)((void *)v75 + 4) = v92;
            v80 = (uint64_t)local_138;
            v76 = (uint64_t)local_158;
        }
    }
    v95 = *(uint64_u *)v80;
    v75->f0x36_64 = *(uint64_u *)(v80 + 6);
    v75->f0x30_64 = v95;
L_b59:
    *(uint32_u *)&local_168[4] = 0;
    v96 = (void *)local_160;
    if (((v96 == NULL) | (v76 == (uint64_t)v96)) != 0) {
        v58 = ((uint64_t)v75 & 0xffffffffffffff00) | 1;
    } else {
        sub_144d9c130(v96);
        v58 = ((uint64_t)v75 & 0xffffffffffffff00) | 1;
    }
L_b24:
    a3->f0x79_8 = *(uint8_t *)(v21 + 137);
    *(uint32_u *)&local_128[20] = 0;
    v97 = *(uint64_u *)&local_128[24];
    if (((v97 == 0) | ((uint64_t)local_108 == v97)) != 0) {
        return v58;
    }
    sub_144d9c130(v97);
    return v58;
}

int32_t sub_144fcab50(uint64_t a1, uint8_t a2, struct s_144fcab50_2 *a3)
{
    if (__builtin_expect(!!((uint8_t)a1 <= a2), 1)) {
        return a1;
    }
    if (*(uint8_t *)&g_1498d781d != 1) {
        return a1;
    }
    if (!(*(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830)) {
        return a1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(!(7.0f > a3->f0xc8_f32)), 0)) {
        if (*(uint8_t *)&g_1498d7820 != 0) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
        return (uint8_t)a1 < 2 ? (uint32_t)(uint8_t)a1 : 2;
    }
    return 0;
}

int8_t sub_144fcabb0(struct s_144fcabb0_0 *a1, uint128_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    v1 = sub_144fcace0(a1, &local_58);
    v2 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v2 != (uint64_t)class_14646fe50__vf71) {
        ((fn_t)v2)(a1, local_98);
    } else {
        class_14646fe50__vf71((struct class_14646fe50 *)a1, local_98);
    }
    v3 = *(uint128_t *)local_98;
    local_78 = *(uint128_t *)&local_98[16];
    local_68 = v3;
    v4 = sub_144e9a3b0(&local_68, &local_78);
    ((uint64_t (*)(FD_ANYARGS))sub_144fcacd0)(a1,   &v5);
    sub_144fcad50(v4, 4, v5, a2, local_98, 3);
    return sub_144f50520(v1, local_98, 3, a4);
}

uint64_t sub_144fcacd0(struct s_144fcacd0_0 *a1)
{
    return sub_144e9a0c0(a1, a1->f0x30_8);
}
