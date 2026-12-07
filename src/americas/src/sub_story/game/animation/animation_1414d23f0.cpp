#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/animation/animation_140d28e70.h"
#include "americas/src/sub_story/game/audio/audio_1420ca070.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/network/network_144d99280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_1414d23f0(struct s_1414d23f0_0 *a1, struct s_1414d2980_1 *a2, struct s_1414d23f0_2 *a3)
{
    uint32_t v1, v11, v12, v13, v19, v25, v42, v43, v44, v45, v46, v54, v55, v62, v63;
    uint64_t v2, v6, v14, v15, v18, v20, v21, v24, v27, v28, v33, v34, v35, v36, v39, v40, v47, v48, v49,
        v52, v53, v56, v57, v60, v61, v64, v66, v68, v70;
    struct s_1414d23f0_32 *v3, *v7;
    struct s_1414d23f0_2 *v4;
    void *v5, *v8, *v16, *v17, *v22, *v23, *v26, *v37, *v38, *v50, *v51, *v58, *v59, *v65, *v67, *v69;
    struct s_1414d23f0_33 *v9;
    struct s_1414d23f0_34 *v10;
    uint16_t v29, v30, v31, v32, v41;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3->f0x140_32;
    local_58 = (uint64_t)a2;
    local_50 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (uint64_t)a3 + (uint64_t)v1 * 1040 + 336;
        local_48 = v2;
        v3 = ((struct class_14669e990 *)(((char *)((void *)a3)) + 360));
        v4 = a3;
        v5 = ((char *)((void *)a3)) + 336;
        do {
            v6 = 336;
            v7 = v3;
            do {
                v8 = ((char *)((void *)v4)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b4;
                *(uint8_t *)v8 = 128;
                v7->f0x0_64 = (uint64_t)&g_14669e990;
                ((struct class_14669e990 *)((struct class_14669e990 *)v7))->vf3();
                v7->f0x0_64 = (uint64_t)&g_14669e9b0;
                v9 = (struct s_1414d23f0_33 *)v7->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_1414d23f0_34 *)v9->f0x18_64;
                    local_60 = (uint64_t)v10;
                    v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v11 == 1), 0)) {
                        VCALL(v9, 0)(v9, 1);
                    }
                    if (v10 != NULL) {
                        v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                        if (v12 == 1) {
                            VCALL(v10, 0)(v10, 1);
                        }
                    }
                }
                v7->f0x0_64 = (uint64_t)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(v7)));
            continue_b4:
                v6 = v6 + 1;
                v7 = ((struct class_14669e990 *)(((char *)((void *)v7)) + 64));
            } while (v6 != 352);
            v5 = ((char *)(v5)) + 1040;
            v3 = ((struct class_14669e990 *)(((char *)((void *)v3)) + 1040));
            v4 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v4)) + 1040));
        } while ((uint64_t)v5 != v2);
    }
    a3->f0x144_32 = 0;
    a3->f0x564_32 = 0;
    a3->f0x574_32 = 0;
    a3->f0x720_64 = 0;
    a3->f0xae8_64 = 0;
    a3->f0xba8_16 = 0;
    a3->f0xb98_8 = 1;
    a3->f0xaf4_32 = 0;
    v13 = a3->f0xbb4_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint64_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = ((char *)((void *)a3)) + v15;
            *(uint32_u *)(((char *)(v16)) + 3004) = 0;
            v17 = ((char *)(v16)) + 3008;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 3000) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    a3->f0xbb4_32 = 0;
    v19 = a3->f0xbfc_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (uint64_t)v19 << 4;
        v21 = 0;
        for (;;) {
            v22 = ((char *)((void *)a3)) + v21;
            *(uint32_u *)(((char *)(v22)) + 3076) = 0;
            v23 = ((char *)(v22)) + 3080;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v22)) + 3072) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 16;
            if (v20 == v21) break;
        }
    }
    a3->f0xbfc_32 = 0;
    v25 = a3->f0xc44_32;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = ((char *)((void *)a3)) + 3152;
        v27 = (uint64_t)v25 * 1056;
        for (;;) {
            sub_1420ca070(v26);
            *(uint32_u *)v26 = 1;
            v26 = ((char *)(v26)) + 1056;
            v28 = v27 - 1056;
            if (v27 == 1056) break;
            v27 = v28;
        }
    }
    a3->f0xc44_32 = 0;
    sub_1414d2970(a3, a2, ((char *)((void *)a3)) + 7392);
    a3->f0xb98_8 = a1->f0x0_8;
    if ((void *)&a3->f0xba0_64 != &a1->f0x8_64) {
        v29 = a3->f0xba8_16;
        v30 = a1->f0x10_16;
        if (v29 == v30 || a3->f0xbaa_16 == 0) {
            v31 = v29;
            v32 = v30;
        } else {
            v33 = a3->f0xba0_64;
            if (v33 == 0) {
                v31 = v29;
                v32 = v30;
            } else {
                sub_144d9c130(v33);
                v31 = a3->f0xba8_16;
                v32 = a1->f0x10_16;
            }
        }
        if (v31 != v32) {
            a3->f0xba8_16 = v32;
            a3->f0xbaa_16 = v32;
            if (v32 == 0) {
                a3->f0xba0_64 = 0;
                goto L_b21;
            }
            v34 = (uint32_t)v32 << 4;
            v35 = sub_144d9c140(4, v34);
            v36 = 0;
            do {
                v37 = (void *)(v35 + v36);
                if (v37 != NULL) {
                    *(uint64_u *)v37 = 0x3f80000000000000;
                    *(uint32_u *)(((char *)(v37)) + 8) = 0xffffffff;
                }
                v36 = v36 + 16;
            } while (v34 != v36);
            a3->f0xba0_64 = v35;
            v32 = a3->f0xba8_16;
        } else {
            v35 = a3->f0xba0_64;
        }
        if (v32 != 0) {
            v38 = (void *)a1->f0x8_64;
            v39 = (uint32_t)v32 << 4;
            v40 = 0;
            do {
                *(uint128_u *)(v35 + v40) = *(uint128_u *)(((char *)(v38)) + v40);
                v40 = v40 + 16;
            } while (v39 != v40);
        }
    }
