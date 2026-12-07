#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/camera/camera_14013e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffbe80.h"
#include "americas/src/sub_story/game/audio/audio_145024c20.h"

void sub_144ffa950(struct class_14633bb20 *a1, uint8_t a2)
{
    void *v1, *v8, *v10, *v19, *v53, *v63, *v68;
    uint64_t v2, v9, v64, v67;
    uint8_t v3, v5, v11, v12, v13, v14, v15, v16, v17, v54, v57, v65, v69, v70, v71, v72, v73, v74, v75;
    struct s_144ffa950_34 *v4;
    struct s_144ffa950_32 *v6;
    uint32_t v7;
    struct s_144ffa950_33 *v18;
    uint128_t v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    v256_t v25;
    struct s_144ffa950_38 *v52;
    struct s_144ffa950_40 *v55;
    struct s_144ffa950_39 *v56;
    struct s_144ffa950_42 *v58;
    struct s_144ffa950_41 *v59;
    struct s_144ffb1c0_3 *v60;
    bool v61;
    struct s_144ffb1c0_3 *v62;
    struct s_144ffa950_43 *v66;
    struct s_144ffa950_44 *v76;
    struct s_144ffa950_45 *v77;
    struct s_144ffa950_46 *v78;
    struct s_144ffbab0_0 *v79;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if (__builtin_expect(!!(a1->f0x29_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == 3), 1)) {
        v1 = (void *)a1->f0x8_64;
        v2 = sub_144db7870(v1);
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v3 == 255) {
            v4 = NULL;
            v5 = 0;
        } else {
            v6 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v6 == NULL) {
                v4 = NULL;
                v5 = 0;
            } else if ((uint8_t)sub_144ffb270(v6, 0xd1b42067) == 0) {
                v4 = NULL;
                v5 = 0;
            } else {
                v7 = v6->f0x20_32;
                v8 = (void *)v6->f0x28_64;
                if (__builtin_expect(!!((uint8_t)sub_144ffb650(v7, v8) != 0), 0)) {
                    v4 = NULL;
                    v5 = 0;
                } else {
                    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                    v10 = v1 + v9;
                    v11 = *(uint8_t *)(v10 + 24);
                    if (v11 == 30) {
                        v12 = *(uint8_t *)(v10 + 25);
                        if (v12 != 30) {
                            v13 = v12;
                        } else {
                            v14 = *(uint8_t *)(v10 + 26);
                            if (v14 != 30) {
                                v13 = v14;
                            } else {
                                v15 = *(uint8_t *)(v10 + 27);
                                if (v15 != 30) {
                                    v13 = v15;
                                } else {
                                    v16 = *(uint8_t *)(v10 + 28);
                                    if (__builtin_expect(!!(v16 != 30), 0)) {
                                        v13 = v16;
                                    } else {
                                        v17 = *(uint8_t *)(v10 + 29);
                                        if (v17 == 30) {
                                            v4 = NULL;
                                            v5 = 0;
                                            goto L_b14;
                                        }
                                        v13 = v17;
                                    }
                                }
                            }
                        }
                    } else {
                        v13 = v11;
                    }
                    v18 = *(ptr_u *)(v1 + ((uint64_t)v13 << 3) + 160);
                    if (v18 == NULL) {
                        v4 = NULL;
                        v5 = 0;
                    } else {
                        v4 = (struct s_144ffa950_34 *)sub_144eb0a10(v7, v8, 0xd1b42067, 0);
                        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_a8 = 0x3f800000;
                        *(uint32_u *)&local_a8[20] = 0x3f800000;
                        *(uint32_u *)&local_a8[40] = 0x3f800000;
                        sub_14013e1a0(v4, 0x7e58c0a0, 0x103ca38a, 0, local_a8, 1);
                        sub_144ffbe80(v4, -1.0f, v18->f0x18_64);
                        sub_144ffbab0(v4);
                        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_e8 = 0x3f800000;
                        *(uint32_u *)&local_e8[20] = 0x3f800000;
                        *(uint32_u *)&local_e8[40] = 0x3f800000;
                        v19 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(a1->f0x8_64) + 128) + 64) + 8);
                        if (v19 != NULL) {
                            v20 = *(uint128_t *)(v19 + 48);
                            v21 = *(uint128_t *)&local_a8[32];
                            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                            v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v25 = *(v256_u *)v19;
                            *(v256_u *)&local_e8[16] = *(v256_u *)(v19 + 16);
                            v26 = *(uint128_t *)&local_a8[16];
                            v27 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v20), *(uint128_u *)&local_a8[48]);
                            *(v256_u *)local_e8 = v25;
                            v28 = *(uint128_t *)local_a8;
                            v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                            v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                            v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                            v33 = v_fmuladd32x4(v_fneg32x4(v30), v32, v_fmul32x4(v31, v29));
                            v34 = v_fmuladd32x4(v_fneg32x4(v31), v23, v_fmul32x4(v22, v32));
                            v35 = v_fmuladd32x4(v_fneg32x4(v22), v29, v_fmul32x4(v30, v23));
                            v36 = v_shuffle32x4(v_fmul32x4(v33, v21), 0, 0, 1, 2, 7);
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = rcpps(v38);
                            v40 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
                            v41 = *(uint128_t *)local_e8;
                            v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39);
                            v43 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
                            v44 = *(uint128_t *)&local_e8[32];
                            v45 = *(uint128_t *)&local_e8[16];
                            v46 = v_fmul32x4(v_shuffle32x4(v40, v43, 0, 4, 1, 5), v42);
                            v47 = v_fmul32x4(v_shuffle32x4(v40, v43, 2, 6, 3, 7), v42);
                            v48 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v42);
                            v49 = (uint32_t)v46;
                            v50 = (uint32_t)v47;
                            *(uint128_t *)local_e8 = v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                            v51 = (uint32_t)v48;
                            *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                            *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                            *(uint128_t *)&local_e8[48] = v27;
                        }
                        sub_140229110(v4, 0x7e58c0a0, 0x103ca38a, 0, local_e8, 1);
                        sub_144ffb710(v4);
                        v52 = (struct s_144ffa950_38 *)v4->f0x8_64;
                        sub_1400f9df0(v4->f0x0_64, v52->f0x0_64, v52->f0x30_32, 0xc68a48f6, 0xf80fb208, 0x3f800000);
                        v5 = 1;
                        sub_144ffb590(v6->f0x20_32, v6->f0x28_64, 1);
                        v1 = (void *)a1->f0x8_64;
                    }
                }
            }
        }
    L_b14:
        v53 = v1 + (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
        v54 = *(uint8_t *)(v53 + 25);
        if (v54 == 30) {
            v55 = NULL;
        } else {
            v56 = *(ptr_u *)(v1 + ((uint64_t)v54 << 3) + 160);
            if (v56 == NULL) {
                v55 = NULL;
            } else {
                v55 = (struct s_144ffa950_40 *)v56->f0x18_64;
            }
        }
        v57 = *(uint8_t *)(v53 + 27);
        if (v57 == 30) {
            v58 = NULL;
        } else {
            v59 = *(ptr_u *)(v1 + ((uint64_t)v57 << 3) + 160);
            if (v59 == NULL) {
                v58 = NULL;
            } else {
                v58 = (struct s_144ffa950_42 *)v59->f0x18_64;
            }
        }
        if (v55 != NULL) {
            sub_144ffb190((void *)v55 + (uint64_t)v55->f0x10_32 * 48 + 24, 0x7d78bbf7, v4, 1);
            sub_144ffb0b0((void *)v55 + (uint64_t)v55->f0x10_32 * 48 + 24, 0xc375efe0, (v58 != NULL) & v5);
            v60 = (struct s_144ffb1c0_3 *)sub_144ffb0a0();
            sub_144ffb190((void *)v55 + (uint64_t)v55->f0x10_32 * 48 + 24, 0x4d1599c2, v60, 1);
            sub_144ffb0b0((void *)v55 + (uint64_t)v55->f0x10_32 * 48 + 24, 0xab311543, 0);
        }
        if (__builtin_expect(!!(v58 != NULL), 0)) {
            v61 = v55 != NULL;
            sub_144ffb190((void *)v58 + (uint64_t)v58->f0x10_32 * 48 + 24, 0xb600efef, v4, 1);
            sub_144ffb0b0((void *)v58 + (uint64_t)v58->f0x10_32 * 48 + 24, 0xc375efe0, v5 & v61);
            v62 = (struct s_144ffb1c0_3 *)sub_144ffb0a0();
            sub_144ffb190((void *)v58 + (uint64_t)v58->f0x10_32 * 48 + 24, 0x4d1599c2, v62, 1);
            sub_144ffb0b0((void *)v58 + (uint64_t)v58->f0x10_32 * 48 + 24, 0xab311543, 0); return;
        }
    } else if (a2 != 0) {
        if (a2 != 2) {
            return;
        }
        v63 = (void *)a1->f0x8_64;
        v64 = sub_144db7870(v63);
        v65 = *(uint8_t *)(v64 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v65 == 255) {
            return;
        }
        v66 = *(ptr_u *)(v64 + ((uint64_t)v65 << 3) + 16);
        if (v66 == NULL) {
            return;
        }
        v67 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v68 = v63 + v67;
        v69 = *(uint8_t *)(v68 + 24);
        if (v69 == 30) {
            v70 = *(uint8_t *)(v68 + 25);
            if (v70 != 30) {
                v71 = v70;
            } else {
                v72 = *(uint8_t *)(v68 + 26);
                if (v72 != 30) {
                    v71 = v72;
                } else {
                    v73 = *(uint8_t *)(v68 + 27);
                    if (v73 != 30) {
                        v71 = v73;
                    } else {
                        v74 = *(uint8_t *)(v68 + 28);
                        if (v74 != 30) {
                            v71 = v74;
                        } else {
                            v75 = *(uint8_t *)(v68 + 29);
                            if (v75 == 30) {
                                return;
                            }
                            v71 = v75;
                        }
                    }
                }
            }
        } else {
            v71 = v69;
        }
        v76 = *(ptr_u *)(v63 + ((uint64_t)v71 << 3) + 160);
        if (v76 == NULL) {
            return;
        }
        if ((uint8_t)sub_144ffb390(v66, 0, 0xd1b42067) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ffb270)(v66, 0xd1b42067, 0xd1b42067)   != 0) {
                sub_144ffb7c0(sub_144eb0a10(v66->f0x20_32, v66->f0x28_64, 0xd1b42067, 0), 0);
            }
            sub_144ffb8f0(v66, 0xd1b42067, v76->f0x18_64);
            sub_144ffb590(v66->f0x20_32, v66->f0x28_64, 0);
        }
        if ((uint8_t)sub_144ffb270(v66, 0x85f0b99c) != 0) {
            v77 = (struct s_144ffa950_45 *)sub_144eb0a10(v66->f0x20_32, v66->f0x28_64, 0x85f0b99c, 0);
            v78 = (struct s_144ffa950_46 *)v77->f0x8_64;
            sub_1400f9df0(v77->f0x0_64, v78->f0x0_64, v78->f0x30_32, 0xc68a48f6, 0xf80fb208, 0);
        }
    } else {
        v79 = (struct s_144ffbab0_0 *)sub_144ffb510(a1->f0x8_64);
        if (v79 != NULL) {
            sub_144ffbab0(v79); return;
        }
    }
    return;
}

