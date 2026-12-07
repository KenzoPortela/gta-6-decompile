#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/network/network_1420a2730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/network/network_145effc30.h"

uint64_t sub_140bb3770(struct s_140bb3770_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_140bb3770_32 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144ffb390(v3, 0, 0x655615b7) == 0) {
        sub_140bb3980(v3, 0x655615b7, 1, 1, 0, a1->f0x78_64);
    }
    if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) == 0) {
        sub_140bb3ff0(v3);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ffb390(v3, 0, 0x85f0b99c) != 0), 0)) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_140b0b460(v3, 0, 0x85f0b99c);
        }
    } else if (a2 != 0) {
        sub_140bb3980(v3, 0x85f0b99c, 1, 1, 0, 0);
    }
    if ((uint8_t)sub_144ffb390(v3, 0, 0xd1b42067) != 0) {
        ((void (*)(FD_ANYARGS))sub_140bb38c0)(v3->f0x20_32, v3->f0x28_64, 103);
        return sub_144ffb590(v3->f0x20_32, ((void *)(v3->f0x28_64)), 0);
    }
    v1 = (void *)sub_140bb3980(v3, 0xd1b42067, 1, 0, 0, a1->f0x78_64);
    return (uint64_t)v1;
}

void sub_140bb38c0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
    }
    v3 = a1 - 1;
    v4 = 0x1cdb206;
    for (;;) {
        v5 = v4 & v3;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x7070707070707070, 0x7070707070707070)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (uint64_t)v11 * 40) == 0xd1b42067) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
}

