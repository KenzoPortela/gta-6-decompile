#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a170c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/network/network_141a16f80.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/scene/scene_142c13f10.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a170c0(uint32_t a1)
{
    struct s_141a170c0_33 *v1, *v7;
    uint32_t v2, v10, v12, v14, v26, v27, v32, v33, v38, v39, v44, v46, v52, v53, v62, v63, v67, v77;
    struct s_141a170c0_34 *v3, *v8;
    void *v4, *v9, *v11, *v13, *v15, *v18, *v19, *v22, *v23, *v24, *v25, *v28, *v29, *v30, *v31, *v34,
        *v35, *v36, *v37, *v40, *v41, *v42, *v58, *v59, *v70, *v71, *v73, *v74, *v75, *v76, *v80;
    struct s_141a170c0_35 *v5;
    uint64_t v6, v16, v17, v20, v21, v47, v49, v54, v55, v57, v61, v64, v65, v68, v69, v72, v78, v79;
    struct s_141a170c0_36 *v43, *v45, *v48, *v50, *v56, *v60, *v66;
    struct s_141a170c0_37 *v51;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (struct s_141a170c0_33 *)sub_144d9c140(8, (uint64_t)a1 * 352);
    v2 = *(uint32_u *)&g_14ab77bd4;
    v3 = *(ptr_u *)&g_14ab77bd8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        local_64 = a1;
        v5 = *(ptr_u *)v4;
        v6 = (uint64_t)v2 * 352 + (uint64_t)v3;
        local_60 = (uint64_t)v1;
        v7 = v1;
        v8 = v3;
        do {
            if (v7 == NULL) goto continue_b41;
            v9 = (void *)v7 + 16;
            v7->f0x8_64 = (uint64_t)v9;
            v7->f0x0_64 = 1;
            v10 = v8->f0x4_32;
            if (__builtin_expect(!!(v10 == 0 || v8->f0x0_32 >= 2), 0)) {
                v7->f0x0_32 = v8->f0x0_32;
                v8->f0x0_32 = 0;
                v7->f0x4_32 = v10;
                v8->f0x4_32 = 0;
                v11 = (void *)v8 + 8;
            } else {
                local_80 = (uint64_t)&v5->f0x1448_64;
                local_78 = v6;
                sub_142c13f10(v7, v10);
                v12 = v8->f0x4_32;
                v13 = (void *)v7->f0x8_64;
                if (__builtin_expect(!!(v12 == 0), 1)) {
                    v14 = 0;
                } else {
                    v15 = (void *)v8->f0x8_64;
                    v16 = (uint64_t)v12 << 3;
                    v17 = 0;
                    do {
                        v18 = v13 + v17;
                        if (v18 != NULL) {
                            v19 = v15 + v17;
                            v20 = *(uint64_u *)v19;
                            *(uint64_u *)v19 = 0;
                            *(uint64_u *)v18 = v20;
                        }
                        v17 = v17 + 8;
                    } while (v16 != v17);
                    v21 = 0;
                    do {
                        v22 = *(ptr_u *)(v15 + v21);
                        if (v22 != NULL) {
                            VCALL(v22, 3)(v22, 1);
                        }
                        v21 = v21 + 8;
                    } while (v16 != v21);
                    v13 = (void *)v7->f0x8_64;
                    v14 = v8->f0x4_32;
                }
                v11 = (void *)v8 + 8;
                v8->f0x0_32 = 0;
                v7->f0x0_32 = v8->f0x0_32;
                v7->f0x4_32 = v14;
                v8->f0x4_32 = 0;
                if (__builtin_expect(!!(((v13 == NULL) | (v9 == v13)) == 0), 1)) {
                    sub_144d9c130(v13);
                }
            }
            v7->f0x8_64 = (uint64_t)v9;
            v23 = (void *)v8 + 16;
            v24 = (void *)v8->f0x8_64;
            if (v23 != v24) {
                v7->f0x8_64 = (uint64_t)v24;
                *(ptr_u *)v11 = v23;
            }
            v25 = (void *)v7 + 40;
            v8->f0x0_32 = 1;
            v7->f0x20_64 = (uint64_t)v25;
            v7->f0x18_64 = 1;
            v26 = v8->f0x1c_32;
            v27 = v8->f0x18_32;
            if (__builtin_expect(!!(((v27 > 1) | (v26 == 0)) != 1), 1)) {
                sub_1429d4cb0((void *)v7 + 24, v26);
                memcpy(v7->f0x20_64, v8->f0x20_64, (uint64_t)v8->f0x1c_32 << 2);
                v28 = (void *)v7->f0x20_64;
                v7->f0x18_64 = v8->f0x18_64;
                v8->f0x18_64 = 0;
                if (((v28 == NULL) | (v25 == v28)) == 0) {
                    sub_144d9c130(v28);
                }
            } else {
                v7->f0x18_32 = v27;
                v7->f0x1c_32 = v26;
                v8->f0x1c_32 = 0;
            }
            v7->f0x20_64 = (uint64_t)v25;
            v29 = (void *)v8 + 40;
            v30 = (void *)v8->f0x20_64;
            if (v29 != v30) {
                v7->f0x20_64 = (uint64_t)v30;
                v8->f0x20_64 = (uint64_t)v29;
            }
            v31 = (void *)v7 + 64;
            v8->f0x18_32 = 1;
            v7->f0x38_64 = (uint64_t)v31;
            v7->f0x30_64 = 2;
            v32 = v8->f0x34_32;
            v33 = v8->f0x30_32;
            if (((v33 > 2) | (v32 == 0)) != 1) {
                sub_1441caad0((void *)v7 + 48, v32);
                memcpy(v7->f0x38_64, v8->f0x38_64, (uint64_t)v8->f0x34_32 << 5);
                v34 = (void *)v7->f0x38_64;
                v7->f0x30_64 = v8->f0x30_64;
                v8->f0x30_64 = 0;
                if (((v34 == NULL) | (v31 == v34)) == 0) {
                    sub_144d9c130(v34);
                }
            } else {
                v7->f0x30_32 = v33;
                v7->f0x34_32 = v32;
                v8->f0x34_32 = 0;
            }
            v7->f0x38_64 = (uint64_t)v31;
            v35 = (void *)v8 + 64;
            v36 = (void *)v8->f0x38_64;
            if (v35 != v36) {
                v7->f0x38_64 = (uint64_t)v36;
                v8->f0x38_64 = (uint64_t)v35;
            }
            v37 = (void *)v7 + 144;
            v8->f0x30_32 = 2;
            v7->f0x88_64 = (uint64_t)v37;
            v7->f0x80_64 = 2;
            v38 = v8->f0x84_32;
            v39 = v8->f0x80_32;
            if (((v39 > 2) | (v38 == 0)) != 1) {
                sub_1441caad0((void *)v7 + 128, v38);
                memcpy(v7->f0x88_64, v8->f0x88_64, (uint64_t)v8->f0x84_32 << 5);
                v40 = (void *)v7->f0x88_64;
                v7->f0x80_64 = v8->f0x80_64;
                v8->f0x80_64 = 0;
                if (((v40 == NULL) | (v37 == v40)) == 0) {
                    sub_144d9c130(v40);
                }
            } else {
                v7->f0x80_32 = v39;
                v7->f0x84_32 = v38;
                v8->f0x84_32 = 0;
            }
            v7->f0x88_64 = (uint64_t)v37;
            v41 = (void *)v8 + 144;
            v42 = (void *)v8->f0x88_64;
            if (v41 != v42) {
                v7->f0x88_64 = (uint64_t)v42;
                v8->f0x88_64 = (uint64_t)v41;
            }
            v43 = (void *)v7 + 224;
            v8->f0x80_32 = 2;
            v7->f0xd8_64 = (uint64_t)v43;
            v7->f0xd0_64 = 1;
            v44 = v8->f0xd4_32;
            if (v44 != 0) {
                if (v8->f0xd0_32 <= 1) {
                    if (v44 > 1) {
                        v7->f0xd8_64 = (uint64_t)v43;
                        local_80 = (uint64_t)&v5->f0x1448_64;
                        local_78 = v6;
                        v7->f0xd0_32 = 1;
                        v45 = (struct s_141a170c0_36 *)sub_144d9c140(8, ((uint64_t)v44 << 4) + ((uint64_t)v44 << 5));
                        if (v45 == NULL) {
                            v45 = v43;
                        }
                        v7->f0xd8_64 = (uint64_t)v45;
                        v7->f0xd0_32 = v44;
                        v46 = v8->f0xd4_32;
                        if (v46 == 0) goto L_b27;
                        v47 = (uint64_t)v46 * 3;
                        v48 = (struct s_141a170c0_36 *)v8->f0xd8_64;
                    } else {
                        v47 = (uint64_t)v44 * 3;
                        v48 = (struct s_141a170c0_36 *)v8->f0xd8_64;
                        v45 = v43;
                    }
                    v49 = (v47 << 4) + (uint64_t)v48;
                    v50 = v48;
                    v51 = (void *)v45 + 24;
                    do {
                        *(uint64_u *)((void *)v51 - 8) = v50->f0x10_64;
                        *(uint128_u *)((void *)v51 - 24) = *(uint128_u *)v50;
                        *(uint128_u *)v51 = 0;
                        v52 = v50->f0x1c_32;
                        v53 = v50->f0x18_32;
                        if (((v53 != 0) | (v52 == 0)) != 1) {
                            local_70 = (uint64_t)v3;
                            local_78 = v6;
                            local_80 = (uint64_t)&v5->f0x1448_64;
                            sub_1427a3f40(v51, v52);
                            v54 = v50->f0x1c_32;
                            memcpy(v51->f0x8_64, v50->f0x20_64, (v54 << 2) + (v54 << 3));
                            v55 = v51->f0x8_64;
                            v51->f0x0_64 = v50->f0x18_64;
                            v50->f0x18_64 = 0;
                            if (v55 != 0) {
                                sub_144d9c130(v55);
                            }
                        } else {
                            v51->f0x0_32 = v53;
                            v51->f0x4_32 = v52;
                            v50->f0x1c_32 = 0;
                        }
                        v51->f0x8_64 = 0;
                        v56 = (void *)v50 + 48;
                        v51->f0x8_64 = v50->f0x20_64;
                        v50->f0x20_64 = 0;
                        v50->f0x18_32 = 0;
                        v51->f0x10_32 = v50->f0x28_32;
                        v50 = v56;
                        v51 = (void *)v51 + 48;
                    } while ((uint64_t)v50 != v49);
                    do {
                        v48->f0x1c_32 = 0;
                        v57 = v48->f0x20_64;
                        if (v57 != 0) {
                            local_70 = (uint64_t)v3;
                            sub_144d9c130(v57);
                        }
                        v48->f0x18_32 = 0;
                        v48->f0x20_64 = 0;
                        v48 = (void *)v48 + 48;
                    } while ((uint64_t)v48 != v49);
                    v45 = (struct s_141a170c0_36 *)v7->f0xd8_64;
                L_b27:
                    v7->f0xd0_64 = v8->f0xd0_64;
                    v8->f0xd0_64 = 0;
                    if (v43 == v45) {
                        v58 = (void *)v8 + 216;
                        goto L_b28;
                    }
                    local_80 = (uint64_t)&v5->f0x1448_64;
                    if (v45 != NULL) {
                        sub_144d9c130(v45);
                    }
                    v58 = (void *)v8 + 216;
                    goto L_b28;
                }
            }
            v7->f0xd0_64 = v8->f0xd0_64;
            v8->f0xd0_64 = 0;
            v58 = (void *)v8 + 216;
        L_b28:
            v7->f0xd8_64 = (uint64_t)v43;
            v59 = (void *)v8 + 224;
            v60 = (struct s_141a170c0_36 *)v8->f0xd8_64;
            if (v59 != v60) {
                v7->f0xd8_64 = (uint64_t)v60;
                *(ptr_u *)v58 = v59;
            }
            v8->f0xd0_32 = 1;
            v7->f0x120_32 = v8->f0x120_32;
            *(uint128_u *)((void *)v7 + 272) = *(uint128_u *)((void *)v8 + 272);
            v7->f0x124_32 = v8->f0x124_32;
            v7->f0x128_32 = v8->f0x128_32;
            v7->f0x12c_16 = v8->f0x12c_16;
            v7->f0x12e_8 = v8->f0x12e_8;
            v7->f0x12f_8 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v61 = v5->f0x1448_64;
            if (v61 == 0) {
                v7->f0x130_64 = 0;
            }
            v7->f0x130_64 = v8->f0x130_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v61 = v5->f0x1448_64;
            }
            if (v61 == 0) {
                v7->f0x138_64 = 0;
            }
            v7->f0x138_64 = v8->f0x138_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v61 = v5->f0x1448_64;
            }
            if (v61 == 0) {
                v7->f0x140_64 = 0;
            }
            v7->f0x140_64 = v8->f0x140_64;
            *(uint128_u *)&v7->f0x148_32 = 0;
            v62 = v8->f0x14c_32;
            v63 = v8->f0x148_32;
            if (((v63 != 0) | (v62 == 0)) != 1) {
                sub_141e07720((void *)v7 + 328, v62);
                memcpy(v7->f0x150_64, v8->f0x150_64, (uint64_t)v8->f0x14c_32 << 3);
                v64 = v7->f0x150_64;
                v7->f0x148_64 = v8->f0x148_64;
                v8->f0x148_64 = 0;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
            } else {
                v7->f0x148_32 = v63;
                v7->f0x14c_32 = v62;
                v8->f0x14c_32 = 0;
            }
            v7->f0x150_64 = 0;
            v7->f0x150_64 = v8->f0x150_64;
            v8->f0x150_64 = 0;
            v8->f0x148_32 = 0;
            v7->f0x158_8 = v8->f0x158_8;
        continue_b41:
            v8 = (void *)v8 + 352;
            v7 = (void *)v7 + 352;
        } while ((uint64_t)v8 != v6);
        do {
            v3->f0x14c_32 = 0;
            v65 = v3->f0x150_64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            v3->f0x148_32 = 0;
            v3->f0x150_64 = 0;
            v66 = (struct s_141a170c0_36 *)v3->f0xd8_64;
            v67 = v3->f0xd4_32;
            if (v67 != 0) {
                v68 = ((uint64_t)v67 << 4) + ((uint64_t)v67 << 5);
                v69 = 0;
                do {
                    v70 = (void *)v66 + v69;
                    *(uint32_u *)(v70 + 28) = 0;
                    v71 = v70 + 32;
                    v72 = *(uint64_u *)v71;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    *(uint32_u *)(v70 + 24) = 0;
                    *(uint64_u *)v71 = 0;
                    v69 = v69 + 48;
                } while (v68 != v69);
                v66 = (struct s_141a170c0_36 *)v3->f0xd8_64;
            }
            v3->f0xd4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v3 + 224 != (uint64_t)v66 && v66 != NULL), 1)) {
                sub_144d9c130(v66);
            }
            v3->f0xd0_32 = 1;
            v3->f0xd8_64 = 0;
            v3->f0x84_32 = 0;
            v73 = (void *)v3->f0x88_64;
            if (__builtin_expect(!!((uint64_t)v3 + 144 != (uint64_t)v73 && v73 != NULL), 1)) {
                sub_144d9c130(v73);
            }
            v3->f0x80_32 = 2;
            v3->f0x88_64 = 0;
            v3->f0x34_32 = 0;
            v74 = (void *)v3->f0x38_64;
            if (__builtin_expect(!!((uint64_t)v3 + 64 != (uint64_t)v74 && v74 != NULL), 1)) {
                sub_144d9c130(v74);
            }
            v3->f0x30_32 = 2;
            v3->f0x38_64 = 0;
            v3->f0x1c_32 = 0;
            v75 = (void *)v3->f0x20_64;
            if (__builtin_expect(!!((uint64_t)v3 + 40 != (uint64_t)v75 && v75 != NULL), 1)) {
                sub_144d9c130(v75);
            }
            v3->f0x18_32 = 1;
            v3->f0x20_64 = 0;
            v76 = (void *)v3->f0x8_64;
            v77 = v3->f0x4_32;
            if (v77 != 0) {
                v78 = (uint64_t)v77 << 3;
                v79 = 0;
                do {
                    v80 = *(ptr_u *)(v76 + v79);
                    if (v80 != NULL) {
                        VCALL(v80, 3)(v80, 1);
                    }
                    v79 = v79 + 8;
                } while (v78 != v79);
                v76 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v3 + 16 != (uint64_t)v76 && v76 != NULL), 1)) {
                sub_144d9c130(v76);
            }
            v3->f0x0_32 = 1;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 352;
        } while ((uint64_t)v3 != v6);
        v3 = *(ptr_u *)&g_14ab77bd8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab77bd8 = v1;
    *(uint32_u *)&g_14ab77bd0 = a1;
    return;
}