void *sub_144ffb0a0(void)
{
    return *(ptr_u *)&g_149aae598;
}

void sub_144ffb0b0(struct s_144ffb0b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t local_10;

    if (a2 != 0) {
        local_10 = 0;
        sub_144ffb0e0(a1, a2, &local_10, a3);
        a1->f0x2b_8 = a1->f0x2b_8 | 0x20;
    }
    return;
}

void sub_144ffb0e0(struct s_144ffb0e0_0 *a1, uint32_t a2, struct s_144ffb0e0_2 *a3, uint8_t a4)
{
    struct s_144ffb0e0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144ffb0e0_32 *)sub_144da2d90(a1, a2, 3, 0);
    v1->f0xc_16 = (v1->f0xc_32 & 0xffffdfff) | ((uint32_t)a4 << 13);
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}

uint64_t sub_144ffb190(struct s_144ffb1c0_0 *a1, uint32_t a2, struct s_144ffb1c0_3 *a3, uint8_t a4)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144ffb1c0(a1, a2, &local_8, a3, a4);
}

uint64_t sub_144ffb1c0(struct s_144ffb1c0_0 *a1, uint32_t a2, struct s_144ffb1c0_2 *a3, struct s_144ffb1c0_3 *a4, uint8_t a5)
{
    uint8_t v1, v6;
    struct s_144ffb1c0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v7, v8, v9;

    v1 = a5;
    v2 = (struct s_144ffb1c0_32 *)sub_144da2d90(a1, a2, 20, 8);
    v2->f0x10_64 = (uint64_t)a4;
    if (__builtin_expect(!!(a4 != NULL && v1 != 0), 1)) {
        v3 = atomic_add32((uint64_t)&a4->f0x30_32, 1);
        v2->f0xd_8 = v2->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v4 = a3->f0x4_32;
    v5 = a3->f0x0_32;
    v2->f0x0_32 = v5;
    v2->f0x4_32 = v4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v4 != 0;
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v7 = sub_144da2ee0(v2);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
        v7 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v7;
    }
    return v7;
}

