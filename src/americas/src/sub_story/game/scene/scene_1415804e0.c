#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_1403415b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faa90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int8_t sub_1415804e0(void)
{
    sub_1415804f0();
    return 1;
}

void sub_1415804f0(void)
{
    if ((uint8_t)sub_1414faae0() == 0) {
        sub_141580540(10); return;
    }
    sub_141580520(); return;
}

void sub_141580520(void)
{
    do {
    } while ((uint8_t)sub_141580540(1000) == 0);
    return;
}

int8_t sub_141580540(uint32_t a1)
{
    uint128_t xmm6;
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v21, v25, v26, v57, v58, v61, v69, v78,
        v80, v84, v86, v88;
    uint8_t v2, v20;
    uint64_t v8, v13, v17, v18, v23, v24, v27, v29, v32, v34, v35, v37, v38, v64, v68, v70, v72, v76,
        v79, v82, v83, v85;
    void *v16, *v22, *v28, *v33, *v36, *v39, *v40, *v44, *v45, *v59, *v60, *v65, *v66, *v67, *v73, *v74,
        *v75, *v77, *v81;
    struct s_141580540_32 *v19;
    uint16_t v30, v63, v71;
    bool v31, v87;
    v256_t v41, v42, v46, v47, v52, v53, v54, v56;
    uint128_t v43, v48, v49, v50, v51, v55;
    struct s_141580540_33 *v62;

    v1 = *(uint32_u *)&g_14ab5d1d4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 1;
    } else {
        v3 = v1;
        v4 = 0;
        do {
            v6 = *(uint32_u *)&g_14ab5d1d0;
            v5 = *(uint32_u *)&g_14ab5d1d8;
            v8 = *(uint64_u *)&g_14ab5d1e0 + ((uint64_t)v5 << 4);
            v7 = v5 + 1;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 4);
            v11 = *(uint32_u *)(v8 + 12);
            v12 = *(uint32_u *)(v8 + 8);
            *(uint32_u *)&g_14ab5d1d8 = v7 - (v7 < v6 ? 0 : v6);
            *(uint32_u *)&g_14ab5d1d4 = v3 - 1;
            if (__builtin_expect(!!(v9 > 3), 0)) {
                v13 = v9;
            } else {
                v13 = *(int32_u *)(g_146752564 + ((uint64_t)v9 << 2)) + (uint64_t)g_146752564;
                switch ((uint64_t)v9) {
                case 0:
                    v14 = v10 | v12;
                    if (v14 == 0) {
                        v15 = *(uint32_u *)&g_14ab5d18c;
                        if (v15 == 0) {
                            v13 = v14;
                        } else {
                            v16 = *(ptr_u *)&g_14ab5d190;
                            v17 = (uint64_t)v15 << 3;
                            v18 = 0;
                            v13 = v14;
                            do {
                                v19 = *(ptr_u *)(v16 + v18);
                                if (__builtin_expect(!!(v19->f0x1b8_16 != 0), 0)) {
                                    ((void (*)(FD_ANYARGS))sub_141580bd0)(v19, (uint32_t)v19->f0x3c_8 ^ 0x1d,   &v13);
                                }
                                v18 = v18 + 8;
                            } while (v17 != v18);
                        }
                    } else {
                        v20 = v12 == 0;
                        v13 = ((uint64_t)v14 & 0xffffffffffffff00) | v20;
                        if (!(((v10 != 0) & v20) == 1)) {
                            v13 = sub_141580b20(v10, v12);
                            if (v13 != 0 && *(uint16_u *)(v13 + 440) != 0) {
                                v26 = *(uint8_t *)(v13 + 60);
                                ((void (*)(FD_ANYARGS))sub_141580bd0)(v13, v26 ^ 0x1d,   &v13);
                            }
                        } else {
                            v21 = *(uint32_u *)&g_14ab5d18c;
                            if (v21 != 0) {
                                v22 = *(ptr_u *)&g_14ab5d190;
                                v23 = (uint64_t)v21 << 3;
                                v24 = 0;
                                v25 = v10;
                                do {
                                    v13 = *(uint64_u *)(v22 + v24);
                                    if (*(uint32_u *)(v13 + 40) == v25 && *(uint16_u *)(v13 + 440) != 0) {
                                        ((void (*)(FD_ANYARGS))sub_141580bd0)(v13, (uint32_t)*(uint8_t *)(v13 + 60) ^ 0x1d,   &v13);
                                    }
                                    v24 = v24 + 8;
                                    v25 = v25;
                                } while (v23 != v24);
                            }
                        }
                    }
                    break;
                case 1:
                    v13 = ((uint64_t (*)(FD_ANYARGS))sub_141580b20)(v10, v12, 100);
                    if (v13 != 0) {
                        v27 = v13 + 432;
                        v28 = *(ptr_u *)v27;
                        v29 = v13 + 440;
                        v30 = *(uint16_u *)v29;
                        v31 = v30 != 0;
                        if (v31) {
                            v32 = (uint64_t)v30 << 2;
                            v33 = NULL;
                            for (;;) {
                                if (*(uint32_u *)(v28 + (uint64_t)v33) == v11) {
                                    v13 = v32;
                                    goto break_b8;
                                }
                                v33 = v33 + 4;
                                if (v32 == (uint64_t)v33) break;
                            }
                        }
                        v34 = v13 + 442;
                        if (v30 != *(uint16_u *)v34) {
                            v35 = v30;
                            v36 = v28;
                            v37 = v30;
                        } else {
                            v38 = (uint64_t)v30 << 2;
                            v36 = (void *)sub_144d9c140(4, v38 + 64);
                            memcpy(v36, v28, v38);
                            v39 = v36 + v38;
                            v40 = v39 + 28;
                            v41 = concat256_128(__clobbered_ymm6h, xmm6);
                            v42 = v_eq32x8(v41, v41);
                            v43 = (uint64_t)v39 + 48;
                            v44 = v39 + 52;
                            v45 = v39 + 60;
                            v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 24), (uint128_t)(uint64_t)v40, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v39 + 16), (uint128_t)((uint64_t)v39 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 8), (uint128_t)((uint64_t)v39 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)((uint64_t)v39 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v42);
                            v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
                            v49 = v_shuffle64x2((uint128_t)((uint64_t)v39 + 40), (uint128_t)((uint64_t)v39 + 44), 0, 2);
                            v50 = v_shuffle64x2((uint128_t)((uint64_t)v39 + 32), (uint128_t)((uint64_t)v39 + 36), 0, 2);
                            v51 = (uint64_t)v39 + 56;
                            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v40,   trunc128_256(v52),   0,   extract128_256(v52, 128),   0);
                            v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v51, (uint128_t)(uint64_t)v45, 0, 2), v_shuffle64x2(v43, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v49, v50), v256(0, 0, 0, 0))));
                            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v42);
                            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
                            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v45,   trunc128_256(v56),   0,   extract128_256(v56, 128),   0);
                            if (v28 != NULL) {
                                sub_144d9c130(v28);
                            }
                            *(uint16_u *)v34 = v30 + 16;
                            *(ptr_u *)v27 = v36;
                            v35 = *(uint16_u *)v29;
                            v37 = v35;
                            xmm6 = trunc128_256(v42);
                        }
                        *(uint16_u *)v29 = (uint32_t)v35 + 1;
                        *(uint32_u *)(v36 + (v37 << 2)) = v11;
                        if (__builtin_expect(!!(v31), 1)) {
                            v13 = v37;
                        } else {
                            v57 = *(uint8_t *)(v13 + 60);
                            ((void (*)(FD_ANYARGS))sub_141580bd0)(v13, v57 ^ 0x1d,   &v13);
                        }
                    }
                    break;
                case 2:
                    if (__builtin_expect(!!(((v12 == 0) & (v10 != 0)) == 1), 0)) {
                        v58 = *(uint32_u *)&g_14ab5d18c;
                        if (v58 == 0) {
                            v13 = v58;
                        } else {
                            v59 = *(ptr_u *)&g_14ab5d190;
                            v60 = v59 + ((uint64_t)v58 << 3);
                            v61 = v10;
                            v13 = v58;
                            do {
                                v62 = *(ptr_u *)v59;
                                if (v62->f0x28_32 != v61) goto continue_b75;
                                v63 = v62->f0x1b8_16;
                                if (__builtin_expect(!!(v63 == 0), 0)) {
                                    v13 = v63;
                                    goto continue_b75;
                                }
                                v64 = (uint32_t)v63 << 2;
                                v65 = (void *)v62->f0x1b0_64;
                                v66 = v65 + v64;
                                for (;;) {
                                    if (*(uint32_u *)v65 != v11) goto continue_141580aaa;
                                    if (__builtin_expect(!!(v64 == 4), 1)) {
                                        v67 = v65;
                                        break;
                                    }
                                    v68 = 4;
                                    v67 = v65;
                                    do {
                                        v69 = *(uint32_u *)(v65 + v68);
                                        if (v69 != v11) {
                                            *(uint32_u *)v67 = v69;
                                            v67 = v67 + 4;
                                        }
                                        v68 = v68 + 4;
                                    } while (v64 != v68);
                                    break;
                                continue_141580aaa:
                                    if (v64 == 4) {
                                        v67 = v66;
                                        break;
                                    }
                                    v65 = v65 + 4;
                                    v64 = v64 - 4;
                                }
                                ((void (*)(FD_ANYARGS))sub_141580b80)((void *)v62 + 432, v67, v66,   &v13);
                                if (v62->f0x1b8_16 == 0) {
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v62,   &v13);
                                }
                            continue_b75:
                                v59 = v59 + 8;
                                v61 = v61;
                            } while (v59 != v60);
                        }
                    } else {
                        v13 = sub_141580b20(v10, v12);
                        if (__builtin_expect(!!(v13 != 0), 1)) {
                            v70 = v13 + 440;
                            v71 = *(uint16_u *)v70;
                            if (v71 != 0) {
                                v72 = (uint32_t)v71 << 2;
                                v73 = (void *)(v13 + 432);
                                v74 = *(ptr_u *)v73;
                                v75 = v74 + v72;
                                for (;;) {
                                    if (*(uint32_u *)v74 != v11) goto continue_141580682;
                                    if (__builtin_expect(!!(v72 != 4), 1)) {
                                        v76 = 4;
                                        v77 = v74;
                                        for (;;) {
                                            v78 = *(uint32_u *)(v74 + v76);
                                            if (v78 != v11) {
                                                *(uint32_u *)v77 = v78;
                                                v77 = v77 + 4;
                                            }
                                            v76 = v76 + 4;
                                            if (v72 == v76) {
                                                v74 = v77;
                                                break;
                                            }
                                        }
                                    }
                                L_b29:
                                    ((void (*)(FD_ANYARGS))sub_141580b80)(v73, v74, v75,   &v79);
                                    if (*(uint16_u *)v70 != 0) {
                                        v13 = v79;
                                        break;
                                    }
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v13,   &v13);
                                    break;
                                continue_141580682:
                                    if (v72 == 4) {
                                        v74 = v75;
                                        goto L_b29;
                                    }
                                    v74 = v74 + 4;
                                    v72 = v72 - 4;
                                }
                            }
                        }
                    }
                    break;
                case 3:
                    if (v10 != 0) {
                        v80 = *(uint32_u *)&g_14ab5d18c;
                        if (v80 != 0) {
                            v81 = *(ptr_u *)&g_14ab5d190;
                            v82 = (uint64_t)v80 << 3;
                            v83 = 0;
                            v84 = v10;
                            do {
                                v13 = *(uint64_u *)(v81 + v83);
                                if (*(uint32_u *)(v13 + 40) != v84) goto continue_b49;
                                v85 = v13 + 440;
                                if (*(uint16_u *)v85 != 0) {
                                    *(uint16_u *)v85 = 0;
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v13,   &v13);
                                }
                            continue_b49:
                                v83 = v83 + 8;
                                v84 = v84;
                            } while (v82 != v83);
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        break_b8:
            v86 = *(uint32_u *)&g_14ab5d1d4;
            v87 = v86 == 0;
            v2 = v87;
            if (v87) {
                return v2;
            }
            v88 = v4 + 1;
            v3 = v86;
            v4 = v88;
        } while (v4 < a1);
    }
    return v2;
}