L_b21:
    v41 = a1->f0x10_16;
    v42 = ((uint32_t)v41 * 0x47af) >> 16;
    v43 = ((uint32_t)(uint16_t)(v41 - v42) >> 1) + v42;
    v44 = (uint16_t)(v43 >> 4) < 3 ? v43 >> 4 : 3;
    v45 = v44 + 1;
    a3->f0xaf4_32 = v45;
    v46 = a3->f0xbb4_32;
    if (__builtin_expect(!!(v46 >= v45), 0)) {
        if (v46 > v45) {
            v47 = mulhi_u64((uint64_t)v41, 0xa3d70a3d70a3d71);
            v48 = ((uint64_t)v46 << 4) - 16;
            v49 = (uint32_t)(v47 < 3 ? v47 : 3) << 4;
            do {
                v50 = ((char *)((void *)a3)) + v49;
                *(uint32_u *)(((char *)(v50)) + 3020) = 0;
                v51 = ((char *)(v50)) + 3024;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v50)) + 3016) = 0;
                *(uint64_u *)v51 = 0;
                v49 = v49 + 16;
            } while (v48 != v49);
        }
    } else {
        v53 = (uint64_t)v46 << 4;
        memset(((char *)((void *)a3)) + v53 + 3000, 0, (v44 << 4) - v53 + 16);
    }
    a3->f0xbb4_32 = v45;
    v54 = a3->f0xaf4_32;
    v55 = a3->f0xbfc_32;
    if (__builtin_expect(!!(v55 >= v54), 0)) {
        if (v55 > v54) {
            v56 = (uint64_t)v55 << 4;
            v57 = (uint64_t)v54 << 4;
            do {
                v58 = ((char *)((void *)a3)) + v57;
                *(uint32_u *)(((char *)(v58)) + 3076) = 0;
                v59 = ((char *)(v58)) + 3080;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(((char *)(v58)) + 3072) = 0;
                *(uint64_u *)v59 = 0;
                v57 = v57 + 16;
            } while (v56 != v57);
        }
    } else {
        v61 = (uint64_t)v55 << 4;
        memset(((char *)((void *)a3)) + v61 + 3072, 0, ((uint64_t)v54 << 4) - v61);
    }
    v62 = a3->f0xaf4_32;
    a3->f0xbfc_32 = v54;
    v63 = a3->f0xc44_32;
    if (__builtin_expect(!!(v63 < v62), 1)) {
        v64 = (uint64_t)v62 * 1056;
        v65 = ((char *)((void *)a3)) + 3168;
        v66 = (uint64_t)v63 * 1056;
        for (;;) {
            v67 = ((char *)(v65)) + v66;
            *(uint64_u *)(((char *)(v67)) - 16) = 1;
            *(uint64_u *)v67 = 0x8080808080808080;
            *(uint64_u *)(((char *)(v67)) + 8) = 0x8080808080808080;
            v66 = v66 + 1056;
            if (v64 == v66) {
                a3->f0xc44_32 = v62;
                return;
            }
        }
    }
    if (v63 > v62) {
        v68 = (uint64_t)v62 * 1056;
        v69 = ((char *)((void *)a3)) + v68 + 3152;
        v70 = (uint64_t)v63 * 1056 - v68;
        do {
            sub_1420ca070(v69);
            *(uint32_u *)v69 = 1;
            v69 = ((char *)(v69)) + 1056;
            v70 = v70 - 1056;
        } while (v70 != 0);
    }
    a3->f0xc44_32 = v62;
    return;
}