uint64_t sub_140bb3980(struct s_140bb3980_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    int8_t v1, v7, v48, v51;
    struct s_144e3f3b0_1 *v2, *v77;
    uint32_t v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v38, v56, v57, v58, v59, v60, v65, v79, v81, v82;
    void *v9, *v15, *v37, *v50, *v52, *v54, *v55, *v61, *v63, *v67, *v68, *v69, *v72, *v73, *v74;
    uint128_t v16, v64;
    uint64_t v25, v26, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v53, v62, v66, v71, v75,
        v78;
    uint16_t v70;
    struct s_140bb3980_32 *v76;
    struct s_140bb3980_34 *v80;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a5;
    v2 = (struct s_144e3f3b0_1 *)a6;
    v3 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = a1->f0x20_32;
        v9 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v8 - 1;
            v13 = v6;
            for (;;) {
                v14 = v13 & v12;
                v15 = ((char *)(v9)) + (uint64_t)v14 * 656;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        local_75 = a4;
                        v19 = ctz32(v18);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v15)) + (uint64_t)v19 * 40 + 16) == (uint32_t)a2), 0)) {
                            v21 = v19 | (v14 << 4);
                            v20 = v8 << 4;
                            if (v21 == v20) {
                                v22 = v20;
                            } else {
                                v23 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v23 >> 4) * 656 + (v23 & 0xf)))) {
                                        v22 = v23;
                                        goto L_b43;
                                    }
                                    v24 = v23 + 1;
                                    v23 = v24;
                                } while (v20 != v23);
                                v22 = v20;
                            }
                        L_b43:
                            v25 = v22 >> 4;
                            v26 = v22 & 0xf;
                            goto break_b15;
                        }
                        a4 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)a4;
                        v27 = (v18 - 1) & v18;
                        if (v27 == 0) break;
                        v18 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v28 != 0) break;
                v13 = v14 + 1;
            }
            v29 = a1->f0x24_32;
            if (v29 != v8 * 1392 / 100) {
                v30 = ctz32(v28);
                *(uint8_t *)(((char *)(v15)) + v30) = v7;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v31 = (v14 << 4) | v30;
                v9 = (void *)a1->f0x28_64;
                v32 = a1->f0x20_32 << 4;
                if (v31 == v32) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v33 >> 4) * 656 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (__builtin_expect(!!(v32 == v34), 0)) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = (uint8_t)a4 != 0 ? a3 : 0;
                v25 = v33 >> 4;
                v26 = v33 & 0xf;
                v36 = v25 * 656 + (uint64_t)v9 + v26 * 40;
                v37 = (void *)(v36 + 24);
                *(uint32_u *)(v36 + 16) = a2;
                sub_140bb3e80(((struct s_140117760_1 *)(v37)));
                *(uint8_t *)(v36 + 48) = v1;
                sub_140bb3ea0(((struct s_140bb3ea0_0 *)(v37)), a3, v35);
                break;
            }
            v10 = v29;
            v11 = v8;
        }
        v38 = v10 << 1;
        local_74 = a2;
        local_75 = a4;
        v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
        v40 = (v39 >> 1) | v39;
        v41 = (v40 >> 2) | v40;
        v42 = (v41 >> 4) | v41;
        v43 = (v42 >> 8) | v42;
        v44 = ((v43 >> 16) | v43) + 1;
        v45 = (v44 >> 4) * 656;
        v46 = sub_144d9c140(16, v45);
        a1->f0x28_64 = v46;
        a1->f0x20_32 = (uint32_t)(v44 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
            v47 = v47 + 656;
        } while (v45 != v47);
        a2 = (uint32_t)a2;
        v48 = a4;
        if (v11 != 0) {
            v49 = (uint64_t)v11 * 656 + (uint64_t)v9;
            local_70 = v49;
            v50 = v9;
            v51 = v48;
            for (;;) {
                v52 = ((char *)(v50)) + 16;
                v53 = 0;
                do {
                    v54 = ((char *)(v50)) + v53;
                    if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b47;
                    v55 = ((char *)(v52)) + v53 * 40;
                    v56 = *(uint32_u *)v55;
                    v57 = a1->f0x20_32 - 1;
                    v58 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                    v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                    v60 = (v59 >> 16) ^ v59;
                    v61 = (void *)a1->f0x28_64;
                    v62 = (v60 >> 7) & v57;
                    for (;;) {
                        v63 = ((char *)(v61)) + v62 * 656;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) break;
                        v62 = ((uint32_t)v62 + 1) & v57;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v60 & 0x7f;
                    v67 = ((char *)(v63)) + v66 * 40;
                    *(uint32_u *)(((char *)(v67)) + 16) = *(uint32_u *)v55;
                    v68 = ((char *)(v55)) + 8;
                    *(uint64_u *)(((char *)(v67)) + 24) = *(uint64_u *)v68;
                    v69 = ((char *)(v55)) + 16;
                    *(uint32_u *)(((char *)(v67)) + 32) = *(uint32_u *)v69;
                    *(uint64_u *)v68 = 0;
                    *(uint32_u *)v69 = 0;
                    *(uint64_u *)(((char *)(v67)) + 40) = *(uint64_u *)(((char *)(v55)) + 24);
                    *(uint8_t *)(((char *)(v67)) + 48) = *(uint8_t *)(((char *)(v55)) + 32);
                    *(uint8_t *)v54 = 128;
                    v70 = *(uint16_u *)(((char *)(v55)) + 18);
                    if (v70 == 0) {
                        v51 = v57;
                    } else {
                        sub_1420a2730(((void *)(*(uint64_u *)v68)), v70);
                        v51 = __clobbered_r9;
                    }
                continue_b47:
                    v53 = v53 + 1;
                } while (v53 != 16);
                v51 = a4;
                v50 = ((char *)(v50)) + 656;
                if ((uint64_t)v50 == v49) {
                    a4 = v51;
                    break;
                }
            }
        } else {
            a4 = v48;
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
            a4 = v48;
        }
    }
break_b15:
    v71 = v25 * 656 + (uint64_t)v9;
    v72 = (void *)(v71 + v26 * 40);
    v73 = ((char *)(v72)) + 32;
    if (*(uint16_u *)v73 == 0) {
        return v71;
    }
    v74 = ((char *)(v72)) + 24;
    v75 = 0;
    do {
        v76 = (struct s_140bb3980_32 *)sub_144f97130(64);
        if (v76 != NULL) {
            sub_144e3f570(v76);
        }
        if (v2 != NULL) {
            v77 = v2;
        } else {
            v77 = ((struct s_140075a70_38 *)(*(ptr_u *)(a1->f0x8_64 + 136)));
        }
        sub_14521d420(v76, v77, 0, 0, 1);
        v76->f0x10_64 = *(uint64_u *)(a1->f0x8_64 + 168);
        v78 = *(uint64_u *)v74 + (v75 << 3);
        if (*(uint64_u *)v78 != (uint64_t)v76) {
            v79 = atomic_add32((uint64_t)&v76->f0x30_32, 1);
            v80 = ((struct s_140034e90_1 *)(*(ptr_u *)v78));
            if (v80 != NULL) {
                v81 = atomic_add32((uint64_t)&v80->f0x30_32, 0xffffffff);
                if (__builtin_expect(!!(v81 == 1), 0)) {
                    sub_144e3f350(v80);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 64);
                }
            }
            *(ptr_u *)v78 = v76;
        }
        v82 = atomic_add32((uint64_t)&v76->f0x30_32, 0xffffffff);
        if (v82 == 1) {
            sub_144e3f350(v76);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v76, 64);
        }
        v71 = *(uint16_u *)v73;
        v75 = v75 + 1;
    } while (v75 < v71);
    return v71;
}