int32_t sub_144ffb270(struct s_144ffb270_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    bool v18;
    uint64_t v19;
    struct s_144ffb270_32 *v20;

    if ((uint8_t)sub_144ffb390(a1, 0, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = (void *)a1->f0x28_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v3 + (uint64_t)v10 * 656;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 40) == a2) {
                        v2 = v16 | (v10 << 4);
                        goto break_b7;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b7:
    v18 = v2 == -1;
    if (v18) {
        v19 = 0;
    } else {
        v19 = (uint64_t)v3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16;
    }
    if (v18) {
        v20 = NULL;
    } else {
        v20 = (struct s_144ffb270_32 *)(v19 + 8);
    }
    return (uint32_t)(v20->f0x14_32 != 0);
}

int8_t sub_144ffb390(struct s_144ffb390_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v17, v18, v20, v21, v22, v23, v25, v26, v29, v31,
        v32, v33;
    void *v2, *v10, *v13, *v19, *v27, *v30;
    uint128_t v7, v11, v24, v28;
    bool v16;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x30_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x38_64;
        v3 = v1 - 1;
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 5)) == a3) {
                        v16 = (v15 | (v9 << 4)) == -1;
                        return !v16;
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                return 0;
            }
            v8 = v9 + 1;
        }
    } else {
        v18 = a1->f0x20_32;
        if (v18 == 0) {
            return 0;
        }
        v19 = (void *)a1->f0x28_64;
        v20 = v18 - 1;
        v21 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = (uint8_t)v23 & 0x7f;
        v25 = v23 >> 7;
        for (;;) {
            v26 = v25 & v20;
            v27 = v19 + (uint64_t)v26 * 656;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = v27 + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 40) == a3) {
                        v16 = (v32 | (v26 << 4)) == -1;
                        return !v16;
                    }
                    v33 = (v31 - 1) & v31;
                    v31 = v33;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                return 0;
            }
            v25 = v26 + 1;
        }
    }
}