void sub_1414d2970(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, void *a3)
{
    sub_1414d2980(a1, a2, ((uint64_t)(a3))); return;
}

void sub_1414d2980(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, uint64_t a3)
{
    uint32_t v1, v21, v25, v26, v30, v31, v35, v40, v41, v43;
    uint64_t v2, v3, v22, v23, v27, v28, v33, v38, v42;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v32;
    struct s_1414d2980_33 *v24;
    struct s_1414d2980_32 *v29;
    v256_t v34;
    struct class_1463ce850 *v36;
    struct class_1463ce850 *v37;
    struct s_1400b8ca0_0 *v39;

    if ((void *)a2 != a1) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
            v3 = 0;
            do {
                v4 = ((char *)((void *)a1)) + v3;
                v5 = ((char *)(v4)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = ((char *)(v4)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = ((char *)(v4)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = ((char *)(v4)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = ((char *)(v4)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v4)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v4)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v4)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v4)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v4)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v4)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v4)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v4)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v4)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v4)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v4)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v3 = v3 + 80;
            } while (v2 != v3);
        }
        a1->f0x4_32 = 0;
        sub_1414d2e20(a1, ((struct s_140001550_33 *)(a2)));
        v21 = a1->f0xb4_32;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v22 = (uint64_t)v21 << 3;
            v23 = 0;
            for (;;) {
                v24 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v23 + 184)));
                if (v24 != NULL) {
                    v25 = atomic_add32((uint64_t)&v24->f0x30_32, 0xffffffff);
                    if (v25 == 1) {
                        sub_144e3f350(v24);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 64);
                    }
                }
                v23 = v23 + 8;
                if (v22 == v23) break;
            }
        }
        a1->f0xb4_32 = 0;
        v26 = a2->f0xb4_32;
        if (v26 != 0) {
            if (__builtin_expect(!!(a1->f0xb0_32 < v26), 0)) {
                a1->f0xb0_32 = v26;
            }
            v27 = (uint64_t)v26 << 3;
            v28 = 0;
            do {
                v29 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)((void *)a2)) + v28 + 184)));
                *(ptr_u *)(((char *)((void *)a1)) + v28 + 184) = v29;
                if (v29 != NULL) {
                    v30 = atomic_add32((uint64_t)&v29->f0x30_32, 1);
                }
                v28 = v28 + 8;
            } while (v27 != v28);
            a1->f0xb4_32 = v26;
        }
        a1->f0xcc_32 = 0;
        v31 = a2->f0xcc_32;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            v32 = ((char *)((void *)a2)) + 208;
            v33 = (uint64_t)v31 << 3;
            if (a1->f0xc8_32 < v31) {
                a1->f0xc8_32 = v31;
            }
            memcpy(((char *)((void *)a1)) + 208, v32, v33);
            a1->f0xcc_32 = v31;
        }
    }
    v34 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v34;
    a1->f0x110_16 = a2->f0x110_16;
    a1->f0x112_16 = a2->f0x112_16;
    a1->f0x114_8 = a2->f0x114_8;
    a1->f0x115_8 = a2->f0x115_8;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = *(uint128_u *)(((char *)((void *)a2)) + 280);
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_8 = a2->f0x12c_8;
    a1->f0x12d_8 = a2->f0x12d_8;
    a1->f0x12e_8 = a2->f0x12e_8;
    a1->f0x12f_8 = a2->f0x12f_8;
    a1->f0x130_8 = a2->f0x130_8;
    a1->f0x131_16 = a2->f0x131_16;
    a1->f0xae8_64 = a3;
    if ((uint8_t)sub_1414d2f80(a2, ((struct s_1414d2f80_1 *)(((char *)((void *)a1)) + 1408))) == 0) {
        return;
    }
    v35 = a2->f0x100_32;
    if (v35 == 0) {
        return;
    }
    v36 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    a1->f0x720_64 = v36->vt->vf18(v36, v35);
    if (__builtin_expect(!!(a1->f0x5e4_32 != 0), 0)) {
        return;
    }
    if (a1->f0x5a4_32 == 0) {
        return;
    }
    v37 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v38 = v37->vt->vf17(v37, a2->f0x100_32);
    if (v38 == 0) {
        return;
    }
    v39 = ((struct class_146699e40 *)(((char *)((void *)a1)) + 1832));
    sub_1400b8ca0(v39, ((void *)(v38)), 0);
    ((void (*)(FD_ANYARGS))sub_144da5670)(a1->f0x5a8_64, v39, 0, &g_14abbebc8);
    sub_144da4db0(v39);
    v40 = a1->f0x5e4_32;
    v41 = v40 + 1;
    a1->f0x5e4_32 = v41;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v40 << 3) + 1512) = v39;
    if (!(a1->f0x5a4_32 < 2)) {
        v39 = ((struct class_146699e40 *)(((char *)((void *)a1)) + 2312));
        sub_1400b8ca0(v39, ((void *)(v38)), 0);
        ((void (*)(FD_ANYARGS))sub_144da5670)(a1->f0x5b8_64, v39, 0, &g_14abbebc8);
        sub_144da4db0(v39);
        v43 = a1->f0x5e4_32;
        a1->f0x5e4_32 = v43 + 1;
        v42 = v43;
    } else {
        a1->f0x5e4_32 = v40 + 2;
        v42 = v41;
    }
    *(ptr_u *)(((char *)((void *)a1)) + (v42 << 3) + 1512) = v39;
    return;
}