uint64_t sub_141580b20(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;
    struct s_141580b20_32 *v5;
    struct s_141580b20_33 *v6;

    v1 = *(ptr_u *)&g_14ab5d190;
    v2 = *(uint32_u *)&g_14ab5d18c;
    if (a1 == 0) {
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = 0;
            v5 = NULL;
            for (;;) {
                v6 = *(ptr_u *)(v1 + v4);
                v5 = v6->f0x40_32 == a2 ? (struct s_141580b20_32 *)v6 : v5;
                v4 = v4 + 8;
                if (v3 == v4) {
                    return (uint64_t)v5;
                }
            }
        }
    } else {
        if (v2 == 0) {
            return 0;
        }
        v7 = (uint64_t)v2 << 3;
        v8 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v8);
            if (v5->f0x28_32 == a1 && v5->f0x40_32 == a2) {
                return (uint64_t)v5;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return 0;
}

void sub_141580b80(struct s_141580b80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 2) + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = v3 + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = v4 + 4;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2);
    return;
}

void sub_141580bd0(struct s_141580bd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    VCALL(a1, 1)(a1, &local_3c);
    v1 = local_3c;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14abcc4c4;
            v10 = (void *)a1 + 8;
            sub_144f16940(v10, &local_38);
            if ((~local_38 & 0xfffffff) == 0) {
                sub_1451d0a60(&local_34, ((v9 & 0x3f) << 22) | v8, *(uint32_u *)&g_14abcc4c4);
                sub_144fefc40(v10, local_34, a2);
                VCALL(a1, 5)(a1);
                a1->f0x14_8 = 1;
            }
        }
    }
    return;
}

void sub_141580cc0(struct s_141580cc0_0 *a1)
{
    void *v1;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x14_8 == 1), 0)) {
        v1 = (void *)a1 + 8;
        sub_144f16940(v1, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            sub_144fefc30(v1);
        }
    }
    VCALL(a1, 2)(a1); return;
}