struct s_140bb3e80_0 *sub_140bb3e80(struct s_140bb3e80_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

void sub_140bb3ea0(struct s_140bb3ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v11;
    void *v2, *v7, *v8, *v10;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    struct s_140bb3ea0_32 *v14;
    uint32_t v15;

    v1 = a1->f0x8_16;
    if (v1 == a2) {
        sub_140bb3fc0(a1, a3); return;
    }
    if (a1->f0xa_16 >= a2) {
        a1->f0x8_16 = a2;
        sub_140bb3fc0(a1, a3); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)(int32_t)a2 << 3;
    v4 = sub_144d9c140(8, v3);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = (uint64_t)v1 << 3;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v2)) + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    v9 = (uint32_t)v1 << 3;
    do {
        v10 = (void *)(v4 + v9);
        if (v10 != NULL) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 8;
    } while (v3 != v9);
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = (uint32_t)v11 << 3;
        v13 = 0;
        do {
            v14 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + v13)));
            if (v14 == NULL) goto continue_b12;
            v15 = atomic_add32((uint64_t)&v14->f0x30_32, 0xffffffff);
            if (v15 == 1) {
                sub_144e3f350(v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 64);
            }
        continue_b12:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    a1->f0x8_16 = a2;
    sub_140bb3fc0(a1, a3); return;
}

void sub_140bb3fc0(struct s_140bb3fc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x10_32 = 0;
    v1 = (uint32_t)sub_144e50630(a1->f0x8_16);
    a1->f0x14_32 = a2 < v1 ? a2 : v1;
    return;
}