void sub_1414d2e20(struct s_1414d2e20_0 *a1, struct s_1414d2e20_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11, v16, v18, v22, v23, v24, v27;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v14, v15, v20, v21, v28;
    void *v13, *v17, *v19, *v25;
    uint128_t v26;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v12 = v11;
        v13 = ((char *)((void *)a1)) + 16;
        v14 = (v12 << 4) + (v12 << 6);
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v13)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v13)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 80;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = ((char *)((void *)a1)) + 16;
        v18 = a1->f0x0_32 - 1;
        v19 = ((char *)((void *)a2)) + 16;
        do {
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + v20))) goto continue_b15;
                v21 = (uint64_t)v19 + (v20 << 2) + 16;
                v22 = *(uint32_u *)v21;
                v23 = v22 >> 7;
                do {
                    v24 = v23 & v18;
                    v25 = ((char *)(v17)) + (uint64_t)v24 * 80;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v23 = v24 + 1;
                } while (v27 == 0);
                v28 = ctz32(v27);
                *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
                *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v21;
                v3 = v3 - 1;
            continue_b15:
                v20 = v20 + 1;
            } while (v20 != 16);
            v19 = ((char *)(v19)) + 80;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

int32_t sub_1414d2f80(struct s_1414d2f80_0 *a1, struct s_1414d2f80_1 *a2)
{
    uint128_t v1, v2, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v51, v52, v53, v54, v61, v62, v63, v64, v65,
        v66, v67, v73, v74, v83, v84, v85, v86, v87, v90, v92, v97, v98, v99, v100, v101, v102;
    uint32_t v3, v4, v5, v6, v7, v11, v13, v16, v68, v71, v77, v80;
    void *v8, *v9, *v14, *v56, *v69, *v96;
    struct s_1414d2f80_36 *v10;
    struct class_1463ce850 *v12;
    struct s_1414d2f80_37 *v15;
    struct s_1414d2f80_38 *v17, *v46;
    struct s_1414d2f80_39 *v18;
    uint64_t v45, v48, v58, v78, v88, v91, v93, v94;
    int32_t v47, v55;
    v256_t v49, v50, v59, v60;
    int16_t v57;
    struct s_1414d2f80_32 *v70;
    struct class_1463ce850 *v72;
    struct s_1414d3680_1 *v75;
    struct class_1463ce850 *v76;
    struct s_1414d2f80_33 *v79;
    struct s_1414d2f80_34 *v81;
    struct s_1414d2f80_35 *v82;
    struct class_1463ce850 *v89;
    float v95;
    uint32_t local_12c;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    *(v256_u *)local_d8 = *(v256_u *)&g_14614f7a0;
    local_e8 = 0;
    if (__builtin_expect(!!(a1->f0xb4_32 == 0), 0)) {
        if (a1->f0xcc_32 == 0) {
            v1 = 0;
            v2 = u128(0x3f80000000000000, 0x0);
            v3 = 0;
            goto L_b11;
        }
        v4 = a2->f0x64_32;
        v5 = v4 + 1;
        a2->f0x64_32 = v5;
        *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v4 << 3) + 104) = a1->f0xd0_64;
        a2->f0x64_32 = v4 + 2;
        v6 = a1->f0xcc_32;
        *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 3) + 104) = *(uint64_u *)(v6 < 2 ? (uint64_t)&a1->f0xd0_64 : (uint64_t)a1 + 216);
        sub_144d99280(((struct s_14001b020_1 *)(local_128)), 0.0f);
        v7 = a2->f0x24_32;
        v8 = ((char *)((void *)a2)) + 40;
        a2->f0x24_32 = v7 + 1;
        v9 = ((char *)((void *)a2)) + ((uint64_t)v7 << 4);
        v10 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)(((char *)(v9)) + 40) = v10;
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x30_32, 1);
        }
        *(uint32_u *)(((char *)(v9)) + 48) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v10);
        v12 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        sub_144d99280(((struct s_14001b020_1 *)(local_128)), v12->vt->vf79(v12)   ^ u128(0x8000000080000000, 0x8000000080000000));
        v13 = a2->f0x24_32;
        a2->f0x24_32 = v13 + 1;
        v14 = ((char *)(v8)) + ((uint64_t)v13 << 4);
        v15 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)v14 = v15;
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x30_32, 1);
        }
        *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v15);
        v17 = (struct s_1414d2f80_38 *)a2->f0x68_64;
        v18 = (struct s_1414d2f80_39 *)v17->f0x8_64;
        v19 = *(uint128_t *)(((char *)((void *)v18)) + 48);
        v20 = *(uint128_t *)v18;
        v21 = *(uint128_t *)(((char *)((void *)v18)) + 16);
        v22 = *(uint128_t *)(((char *)((void *)v18)) + 32);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        v35 = v18->f0x28_32;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v39 = (uint32_t)v34;
        v40 = v18->f0x0_32;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v18->f0x14_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v19);
        v44 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v2 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v36) & v_fcmp_olt32x4(v41, v36), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        if ((uint8_t)sub_1400746e0(v17, 0x6686685c, &local_12c) == 0) {
            v45 = (uint64_t)local_128;
            v1 = 0;
            goto L_b9;
        }
        v46 = (struct s_1414d2f80_38 *)a2->f0x68_64;
        v47 = local_12c;
        if (v47 == -1) {
            v48 = v46->f0x0_64 + (uint64_t)v46->f0x1d8_32 * 48;
            v49 = *(v256_u *)v48;
            v50 = *(v256_u *)(v48 + 16);
            v51 = trunc128_256(v50);
            v52 = extract128_256(v50, 128);
            v53 = trunc128_256(v49);
            v54 = extract128_256(v49, 128);
        } else {
            v55 = v46->f0x1d8_32;
            v56 = (void *)v46->f0x0_64;
            v57 = *(uint16_u *)(((char *)(v56)) + (int64_t)v55 * 96 + ((int64_t)v47 << 1) + 48);
            if (v57 == -1) {
                sub_144da5ae0(v46, local_128, (uint32_t)v47);
                goto L_b22;
            }
            v58 = (int64_t)v57 * 48 + ((uint64_t)v56 + (uint64_t)(uint32_t)v55 * 48);
            v59 = *(v256_u *)(v58 + 48);
            v60 = *(v256_u *)(v58 + 64);
            v51 = trunc128_256(v60);
            v52 = extract128_256(v60, 128);
            v53 = trunc128_256(v59);
            v54 = extract128_256(v59, 128);
        }
        *(v256_u *)&local_128[16] = concat256_128(v52, v51);
        *(v256_u *)local_128 = concat256_128(v54, v53);
    L_b22:
        v61 = *(uint128_t *)&local_128[16];
        v62 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v63 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v64 = v_fmuladd32x4(v63, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
        v65 = v_fadd32x4(v64, v64);
        v66 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v67 = v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62));
        v45 = (uint64_t)local_128;
    } else {
        sub_1414d3680(((struct s_1414d3680_0 *)(local_128)), ((struct s_140052c00_37 *)(a1->f0xb8_64)), 0.0f);
        v68 = a2->f0x24_32;
        a2->f0x24_32 = v68 + 1;
        v69 = ((char *)((void *)a2)) + ((uint64_t)v68 << 4);
        v70 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)(((char *)(v69)) + 40) = v70;
        if (v70 != NULL) {
            v71 = atomic_add32((uint64_t)&v70->f0x30_32, 1);
        }
        *(uint32_u *)(((char *)(v69)) + 48) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v70);
        if (a1->f0xb4_32 < 2) {
            v72 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v73 = v72->vt->vf79(v72);
            v74 = u128(0x8000000080000000, 0x8000000080000000);
            v75 = (struct s_1414d3680_1 *)a1->f0xb8_64;
        } else {
            v76 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v73 = v76->vt->vf79(v76);
            v74 = u128(0x8000000080000000, 0x8000000080000000);
            v75 = (struct s_1414d3680_1 *)a1->f0xc0_64;
        }
        sub_1414d3680(((struct s_1414d3680_0 *)(local_128)), v75, v73 ^ v74);
        v77 = a2->f0x24_32;
        a2->f0x24_32 = v77 + 1;
        v78 = (uint64_t)&a2->f0x28_64 + ((uint64_t)v77 << 4);
        v79 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)v78 = v79;
        if (v79 != NULL) {
            v80 = atomic_add32((uint64_t)&v79->f0x30_32, 1);
        }
        *(uint32_u *)(v78 + 8) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v79);
        v81 = (struct s_1414d2f80_34 *)a2->f0x28_64;
        sub_140276e60(v81, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_d8)), 1);
        v82 = (struct s_1414d2f80_35 *)v81->f0x8_64;
        sub_1401cfec0(((void *)(v81->f0x0_64)), ((void *)(v82->f0x0_64)), v82->f0x30_32, 0xf791a95f, 0x6686685c, ((uint64_t)(&local_e8)));
        v61 = local_e8;
        v2 = *(uint128_t *)local_d8;
        v83 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v84 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v85 = v_fmuladd32x4(v84, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v83, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
        v65 = v_fadd32x4(v85, v85);
        v86 = *(uint32_u *)&local_d8[12];
        v66 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v67 = v_fmuladd32x4(v84, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v83));
        v45 = (uint64_t)&local_e8;
    }
    v87 = v_fadd32x4(v_fmuladd32x4(v65, v66, v61), v67);
    v1 = v_shuffle64x2(v87, v87, 1, 2);