void sub_141a17d40(struct s_141a17d40_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 128;
    a1->f0x10_64 = 0;
    return;
}

void sub_141a17e80(uint32_t a1)
{
    void *v1, *v14, *v16, *v17, *v18, *v20, *v23, *v27;
    uint32_t v2, v19, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_14ab77bc8;
    v2 = *(uint32_u *)&g_14ab77bc0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14ab77bc8 = v11;
    *(uint32_u *)&g_14ab77bc0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 3);
            v18 = v17 + 16;
            v19 = *(uint32_u *)v18;
            v20 = *(ptr_u *)&g_14ab77bc8;
            v21 = *(uint32_u *)&g_14ab77bc0 - 1;
            v22 = (v19 >> 7) & v21;
            for (;;) {
                v23 = v20 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v19 & 0x7f;
            v27 = v23 + (v26 << 3);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v18;
            *(uint16_u *)(v27 + 20) = *(uint16_u *)(v17 + 20);
            *(uint8_t *)(v27 + 22) = *(uint8_t *)(v17 + 22);
            *(uint8_t *)(v27 + 23) = 0;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_141a18020(void *a1, struct s_141a18020_1 *a2)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v11, v12;
    void *v4, *v8, *v9, *v10, *v13, *v14, *v15;
    uint16_t v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_14ab77bd4;
    if (v1 != *(uint32_u *)&g_14ab77bd0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_141a170c0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14ab77bd4;
    }
    v4 = *(ptr_u *)&g_14ab77bd8;
    *(uint32_u *)&g_14ab77bd4 = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = a2->f0x0_16;
    v6 = a2->f0x2_8;
    v7 = *(uint32_u *)a1;
    v8 = v4 + (uint64_t)(uint32_t)v2 * 352;
    *(ptr_u *)(v8 + 8) = v8 + 16;
    *(uint64_u *)v8 = 1;
    *(ptr_u *)(v8 + 32) = v8 + 40;
    *(uint64_u *)(v8 + 24) = 1;
    *(ptr_u *)(v8 + 56) = v8 + 64;
    *(uint64_u *)(v8 + 48) = 2;
    *(ptr_u *)(v8 + 136) = v8 + 144;
    *(uint64_u *)(v8 + 128) = 2;
    v9 = v8 + 208;
    *(ptr_u *)(v8 + 216) = v8 + 224;
    *(uint64_u *)v9 = 1;
    *(uint64_u *)(v8 + 272) = 0x1003f800000;
    *(uint64_u *)(v8 + 280) = 0x100000001;
    *(uint32_u *)(v8 + 288) = 1;
    *(uint32_u *)(v8 + 292) = 0;
    sub_141a16f80(v9);
    *(uint32_u *)(v8 + 296) = v7;
    *(uint16_u *)(v8 + 300) = v5;
    *(uint8_t *)(v8 + 302) = v6;
    *(uint8_t *)(v8 + 303) = 0;
    v10 = v8 + 304;
    *(uint64_u *)v10 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v12 = *(uint64_u *)v11;
    if (v12 == 0) {
        *(uint64_u *)v10 = 0;
    }
    v13 = v8 + 312;
    *(uint64_u *)v13 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        *(uint64_u *)v13 = 0;
    }
    v14 = v8 + 320;
    *(uint64_u *)v14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        *(uint64_u *)v14 = 0;
    }
    *(uint128_u *)(v8 + 328) = 0;
    v15 = v8 + 344;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xe0;
    return;
}