void sub_140bb3ff0(struct s_140bb3ff0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v31, v46, v47, v48, v49, v50, v55, v56, v68;
    void *v2, *v8, *v30, *v41, *v42, *v44, *v45, *v51, *v53, *v57, *v58, *v59, *v62, *v63;
    uint128_t v9, v54;
    uint64_t v18, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v52, v61, v64, v66;
    uint16_t v60;
    struct class_14669aff0 *v65;
    struct s_140bb3ff0_32 *v67;
    uint8_t local_78[16];

    for (;;) {
        v1 = a1->f0x30_32;
        v2 = (void *)a1->f0x38_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = 0x97aece;
            for (;;) {
                v7 = v6 & v5;
                v8 = ((char *)(v2)) + (uint64_t)v7 * 528;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, u128(0x4949494949494949, 0x4949494949494949)));
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + (v12 << 5) + 16) == 0x655615b7), 0)) {
                            v13 = v1 << 4;
                            v14 = v12 | (v7 << 4);
                            if (v14 == v13) {
                                v15 = v13;
                            } else {
                                v16 = v14;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))), 0)) {
                                        v15 = v16;
                                        goto L_b35;
                                    }
                                    v17 = v16 + 1;
                                    v16 = v17;
                                } while (v13 != v16);
                                v15 = v13;
                            }
                        L_b35:
                            v18 = v15 >> 4;
                            v19 = v15 & 0xf;
                            goto break_b15;
                        }
                        v20 = (v11 - 1) & v11;
                        if (v20 == 0) break;
                        v11 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = a1->f0x34_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v8)) + v23) = 73;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v24 = (v7 << 4) | v23;
                v2 = (void *)a1->f0x38_64;
                v25 = a1->f0x30_32 << 4;
                if (v24 == v25) {
                    v26 = v24;
                } else {
                    v26 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                v28 = v26 & 0xf;
                v18 = v26 >> 4;
                v29 = (v28 << 5) + (v18 * 528 + (uint64_t)v2);
                v30 = (void *)(v29 + 24);
                *(uint32_u *)(v29 + 16) = 0x655615b7;
                sub_140bb3e80(((struct s_140117760_1 *)(v30)));
                sub_140bb4440(((struct s_140bb3ea0_0 *)(v30)));
                v19 = v28;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 528;
        v39 = sub_144d9c140(16, v38);
        a1->f0x38_64 = v39;
        a1->f0x30_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 528;
        } while (v38 != v40);
        if (v4 != 0) {
            *(ptr_u *)&local_78[8] = ((char *)(v2)) + (uint64_t)v4 * 528;
            v41 = v2;
            for (;;) {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b42;
                    v45 = ((char *)(v42)) + (v43 << 5);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x30_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x38_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v51)) + v52 * 528;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + (v56 << 5);
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v45;
                    v58 = ((char *)(v45)) + 8;
                    *(uint64_u *)(((char *)(v57)) + 24) = *(uint64_u *)v58;
                    v59 = ((char *)(v45)) + 16;
                    *(uint32_u *)(((char *)(v57)) + 32) = *(uint32_u *)v59;
                    *(uint64_u *)v58 = 0;
                    *(uint32_u *)v59 = 0;
                    *(uint64_u *)(((char *)(v57)) + 40) = *(uint64_u *)(((char *)(v45)) + 24);
                    *(uint8_t *)v44 = 128;
                    v60 = *(uint16_u *)(((char *)(v45)) + 18);
                    if (v60 != 0) {
                        sub_145effc30(((void *)(*(uint64_u *)v58)), v60);
                    }
                continue_b42:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 528;
                if ((uint64_t)v41 == *(uint64_u *)&local_78[8]) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
break_b15:
    v61 = (v19 << 5) + (v18 * 528 + (uint64_t)v2);
    v62 = (void *)(v61 + 32);
    if (*(uint16_u *)v62 == 0) {
        return;
    }
    v63 = (void *)(v61 + 24);
    v64 = 0;
    do {
        v65 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (v65 == NULL) {
            sub_140433170(local_78);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v65))->ctor_14();
            v65->f0x10_32 = 1;
            v65->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v65)) + 24)), 1);
            v65->f0x48_16 = 256;
            sub_1400f2130(local_78, v65);
        }
        v66 = *(uint64_u *)v63 + (v64 << 3);
        v67 = ((struct s_1400189b0_35 *)(*(ptr_u *)v66));
        *(uint64_u *)v66 = *(uint64_u *)local_78;
        if (v67 == NULL) goto continue_b20;
        v68 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
        if (v68 == 1) {
            VCALL(v67, 0)(v67, 1);
        }
    continue_b20:
        v64 = v64 + 1;
    } while (v64 < *(uint16_u *)v62);
    return;
}

void sub_140bb4440(struct s_140bb4440_0 *a1)
{
    uint16_t v1, v10;
    void *v2, *v6, *v7, *v9;
    uint64_t v3, v4, v5, v8, v11, v12;
    struct s_140bb4440_32 *v13;
    uint32_t v14;

    v1 = a1->f0x8_16;
    if (v1 == 1) {
        sub_140bb4540(a1); return;
    }
    if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = 1;
        sub_140bb4540(a1); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = sub_144d9c140(8, 8);
    if (v1 != 0) {
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v2)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    v8 = (uint32_t)v1 << 3;
    do {
        v9 = (void *)(v3 + v8);
        if (v9 != NULL) {
            *(uint64_u *)v9 = 0;
        }
        v8 = v8 + 8;
    } while (v8 != 8);
    v10 = a1->f0xa_16;
    if (v10 != 0) {
        v11 = (uint32_t)v10 << 3;
        v12 = 0;
        do {
            v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v2)) + v12)));
            if (v13 == NULL) goto continue_b12;
            v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
        continue_b12:
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = 1;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 1;
    sub_140bb4540(a1); return;
}

void sub_140bb4540(struct s_140bb4540_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_32 = (uint32_t)sub_1404e8550(a1->f0x8_16) != 0;
    return;
}