uint64_t sub_144ffb510(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144ffb510_32 *v3;
    uint32_t v4;
    void *v5;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ffb270(v3, 0xd1b42067) != 0) {
            v4 = v3->f0x20_32;
            v5 = (void *)v3->f0x28_64;
            if ((uint8_t)sub_144ffb650(v4, v5) != 0) {
                return sub_144eb0a10(v4, v5, 0xd1b42067, 0);
            }
        }
    }
    return 0;
}

int32_t sub_144ffb590(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24) = a3;
        return v1;
    }
    v3 = a1 - 1;
    v4 = 0x1cdb206;
    for (;;) {
        v5 = v4 & v3;
        v6 = a2 + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x7070707070707070, 0x7070707070707070)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 40) == 0xd1b42067) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24) = a3;
                    return v1;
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
    *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24) = a3;
    return v1;
}

int8_t sub_144ffb650(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24);
    }
    v3 = a1 - 1;
    v4 = 0x1cdb206;
    for (;;) {
        v5 = v4 & v3;
        v6 = a2 + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x7070707070707070, 0x7070707070707070)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 40) == 0xd1b42067) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    return *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24);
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
    return *(uint8_t *)((v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8) + 24);
}

void sub_144ffb710(struct s_144ffb710_0 *a1)
{
    struct s_144ffb710_32 *v1;
    int32_t v2;
    void *v3, *v6, *v7, *v8;
    uint64_t v4, v5;
    uint128_t v9, v10, v11, v12, v13;

    v1 = (struct s_144ffb710_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = ((int64_t)v2 << 2) + ((int64_t)v2 << 3);
    v5 = 0;
    v6 = (void *)a1->f0x0_64;
    do {
        if (*(uint32_u *)(v6 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v5 + 10) << 2)) == -1) goto continue_b3;
        v7 = v3 + v5;
        if (*(uint8_t *)(v7 + 8) == 0) {
            v8 = v6 + ((uint64_t)*(uint16_u *)(v7 + 10) << 2);
            v9 = *(uint128_t *)v8;
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            v6 = (void *)a1->f0x0_64;
        }
    continue_b3:
        v5 = v5 + 12;
    } while (v4 != v5);
    return;
}