L_b9:
    v88 = sub_140039400(a1->f0xf0_64);
    v3 = (v45 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v88 != 0) {
        v89 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v90 = v89->vt->vf79(v89);
        v91 = a1->f0xf0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v92);
        v93 = (uint32_t)(uint16_t)v92 | 0x10000;
        sub_14551d6b0(v91, local_88, v93);
        v94 = a1->f0xf0_64;
        local_b8 = *(uint128_t *)&local_d8[16];
        sub_14551dd20(v94, local_98, &local_b8, v93);
        sub_1414d3820(a2, local_98, local_88, v90);
    }
L_b11:
    v95 = a1->f0x120_f32;
    v96 = ((char *)((void *)a2)) + 224;
    v97 = insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v95 == 3.4028235e38f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v95)))), 0, 32);
    v98 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v99 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
    v100 = v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7));
    v101 = v_fmuladd32x4(v100, v_shuffle32x4(v97, v97, -1, 4, -1, -1), v_fmul32x4(v_shuffle32x4(0, v97, 4, 1, 2, 3), v99));
    v102 = v_fadd32x4(v101, v101);
    local_a8 = v_fadd32x4(v_fmuladd32x4(v102, v_shuffle32x4(v2, v2, 3, 3, 7, 7), v_shuffle32x4(v97, v97, -1, -1, 4, -1)), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99)));
    sub_1414d3660(((struct s_14003d350_38 *)(local_128)), &local_a8);
    sub_1414d36d0(((struct s_1400056a0_0 *)(v96)), 0x53609a92, ((struct s_14003d350_38 *)(local_128)));
    return v3;
}