uint64_t sub_144ffb7c0(struct s_144ffb7c0_0 *a1, void *a2)
{
    uint128_t xmm6;
    struct s_144ffb7c0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8;
    uint8_t v9;
    uint32_t local_5c;

    v1 = (struct s_144ffb7c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = v1->f0x30_32;
        if (v2 < 1) {
            return (uint64_t)v1;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        v5 = 0;
        do {
            local_5c = 0x3f800000;
            v1 = (struct s_144ffb7c0_32 *)a1->f0x0_64;
            if (*(uint32_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v4 + 10) << 2)) == -1) goto continue_b7;
            v6 = v3 + v4;
            v1 = (struct s_144ffb7c0_32 *)VCALL(a2, 5)(a2, *(uint32_u *)(v6 + 4), *(uint32_u *)v6, &g_14abbebc8, &local_5c);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b7;
            v1 = (struct s_144ffb7c0_32 *)a1->f0x0_64;
            v7 = *(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v5 * 12;
            v8 = *(uint16_u *)(v7 + 10);
            v9 = *(uint8_t *)(v7 + 8);
            if (v9 == 4) {
                *(uint32_u *)((void *)v1 + (v8 << 2)) = 0xffffffff;
            } else if (v9 == 3) {
                *(uint64_u *)((void *)v1 + (v8 << 2)) = 0xffffffffffffffff;
            } else {
                *(uint128_t *)((void *)v1 + (v8 << 2)) = v_eq32x4(xmm6, xmm6);
            }
        continue_b7:
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while ((uint64_t)v2 != v5);
    } else if (v1 != NULL) {
        return memset(a1->f0x0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, a1->f0x38_32);
    }
    return (uint64_t)v1;
}

uint64_t sub_144ffb8f0(struct s_144ffb8f0_0 *a1, uint32_t a2, struct s_144da54f0_1 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17;
    void *v3, *v11, *v14, *v20;
    uint128_t v8, v12, v23, v24;
    bool v18;
    struct s_144ffb8f0_34 *v19;
    struct s_140229110_0 *v21;
    v256_t v22;
    uint8_t local_58[64];

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = (void *)a1->f0x28_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v3 + (uint64_t)v10 * 656;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 40) == a2) {
                        v2 = v16 | (v10 << 4);
                        goto break_b6;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v18 = v2 == -1;
    sub_144da54f0(*(uint64_u *)sub_145024d30(v18 ? 0 : (v18 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8), a3, 0, &g_14abbebc8);
    v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64);
    v20 = (void *)v19->f0x8_64;
    if (v20 != NULL) {
        v21 = (struct s_140229110_0 *)sub_144eb0a10(a1->f0x20_32, a1->f0x28_64, a2, 0);
        v22 = *(v256_u *)v20;
        *(v256_u *)&local_58[16] = *(v256_u *)(v20 + 16);
        *(v256_u *)local_58 = v22;
        v23 = *(uint128_t *)(v20 + 48);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        v19 = (struct s_144ffb8f0_34 *)sub_140229110(v21, 0x7e58c0a0, 0x103ca38a, 0, local_58, 1);
    }
    return (uint64_t)v19;
}