void sub_1414d3660(struct s_1414d3660_0 *a1, void *a2)
{
    a1->f0x30_8 = 4;
    sub_1414d3670(a1, a2); return;
}

void *sub_1414d3670(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}

struct s_1414d3680_0 *sub_1414d3680(struct s_1414d3680_0 *a1, struct s_1414d3680_1 *a2, float a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
    }
    a1->f0x8_32 = as_u32(a3);
    return a1;
}

void sub_1414d36a0(struct s_1414d36a0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v1 == 1), 0)) {
            sub_144e3f350(a1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64); return;
        }
    }
    return;
}

void sub_1414d36d0(struct s_1414d36d0_0 *a1, uint32_t a2, struct s_140d28e70_1 *a3)
{
    void *v1, *v3, *v8, *v10, *v13;
    uint32_t v2, v6, v7;
    uint64_t v4, v5, v9, v12;
    struct s_140d28e70_1 *v11;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            if (*(uint32_u *)v3 == a2) {
                sub_142b8dc40(((struct s_14003d350_38 *)(((char *)(v3)) + 16)), a3); return;
            }
            v3 = ((char *)(v3)) + 80;
            v4 = v4 - 80;
        } while (v4 != 0);
    }
    if (v2 != a1->f0x0_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v6 < 3) {
            v7 = v2;
            v8 = ((char *)((void *)a1)) + 32;
        } else {
            v8 = (void *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
            v7 = a1->f0x4_32;
            v1 = (void *)a1->f0x10_64;
        }
        if (v7 != 0) {
            v9 = v7;
            v10 = v8;
            v11 = ((struct s_14003d350_38 *)(((char *)(v1)) + 16));
            v12 = (v9 << 4) + (v9 << 6);
            do {
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)((void *)v11)) - 16);
                    sub_140d28e70(((struct s_14003d350_38 *)(((char *)(v10)) + 16)), v11);
                }
                v10 = ((char *)(v10)) + 80;
                v11 = ((struct s_14003d350_38 *)(((char *)((void *)v11)) + 80));
                v12 = v12 - 80;
            } while (v12 != 0);
            v1 = (void *)a1->f0x10_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x0_32 = v6;
        v5 = a1->f0x4_32;
        v1 = v8;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    if (v1 == NULL) {
        return;
    }
    v13 = ((char *)(v1)) + v5 * 80;
    *(uint32_u *)v13 = a2;
    sub_140d28e70(((struct s_14003d350_38 *)(((char *)(v13)) + 16)), a3); return;
}