uint64_t sub_144ffbab0(struct s_144ffbab0_0 *a1)
{
    struct s_144ffbab0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v7;
    void *v5, *v6, *v9, *v36, *v37, *v38;
    uint8_t v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    int32_t v35;

    v1 = (struct s_144ffbab0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144ffbab0_32 *)v1->f0x0_64;
    v3 = ((int64_t)v2 << 2) + ((int64_t)v2 << 3);
    v4 = 0;
    do {
        v5 = (void *)a1->f0x0_64;
        if (*(uint32_u *)(v5 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v4 + 10) << 2)) == -1) goto continue_144ffbd9e;
        v6 = (void *)v1 + v4;
        v7 = *(uint16_u *)(v6 + 10);
        v8 = *(uint8_t *)(v6 + 8);
        if (v8 == 0) {
            v9 = v5 + (v7 << 2);
            v10 = *(uint32_u *)(v9 + 12);
            v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13);
            v16 = v_fmul32x4(v11, v11);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
            v19 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v18), v18, v_fadd32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v20 = v_fmul32x4(v19, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
            v21 = v_ftosi_rtz32x4(v_fadd32x4((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v20));
            v22 = v_sitof32x4(v21);
            v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19)));
            v24 = v_fmul32x4(v23, v23);
            v25 = *(uint128_t *)v9;
            v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v28 = v21 & u128(0x100000001, 0x100000001);
            v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
            v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
            v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            *(uint128_t *)v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v33), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v33, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34))), v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v25);
        } else {
            v35 = (uint32_t)v8 - 1;
            if (v35 > 3) goto continue_144ffbd9e;
            switch ((uint64_t)v35) {
            case 0: case 1:
                v36 = v5 + (v7 << 2);
                *(uint128_t *)v36 = *(uint128_u *)v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                break;
            case 2:
                v37 = v5 + (v7 << 2);
                *(uint64_u *)v37 = *(uint64_u *)v37 ^ 0x8000000080000000;
                break;
            case 3:
                v38 = v5 + (v7 << 2);
                *(uint32_u *)v38 = *(uint32_u *)v38 ^ 0x80000000;
                break;
            default:
                __unreachable();
            }
        }
    continue_144ffbd9e:
        v4 = v4 + 12;
    } while (v3 != v4);
    return (uint64_t)v1;
}