void sub_1414d3820(struct s_1414d3820_0 *a1, void *a2, void *a3, float a4)
{
    void *v1, *v2, *v34, *v35;
    struct s_140276e60_0 *v3;
    struct s_1414d3820_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint64_t v33, v67;
    struct s_140276e60_0 *v36;
    struct s_1414d3820_35 *v39;
    uint128_t local_d8;
    uint8_t local_c8[32];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            a1->f0x84_32 = 0;
            return;
        }
    }
    a1->f0x84_32 = 2;
    v1 = ((char *)((void *)a1)) + 144;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    v2 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v2 = 0;
    v3 = (struct s_140276e60_0 *)a1->f0x28_64;
    if (v3 == NULL) {
        if (__builtin_expect(!!(a1->f0x64_32 != 0), 1)) {
            v4 = ((struct s_140797890_16 *)(*(ptr_u *)(a1->f0x68_64 + 8)));
            if (v4 != NULL) {
                v5 = *(uint128_t *)v4;
                v6 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 32);
                v8 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                v9 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
                v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
                v12 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
                v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
                v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
                v17 = v_fadd32x4(v14, v16);
                v18 = v_fsub32x4(v14, v16);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v20 = v4->f0x28_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
                v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
                v24 = (uint32_t)v19;
                v25 = v4->f0x0_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v4->f0x14_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v21) & v_fcmp_olt32x4(v26, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
                *(uint128_t *)v2 = v8;
            }
        }
    } else {
        *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(v3, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_c8)), 1);
        v30 = *(uint128_t *)&local_c8[16];
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v1 = *(uint128_t *)local_c8;
        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v30));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    }
    v34 = ((char *)((void *)a1)) + 176;
    *(uint64_u *)v34 = 0;
    *(uint64_u *)(((char *)(v34)) + 8) = 0x3f80000000000000;
    v35 = ((char *)((void *)a1)) + 192;
    *(uint128_t *)v35 = 0;
    v36 = (struct s_140276e60_0 *)a1->f0x38_64;
    if (v36 == NULL) {
        if (a1->f0x64_32 == 0) {
            v37 = 0;
            v38 = u128(0x3f80000000000000, 0x0);
        } else {
            v39 = ((struct s_140118050_0 *)(*(ptr_u *)(a1->f0x70_64 + 8)));
            if (v39 == NULL) {
                v37 = 0;
                v38 = u128(0x3f80000000000000, 0x0);
            } else {
                v40 = *(uint128_t *)v39;
                v41 = *(uint128_t *)(((char *)((void *)v39)) + 16);
                v42 = *(uint128_t *)(((char *)((void *)v39)) + 32);
                v43 = v39->f0x14_32;
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v37 = *(uint128_t *)(((char *)((void *)v39)) + 48);
                v45 = v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
                v47 = v_fadd32x4(v46, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
                v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = rsqrtps(v48);
                v50 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v40, 2, 0, 5, 4);
                v51 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v42, 0, 5, 2, 3);
                v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
                v53 = v_fadd32x4(v50, v52);
                v54 = v_fsub32x4(v50, v52);
                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
                v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
                v58 = (uint32_t)v55;
                v59 = v39->f0x28_32;
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = v39->f0x0_32;
                v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v63 = (uint32_t)v_fcmp_olt32x4(0, v47);
                v38 = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v60) & v_fcmp_olt32x4(v44, v60), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v44), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v48, 0, 5, 2, 3), v_shuffle32x4(v55, v55, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
                *(uint128_t *)v34 = v38;
                *(uint128_t *)v35 = v37;
            }
        }
    } else {
        *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(v36, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_c8)), 1);
        v64 = *(uint128_t *)&local_c8[16];
        v38 = *(uint128_t *)local_c8;
        v65 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v34 = v38;
        v66 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65), v64));
        v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
        v37 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), ((uint128_t)v67 << 64) | v67, 0, 1, 2, 4);
        *(uint128_t *)v35 = v37;
    }
    v68 = *(uint128_t *)a2;
    v69 = (uint128_t)as_u32(a4);
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    local_d8 = v37;
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = v_shuffle32x4(v_fmuladd32x4(v68, v70, v37), local_d8, 0, 1, 2, 7);
    v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71), v72));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    *(uint128_t *)v35 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
    v75 = v_fmul32x4(v70, *(uint128_u *)a3);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
    v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v80, v78);
    v82 = v_fmul32x4(v81, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v83 = (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v84 = v_ftosi_rtz32x4(v_fadd32x4(v82, v83));
    v85 = v_sitof32x4(v84);
    v86 = v_fmuladd32x4(v85, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v81, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v89 = v84 & u128(0x100000001, 0x100000001);
    v90 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
    v91 = v_select32x4(v_eq32x4(v89, 0), v90, v88);
    v92 = v_select32x4(v_sub32x4(0, v89), v90, v88);
    v93 = v_fmul32x4(v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v78) & v_fmul32x4(v80, v75));
    v94 = v_select32x4(v_eq32x4(v_sub32x4(v84, v_eq32x4(v83, v83)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v95 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v96 = v_shuffle32x4(v95, v38, 0, 5, 2, 7);
    v97 = (uint32_t)v93;
    v98 = v_shuffle32x4(v95, v38, 4, 1, 2, 7);
    *(uint128_t *)v34 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle64x2(v38, v95, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v38))));
    return;
}
