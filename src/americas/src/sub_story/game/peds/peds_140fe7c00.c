#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea6f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14118dd90.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/task/ai_1413df810.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c3000.h"
#include "americas/src/sub_story/game/peds/peds_142068ce0.h"
#include "americas/src/sub_story/game/peds/peds_142789f70.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_143996bc0.h"
#include "americas/src/sub_story/game/peds/peds_143996c10.h"
#include "americas/src/sub_story/game/peds/peds_143997450.h"
#include "americas/src/sub_story/game/peds/peds_1439980d0.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140fe7c00(struct s_140fe7c00_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(v1 + 40) + 2760;
    *(uint16_u *)v2 = (*(uint32_u *)v2 & 0xfffffcff) | 0x100;
    sub_140fe7c60(v1, (void *)a1 + 872);
    *(uint16_u *)v2 = (*(uint32_u *)v2 & 0xfffffcff) | 0x200;
    return;
}

void sub_140fe7c60(struct s_140fe7c60_0 *a1, struct s_140fe7c60_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140fe8400_0 *v1;
    v256_t v2, v3;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v45, v46, v48, v50, v51, v54, v55, v56, v58, v60, v63, v65;
    uint8_t v5, v57, v61, v62;
    uint64_t v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v42, v43, v59, v64, v67, v68;
    void *v18, *v44, *v47, *v52, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84;
    uint128_t v49, v53;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[17];
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_144daa2b0(local_80);
    v1 = (struct s_140fe8400_0 *)sub_140fe83b0(a1->f0x9c_32);
    v2 = *(v256_u *)a2;
    v3 = concat256_128(v_truncsats32to16x8(v_eq32x8(*(v256_u *)&a2->f0x20_32, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq32x8(v2, v256(0, 0, 0, 0))));
    v4 = ~movemask8x32(v_shuffle64x4(v3, v3, 0, 2, 1, 3));
    v5 = v4 != 0;
    if (v4 == 0) {
        v6 = extract32_256(v2, 32);
    } else {
        sub_140fe8930(v1);
        v7 = a2->f0x0_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v6 = v7;
            v8 = 31;
            v5 = 1;
            goto L_b50;
        }
        v6 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = 63;
    } else {
        v9 = a2->f0x8_32;
        if (v9 != 0) {
            v6 = v9;
            v8 = 95;
        } else {
            v10 = a2->f0xc_32;
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v6 = v10;
                v8 = 127;
            } else {
                v11 = a2->f0x10_32;
                if (v11 != 0) {
                    v6 = v11;
                    v8 = 159;
                } else {
                    v12 = a2->f0x14_32;
                    if (v12 != 0) {
                        v6 = v12;
                        v8 = 191;
                    } else {
                        v13 = a2->f0x18_32;
                        if (v13 != 0) {
                            v6 = v13;
                            v8 = 223;
                        } else {
                            v14 = a2->f0x1c_32;
                            if (v14 == 0) goto L_b10;
                            v6 = v14;
                            v8 = 255;
                        }
                    }
                }
            }
        }
    }
L_b50:
    v15 = v8 - clz32(-v6 & v6);
    v16 = *(uint32_u *)&g_1478a0b44;
    if (__builtin_expect(!!(v15 < v16), 0)) {
        v17 = v15;
        v18 = (void *)&g_1478a0b58 + ((uint64_t)v15 << 5);
        v19 = v16;
        do {
            if (__builtin_expect(!!((*(uint32_u *)((void *)a2 + (v17 >> 5 << 2)) >> ((uint32_t)v17 & 0x1f)) & 1), 0)) {
                sub_140fe8650(v18 - 16, a1, v1);
                sub_14006fc20(*(uint64_u *)v18, 1, a1);
                sub_14006fbf0(a1, *(uint64_u *)v18, *(uint8_t *)(v18 - 6));
                *(uint64_u *)v18 = 0;
                v19 = *(uint32_u *)&g_1478a0b44;
            }
            v17 = v17 + 1;
            v18 = v18 + 32;
        } while (v17 < v19);
    }
L_b10:
    v20 = *(uint32_u *)&g_1478a2b4c;
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        __chkstk();
        *(ptr_u *)&local_58[8] = local_88;
        *(uint32_u *)local_58 = 0;
    } else {
        if (v20 < 14) {
            v21 = 1;
        } else {
            v22 = mulhi_u64((uint64_t)v20 * 100 + 86, 0x2f149902f149903) - 1;
            v23 = (v22 >> 1) | v22;
            v24 = (v23 >> 2) | v23;
            v25 = (v24 >> 4) | v24;
            v26 = (v25 >> 8) | v25;
            v27 = (v26 >> 16) | v26;
            v21 = (((v27 >> 32) | v27) + 1) >> 4;
        }
        v28 = (v21 << 4) + (v21 << 7);
        __chkstk();
        v29 = (uint64_t)local_88 - v28;
        *(uint64_u *)&local_58[8] = v29;
        *(uint32_u *)local_58 = v21;
        v30 = 0;
        do {
            *(uint64_u *)(v29 + v30) = 0x8080808080808080;
            *(uint64_u *)((void *)(v29 + v30) + 8) = 0x8080808080808080;
            v30 = v30 + 144;
        } while (v28 != v30);
    }
    v31 = a2->f0x20_32;
    if (v31 != 0) {
        v32 = v31;
        v33 = 31;
    } else {
        v34 = a2->f0x24_32;
        if (v34 != 0) {
            v32 = v34;
            v33 = 63;
        } else {
            v35 = a2->f0x28_32;
            if (v35 != 0) {
                v32 = v35;
                v33 = 95;
            } else {
                v36 = a2->f0x2c_32;
                if (v36 != 0) {
                    v32 = v36;
                    v33 = 127;
                } else {
                    v37 = a2->f0x30_32;
                    if (v37 != 0) {
                        v32 = v37;
                        v33 = 159;
                    } else {
                        v38 = a2->f0x34_32;
                        if (v38 != 0) {
                            v32 = v38;
                            v33 = 191;
                        } else {
                            v39 = a2->f0x38_32;
                            if (v39 != 0) {
                                v32 = v39;
                                v33 = 223;
                            } else {
                                v40 = a2->f0x3c_32;
                                if (v40 == 0) goto L_b23;
                                v32 = v40;
                                v33 = 255;
                            }
                        }
                    }
                }
            }
        }
    }
    v41 = v33 - clz32(-v32 & v32);
    if (__builtin_expect(!!(v41 < v20), 0)) {
        v42 = v41;
        do {
            if (!((*(uint32_u *)((void *)a2 + (v42 >> 5 << 2) + 32) >> ((uint32_t)v42 & 0x1f)) & 1)) goto continue_b90;
            v43 = v42 << 3;
            v44 = (void *)g_1478a2b50 + v43;
            v45 = *(uint32_u *)v44;
            if (v45 == 0) goto continue_b90;
            v46 = *(uint32_u *)local_58;
            if (v46 != 0) {
                v47 = *(ptr_u *)&local_58[8];
                v48 = v46 - 1;
                v49 = (uint8_t)v45 & 0x7f;
                v50 = v45 >> 7;
                for (;;) {
                    v51 = v50 & v48;
                    v52 = v47 + (uint64_t)v51 * 144;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v55 = (uint16_t)v54;
                        for (;;) {
                            v56 = ctz32(v55);
                            if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) == v45) {
                                if ((v56 | (v51 << 4)) == -1) goto break_b97;
                                sub_140fe96a0(local_58, local_70, v44);
                                v57 = *(uint8_t *)(g_1478a2b54 + v43);
                                v58 = *(uint32_u *)&local_70[12];
                                v59 = ((uint32_t)v57 >> 3) + ((uint64_t)(v58 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v58 & 0xf) << 3)) + 20;
                                *(uint8_t *)v59 = *(uint8_t *)v59 | (1 << (v57 & 7));
                                goto continue_b90;
                            }
                            v60 = (v55 - 1) & v55;
                            if (v60 == 0) break;
                            v55 = v60;
                        }
                    }
                    if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                    v50 = v51 + 1;
                }
            }
        break_b97:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v61 = *(uint8_t *)(g_1478a2b54 + v43);
            *(ptr_u *)&local_80[8] = v44;
            v62 = 1 << (v61 & 7);
            sub_140fe9390(local_58, local_70, v44);
            if (*(uint8_t *)&local_70[16] == 1) {
                v63 = *(uint32_u *)&local_70[12];
                v64 = (uint64_t)(v63 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v63 & 0xf) << 3);
                *(uint32_u *)(v64 + 16) = *(uint32_u *)*(uint64_u *)&local_80[8];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v64 + 20) = v62;
            }
        continue_b90:
            v42 = v42 + 1;
        } while (v42 < *(uint32_u *)&g_1478a2b4c);
    }
L_b23:
    if (v5 != 0) {
        sub_140fe8400(v1, *(uint32_u *)&local_58[4] != 0 ? (uint64_t)local_58 : 0);
    } else {
        sub_140fe8740(v1, 0);
    }
    if (a2->f0x48_8 == 1) {
        sub_140fe8440(v1);
    }
    v65 = *(uint32_u *)local_58;
    if (v65 == 0) {
        return;
    }
    v66 = *(ptr_u *)&local_58[8];
    v67 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 7);
    v68 = 0;
    do {
        v69 = v66 + v68;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v69 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v69 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v69 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v69 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v69 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v69 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v69 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v69 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v69 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = v69 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = v69 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = v69 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = v69 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = v69 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = v69 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v68 = v68 + 144;
    } while (v67 != v68);
    return;
}

void *sub_140fe83b0(uint32_t a1)
{
    uint16_t v1;
    struct s_140fe83b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 7) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x78_64 + v2->f0x70_64);
        }
    }
    return NULL;
}

void sub_140fe8400(struct s_140fe8400_0 *a1, struct s_1427a7840_1 *a2)
{
    sub_140fe84a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    sub_1427a7840((void *)a1 + 200, a2);
    sub_140fe8740(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_140fe8440(struct s_140fe8440_0 *a1)
{
    void *v1;

    sub_140fe84a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v1 = (void *)a1 + 200;
    sub_140fe8510(v1, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140991900(v1, a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x3cc_8 = 0;
    return;
}

void sub_140fe84a0(uint32_t a1)
{
    struct s_140fe84a0_32 *v1;

    v1 = (struct s_140fe84a0_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140fe84d0(v1->f0x9a8_64); return;
}

void sub_140fe84d0(struct s_140fe84d0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_140ba38e0(a1);
        a1->f0x50_32 = 2;
        sub_140ba38f0(a1);
        sub_140ba38d0(a1); return;
    }
    return;
}

void sub_140fe8510(struct s_140ea6f20_0 *a1, struct s_140fe8510_1 *a2)
{
    uint8_t v1, v5;
    uint64_t v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v14;
    struct s_140fe8510_32 *v4;
    float v6, v13;
    uint32_t v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (!(v1 == 3)) {
        if (v1 != 4) {
            v4 = NULL;
            v5 = 3;
            v3 = 0;
        } else {
            v4 = (struct s_140fe8510_32 *)sub_142789f70();
            v5 = (uint8_t)(uint64_t)v4;
            local_58 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_144f2b0e0(&local_48);
            v6 = a2->f0xc8_f32;
            v7 = v_fsub32x4(local_48, local_38);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (*(uint32_u *)&g_14ab56d44 == 0) {
                v10 = 0x4280000040c80000;
                v11 = 0x43c80000;
            } else {
                v4 = *(ptr_u *)&g_14ab56d48;
                v12 = v4->f0x0_64;
                v13 = v4->f0x8_f32;
                v10 = v_fmul32x4(v12, v12);
                v11 = (uint128_t)as_u32(v13 * v13);
            }
            v14 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!(v6 >= 7.0f), 1)) {
                v4 = (struct s_140fe8510_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 3);
                if (as_f32((uint32_t)v10) >= as_f32((uint32_t)v14)) {
                    v3 = (uint128_t)as_u32(v6);
                    v2 = (uint8_t)(uint64_t)v4 < v5 ? (uint32_t)(uint8_t)(uint64_t)v4 : (uint32_t)v5;
                    sub_140ea6f20(a1, v2, v3); return;
                }
            }
            if (v6 >= 6.0f) {
                if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) >= as_f32((uint32_t)v14)), 1)) {
                    v4 = (struct s_140fe8510_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 2);
                    v3 = (uint128_t)as_u32(v6);
                    v2 = (uint8_t)(uint64_t)v4 < v5 ? (uint32_t)(uint8_t)(uint64_t)v4 : (uint32_t)v5;
                    sub_140ea6f20(a1, v2, v3); return;
                }
            }
            v15 = v_fcmp_ole32x4(0x40c00000, (uint128_t)as_u32(v6)) & v_fcmp_ole32x4(v14, v11);
            v4 = (struct s_140fe8510_32 *)(((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            v3 = (uint128_t)as_u32(v6);
        }
        v2 = (uint8_t)(uint64_t)v4 < v5 ? (uint32_t)(uint8_t)(uint64_t)v4 : (uint32_t)v5;
    } else {
        v2 = 0;
        v3 = a2->f0xc8_32;
    }
    sub_140ea6f20(a1, v2, v3); return;
}

void sub_140fe8650(struct s_140fe8650_0 *a1, struct s_140fe8650_1 *a2, struct s_14118dd90_0 *a3)
{
    uint8_t v1, v3, v5;
    uint64_t v2;
    struct s_14118dd90_1 *v4;
    struct s_140fe8650_32 *v6;
    struct s_140fe8650_33 *v7;
    struct s_1412e8b80_0 *v8;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = a1->f0xa_8;
    if ((v1 & 8) != 0) {
        v2 = 0;
    } else if ((v1 & 4) != 0) {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | (((v1 & 2) == 0) | 2);
    }
    v3 = a1->f0x18_8;
    v4 = (struct s_14118dd90_1 *)a1->f0x10_64;
    if (v3 == 1) {
        sub_14118dd90(a3, v4, v2, 1); return;
    }
    sub_14118dd90(a3, v4, v2, v3);
    v5 = a1->f0x18_8;
    if (v5 != 0) {
        if (v5 != 3) {
            v6 = (struct s_140fe8650_32 *)sub_14534c940(a2->f0x9c_32);
            if (v6 != NULL && (a1->f0x8_8 & 0xf) != 3) {
                sub_140991d00(v6->f0x10_8);
            }
        }
    }
    v7 = (struct s_140fe8650_33 *)sub_144e23c00(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_1412e8b80_0 *)sub_1413df910(v7->f0x48_32);
        if (v8 != NULL) {
            sub_1412e8ba0(v8, local_24);
            if ((uint8_t)sub_145389470(a1, local_24) != 0) {
                *(uint32_u *)&local_30[8] = a1->f0x8_32;
                *(uint64_u *)local_30 = a1->f0x0_64;
                sub_1412e8b80(v8, local_30);
            }
        }
    }
    return;
}

void sub_140fe8740(struct s_140fe8740_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_140ac18b0_0 *v3;
    struct s_140c528b0_0 *v4;
    struct s_1409956d0_2 *v5;
    uint8_t v6, v7;
    uint32_t v8, v10;
    uint64_t v9;
    uint8_t local_c8[16];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x3c8_32 = *(uint32_u *)&g_14abbef44;
    sub_141182d30(a1, a2);
    v2 = v1 + 156;
    v3 = (struct s_140ac18b0_0 *)sub_144fa1050(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_140ac18b0(v3);
    }
    sub_14098c480(v1);
    v4 = (struct s_140c528b0_0 *)sub_144e525d0(*(uint32_u *)v2);
    if (v4 != NULL) {
        sub_140c528b0(v4);
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    a1->f0x3cf_8 = (uint8_t)sub_1433ab0b0(v1);
    v5 = (struct s_1409956d0_2 *)sub_140997150(1, v1, 0xe4df46d5);
    if (v5 != NULL) {
        sub_1409956d0(local_c8, v1, v5);
        v6 = a1->f0x3ce_8;
        if (v6 != 4) {
            sub_14098c4c0(v6, local_c8);
            sub_140c3c670(local_c8);
            a1->f0x3ce_8 = 4;
        }
        if (a1->f0x3cf_8 == 1) {
            v7 = a1->f0x2f0_8;
            sub_14098c4c0(v7, local_c8);
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            local_a8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_a8, local_98);
            sub_1407a0e80(local_b4, local_c8, 32, local_98, local_78, local_58);
            a1->f0x3ce_8 = v7;
        }
    }
    v8 = *(uint32_u *)v2;
    v9 = sub_144fdf400(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        sub_142068ce0(v9);
        v10 = *(uint32_u *)v2;
    }
    if (sub_144da6540(v10) != 0) {
        sub_1415c3000();
    }
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(ptr_u *)local_98 = local_c8;
    *(ptr_u *)&local_98[8] = (void *)sub_143996bc0;
    *(ptr_u *)local_c8 = v1;
    *(ptr_u *)&local_c8[8] = a1;
    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    sub_143996c10(a1);
    return;
}

void sub_140fe8930(struct s_140fe8930_0 *a1)
{
    uint32_t v1, v42, v46, v49, v52, v57, v61, v68, v72, v76, v80, v84, v87, v89, v90, v95, v96, v98,
        v101, v107, v110, v111, v115, v119, v123, v127, v131;
    void *v2, *v4, *v14, *v23, *v58, *v62, *v69, *v73, *v77, *v81, *v85, *v91, *v99, *v102, *v108, *v109,
        *v112, *v116, *v120, *v124, *v128, *v132, *v136, *v138;
    uint64_t v3, v12, v13, v22, v37, v38, v43, v44, v45, v47, v59, v63, v64, v65, v67, v70, v71, v74,
        v75, v78, v79, v82, v83, v86, v92, v93, v94, v97, v100, v103, v104, v105, v113, v117, v121, v125,
        v129, v130, v133, v134, v135, v137;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v39, v139, v140, v141, v142, v143, v144, v145;
    struct s_142be11d0_0 *v26;
    struct s_14153c960_0 *v40;
    struct s_140fe8930_32 *v41;
    struct s_140fe8930_33 *v48;
    struct s_140fe8930_34 *v50;
    struct s_140fe8930_35 *v51;
    struct s_140fe8930_37 *v53, *v54;
    uint16_t v55;
    struct s_140fe8930_38 *v56;
    struct s_140fe8930_40 *v60;
    struct s_142bde1b0_1 *v66;
    bool v88;
    struct s_140fe8930_42 *v106;
    struct s_140fe8930_44 *v114;
    struct s_140fe8930_46 *v118;
    struct s_140fe8930_48 *v122;
    struct s_140fe8930_50 *v126;
    struct s_140fe8930_52 *v146;
    struct s_140fe8930_53 *v147;
    uint8_t local_398[128];
    uint8_t local_318[128];
    uint8_t local_298[128];
    uint8_t local_218[128];
    uint8_t local_198[128];
    uint8_t local_118[80];
    uint8_t local_c8[48];
    uint8_t local_98[24];
    uint8_t local_7c[60];

    v1 = a1->f0x154_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == 0) {
        return;
    }
    *(uint8_t *)&local_7c[59] = (uint8_t)sub_14537e320(v1, a1->f0x158_64);
    v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v14 = v2 + v13;
    v15 = *(uint8_t *)(v14 + 24);
    if (v15 != 30) {
        v16 = v15;
        *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
    } else {
        v17 = *(uint8_t *)(v14 + 25);
        if (v17 != 30) {
            v16 = v17;
            *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
        } else {
            v18 = *(uint8_t *)(v14 + 26);
            if (v18 != 30) {
                v16 = v18;
                *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
            } else {
                v19 = *(uint8_t *)(v14 + 27);
                if (v19 != 30) {
                    v16 = v19;
                    *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
                } else {
                    v20 = *(uint8_t *)(v14 + 28);
                    if (v20 != 30) {
                        v16 = v20;
                        *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
                    } else {
                        v21 = *(uint8_t *)(v14 + 29);
                        v16 = v21;
                        if (v21 != 30) {
                            *(uint64_u *)&local_7c[20] = *(uint64_u *)(v2 + ((uint64_t)v16 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_7c[20] = 0;
                        }
                    }
                }
            }
        }
    }
    v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v23 = v2 + v22;
    v24 = *(uint8_t *)(v23 + 24);
    if (v24 != 30) {
        v25 = v24;
        v26 = *(ptr_u *)(v2 + ((uint64_t)v25 << 3) + 160);
    } else {
        v27 = *(uint8_t *)(v23 + 25);
        if (v27 != 30) {
            v28 = v27;
            v26 = *(ptr_u *)(v2 + ((uint64_t)v28 << 3) + 160);
        } else {
            v29 = *(uint8_t *)(v23 + 26);
            if (v29 != 30) {
                v30 = v29;
                v26 = *(ptr_u *)(v2 + ((uint64_t)v30 << 3) + 160);
            } else {
                v31 = *(uint8_t *)(v23 + 27);
                if (v31 != 30) {
                    v32 = v31;
                    v26 = *(ptr_u *)(v2 + ((uint64_t)v32 << 3) + 160);
                } else {
                    v33 = *(uint8_t *)(v23 + 28);
                    if (v33 != 30) {
                        v34 = v33;
                        v26 = *(ptr_u *)(v2 + ((uint64_t)v34 << 3) + 160);
                    } else {
                        v35 = *(uint8_t *)(v23 + 29);
                        if (v35 != 30) {
                            v36 = v35;
                            v26 = *(ptr_u *)(v2 + ((uint64_t)v36 << 3) + 160);
                        } else {
                            v26 = NULL;
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_c8[40] = v2;
    v37 = sub_144db7870(v2);
    v38 = *(uint8_t *)&g_14a95df30;
    *(ptr_u *)&local_7c[4] = a1;
    v39 = *(uint8_t *)(v37 + v38 + 192);
    if (v39 == 255) {
        v40 = NULL;
    } else {
        v40 = *(ptr_u *)(v37 + ((uint64_t)v39 << 3) + 16);
    }
    __chkstk();
    *(ptr_u *)&local_98[8] = local_118;
    *(uint32_u *)local_98 = 5;
    __chkstk();
    *(uint32_u *)&local_98[4] = 5;
    *(uint32_u *)&local_98[4] = 2;
    v41 = *(ptr_u *)&local_7c[4];
    *(uint32_u *)&local_118[12] = 0;
    *(uint64_u *)&local_118[4] = 0;
    *(ptr_u *)&local_7c[44] = local_118;
    *(ptr_u *)&local_118[8] = local_398;
    *(uint32_u *)local_118 = 32;
    *(v256_u *)&local_118[20] = v256(0x2000000000, 0x0, 0x2000000000, 0x0);
    *(ptr_u *)&local_118[24] = local_318;
    *(uint32_u *)&local_118[16] = 32;
    *(ptr_u *)&local_118[40] = local_298;
    *(uint64_u *)&local_118[52] = 0;
    *(uint32_u *)&local_118[60] = 0;
    *(ptr_u *)&local_118[56] = local_218;
    *(uint32_u *)&local_118[76] = 0;
    *(uint64_u *)&local_118[68] = 0;
    *(ptr_u *)&local_118[72] = local_198;
    *(uint32_u *)&local_118[64] = 32;
    v42 = v41->f0x160_32;
    *(uint64_u *)&local_c8[32] = v42;
    if (v42 == 0) {
        v43 = 0;
        v44 = (uint64_t)local_118;
    } else {
        v45 = 0;
        v43 = 0;
        v44 = (uint64_t)local_118;
        do {
            *(uint64_u *)&local_c8[24] = v45;
            v46 = (uint32_t)sub_144da2350(v45);
            v47 = *(uint64_u *)(*(uint64_u *)&local_7c[4] + ((uint64_t)(v46 / 3) << 3) + 360) + (uint64_t)(v46 % 3) * 40;
            v48 = *(ptr_u *)v47;
            if (v48 == NULL) goto continue_b87;
            v49 = v48->f0x50_32;
            *(uint64_u *)&local_7c[28] = v43;
            v50 = *(ptr_u *)(v47 + 8);
            v51 = *(ptr_u *)(v47 + 24);
            *(uint32_u *)&local_7c[36] = v49;
            *(uint32_u *)&local_7c[16] = v50->f0x8_32;
            if (v51 == NULL) {
                v52 = v49;
            } else {
                v53 = (struct s_140fe8930_37 *)v51->f0x0_64;
                if ((uint8_t)sub_143997450(*(uint64_u *)(*(uint64_u *)&local_7c[4] + 8), v49) != 0) {
                    v54 = (struct s_140fe8930_37 *)v51->f0x8_64;
                    v53 = v54 != NULL ? v54 : v53;
                }
                if (v53 == NULL) {
                    v52 = v49;
                } else {
                    v55 = v53->f0x1c_16;
                    *(ptr_u *)&local_98[16] = v53;
                    v56 = (struct s_140fe8930_38 *)sub_140874510(v55, 0x179c8d5c);
                    if (v56 != NULL) {
                        v57 = v56->f0x4_32;
                        if (v57 != 0) {
                            v58 = (void *)v56->f0x8_64;
                            v59 = (uint64_t)v57 << 2;
                            do {
                                sub_1439980d0(v12, v40, v58);
                                v58 = v58 + 4;
                                v59 = v59 - 4;
                            } while (v59 != 0);
                        }
                    }
                    if (v26 == NULL) {
                        v52 = *(uint32_u *)&local_7c[36];
                    } else {
                        v60 = (struct s_140fe8930_40 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_98[16] + 28), 0xa2c6e7b9);
                        if (v60 == NULL) {
                            v52 = *(uint32_u *)&local_7c[36];
                        } else {
                            v61 = v60->f0x4_32;
                            if (v61 == 0) {
                                v52 = *(uint32_u *)&local_7c[36];
                            } else {
                                v62 = (void *)v60->f0x8_64;
                                v63 = (uint64_t)v61 << 2;
                                v64 = 0;
                                do {
                                    v65 = sub_142be11d0(v26, *(uint32_u *)(v62 + v64));
                                    v64 = v64 + 4;
                                } while (v63 != v64);
                                v44 = *(uint64_u *)&local_7c[44];
                                *(uint64_u *)&local_7c[28] = (v65 & 0xffffffffffffff00) | 1;
                                v52 = *(uint32_u *)&local_7c[36];
                            }
                        }
                    }
                    if (*(uint64_u *)&local_7c[20] != 0) {
                        v66 = (struct s_142bde1b0_1 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_98[16] + 28), 0x424402fa);
                        if (v66 != NULL) {
                            sub_142bde1b0(*(uint64_u *)&local_7c[20], v66);
                        }
                    }
                }
            }
            sub_143e47f90(*(uint8_t *)&local_7c[59], v52, local_98);
            v67 = v44 + 4;
            v68 = *(uint32_u *)v67;
            if (v68 != 0) {
                v69 = *(ptr_u *)(v44 + 8);
                v70 = (uint64_t)v68 << 2;
                do {
                    sub_1439980d0(v12, v40, v69);
                    v69 = v69 + 4;
                    v70 = v70 - 4;
                } while (v70 != 0);
            }
            *(uint32_u *)v67 = 0;
            v71 = v44 + 20;
            v72 = *(uint32_u *)v71;
            if (v72 != 0) {
                v73 = *(ptr_u *)(v44 + 24);
                v74 = (uint64_t)v72 << 2;
                do {
                    sub_1439980d0(v12, v40, v73);
                    v73 = v73 + 4;
                    v74 = v74 - 4;
                } while (v74 != 0);
            }
            *(uint32_u *)v71 = 0;
            v75 = v44 + 36;
            v76 = *(uint32_u *)v75;
            if (v76 != 0) {
                v77 = *(ptr_u *)(v44 + 40);
                v78 = (uint64_t)v76 << 2;
                do {
                    sub_1439980d0(v12, v40, v77);
                    v77 = v77 + 4;
                    v78 = v78 - 4;
                } while (v78 != 0);
            }
            *(uint32_u *)v75 = 0;
            v79 = v44 + 52;
            v80 = *(uint32_u *)v79;
            if (v80 != 0) {
                v81 = *(ptr_u *)(v44 + 56);
                v82 = (uint64_t)v80 << 2;
                do {
                    sub_1439980d0(v12, v40, v81);
                    v81 = v81 + 4;
                    v82 = v82 - 4;
                } while (v82 != 0);
            }
            *(uint32_u *)v79 = 0;
            v83 = v44 + 68;
            v84 = *(uint32_u *)v83;
            if (v84 != 0) {
                v85 = *(ptr_u *)(v44 + 72);
                v86 = (uint64_t)v84 << 2;
                do {
                    sub_1439980d0(v12, v40, v85);
                    v85 = v85 + 4;
                    v86 = v86 - 4;
                } while (v86 != 0);
            }
            *(uint32_u *)v83 = 0;
            v87 = *(uint32_u *)&local_7c[36];
            if ((uint8_t)sub_143e46150(*(uint8_t *)&local_7c[59], v87, 0x424402fa, v44) != 0) {
                sub_142bde1b0(*(uint64_u *)&local_7c[20], v44);
                *(uint32_u *)v67 = 0;
            }
            v88 = v26 == NULL;
            if (v88) {
                v89 = v87;
            } else {
                sub_143e46150(*(uint8_t *)&local_7c[59], v87, 0xa2c6e7b9, v44);
                v90 = *(uint32_u *)v67;
                if (v90 == 0) {
                    v89 = v87;
                } else {
                    v91 = *(ptr_u *)(v44 + 8);
                    v92 = (uint64_t)v90 << 2;
                    v93 = 0;
                    do {
                        v94 = sub_142be11d0(v26, *(uint32_u *)(v91 + v93));
                        v93 = v93 + 4;
                    } while (v92 != v93);
                    v44 = *(uint64_u *)&local_7c[44];
                    v89 = *(uint32_u *)&local_7c[36];
                    *(uint64_u *)&local_7c[28] = (v94 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)(v44 + 4) = 0;
            }
            v95 = *(uint32_u *)&local_7c[16];
            if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_7c[59], v89, v95, 0x179c8d5c, v44) == 0) {
                v96 = v95;
            } else {
                v97 = v44 + 4;
                v98 = *(uint32_u *)v97;
                if (v98 != 0) {
                    v99 = *(ptr_u *)(v44 + 8);
                    v100 = (uint64_t)v98 << 2;
                    do {
                        sub_1439980d0(v12, v40, v99);
                        v99 = v99 + 4;
                        v100 = v100 - 4;
                    } while (v100 != 0);
                }
                v89 = *(uint32_u *)&local_7c[36];
                v96 = *(uint32_u *)&local_7c[16];
                *(uint32_u *)v97 = 0;
            }
            if (*(uint64_u *)&local_7c[20] != 0) {
                if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_7c[59], v89, v96, 0x424402fa, v44) != 0) {
                    sub_142bde1b0(*(uint64_u *)&local_7c[20], v44);
                    *(uint32_u *)(v44 + 4) = 0;
                }
            }
            if (!v88) {
                sub_143e48f50(*(uint8_t *)&local_7c[59], v89, v96, 0xa2c6e7b9, v44);
                v101 = *(uint32_u *)(v44 + 4);
                if (__builtin_expect(!!(v101 != 0), 1)) {
                    v102 = *(ptr_u *)(v44 + 8);
                    v103 = (uint64_t)v101 << 2;
                    v104 = 0;
                    do {
                        v105 = sub_142be11d0(v26, *(uint32_u *)(v102 + v104));
                        v104 = v104 + 4;
                    } while (v103 != v104);
                    v44 = *(uint64_u *)&local_7c[44];
                    *(uint64_u *)&local_7c[28] = (v105 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)(v44 + 4) = 0;
            }
            v43 = *(uint64_u *)&local_7c[28];
        continue_b87:
            v45 = *(uint64_u *)&local_c8[24] + 1;
        } while (v45 != *(uint64_u *)&local_c8[32]);
    }
    v106 = *(ptr_u *)&local_7c[4];
    *(uint64_u *)&local_7c[28] = v43;
    v107 = v106->f0x2c4_32;
    if (v107 != 0) {
        v108 = (void *)v106->f0x2c8_64;
        v106 = v108 + ((uint64_t)v107 << 3);
        *(ptr_u *)&local_7c[36] = v106;
        do {
            v109 = *(ptr_u *)v108;
            if (v109 == NULL) goto continue_b117;
            v110 = *(uint32_u *)v109;
            sub_143e48610(*(uint8_t *)&local_7c[59], v110, local_98);
            v111 = *(uint32_u *)(v44 + 4);
            if (v111 != 0) {
                v112 = *(ptr_u *)(*(uint64_u *)&local_7c[44] + 8);
                v113 = (uint64_t)v111 << 2;
                do {
                    sub_1439980d0(v12, v40, v112);
                    v112 = v112 + 4;
                    v113 = v113 - 4;
                } while (v113 != 0);
            }
            v114 = *(ptr_u *)&local_7c[44];
            v115 = v114->f0x14_32;
            v114->f0x4_32 = 0;
            if (v115 != 0) {
                v116 = *(ptr_u *)(*(uint64_u *)&local_7c[44] + 24);
                v117 = (uint64_t)v115 << 2;
                do {
                    sub_1439980d0(v12, v40, v116);
                    v116 = v116 + 4;
                    v117 = v117 - 4;
                } while (v117 != 0);
            }
            v118 = *(ptr_u *)&local_7c[44];
            v119 = v118->f0x24_32;
            v118->f0x14_32 = 0;
            if (v119 != 0) {
                v120 = *(ptr_u *)(*(uint64_u *)&local_7c[44] + 40);
                v121 = (uint64_t)v119 << 2;
                do {
                    sub_1439980d0(v12, v40, v120);
                    v120 = v120 + 4;
                    v121 = v121 - 4;
                } while (v121 != 0);
            }
            v122 = *(ptr_u *)&local_7c[44];
            v123 = v122->f0x34_32;
            v122->f0x24_32 = 0;
            if (v123 != 0) {
                v124 = *(ptr_u *)(*(uint64_u *)&local_7c[44] + 56);
                v125 = (uint64_t)v123 << 2;
                do {
                    sub_1439980d0(v12, v40, v124);
                    v124 = v124 + 4;
                    v125 = v125 - 4;
                } while (v125 != 0);
            }
            v126 = *(ptr_u *)&local_7c[44];
            v127 = v126->f0x44_32;
            v126->f0x34_32 = 0;
            if (v127 != 0) {
                v128 = *(ptr_u *)(*(uint64_u *)&local_7c[44] + 72);
                v129 = (uint64_t)v127 << 2;
                do {
                    sub_1439980d0(v12, v40, v128);
                    v128 = v128 + 4;
                    v129 = v129 - 4;
                } while (v129 != 0);
            }
            v130 = *(uint64_u *)&local_7c[20];
            v44 = *(uint64_u *)&local_7c[44];
            *(uint32_u *)(v44 + 68) = 0;
            if (v130 != 0) {
                if ((uint8_t)sub_143e48270(*(uint8_t *)&local_7c[59], v110, 0x424402fa, v44) != 0) {
                    sub_142bde1b0(*(uint64_u *)&local_7c[20], v44);
                    *(uint32_u *)(v44 + 4) = 0;
                }
            }
            if (v26 != NULL) {
                if ((uint8_t)sub_143e48270(*(uint8_t *)&local_7c[59], v110, 0xa2c6e7b9, v44) != 0) {
                    v131 = *(uint32_u *)(v44 + 4);
                    if (v131 == 0) {
                        v106 = *(ptr_u *)&local_7c[36];
                    } else {
                        v132 = *(ptr_u *)(v44 + 8);
                        v133 = (uint64_t)v131 << 2;
                        v134 = 0;
                        do {
                            v135 = sub_142be11d0(v26, *(uint32_u *)(v132 + v134));
                            v134 = v134 + 4;
                        } while (v133 != v134);
                        v44 = *(uint64_u *)&local_7c[44];
                        v106 = *(ptr_u *)&local_7c[36];
                        *(uint64_u *)&local_7c[28] = (v135 & 0xffffffffffffff00) | 1;
                    }
                    *(uint32_u *)(v44 + 4) = 0;
                    goto continue_b117;
                }
            }
            v106 = *(ptr_u *)&local_7c[36];
        continue_b117:
            v108 = v108 + 8;
        } while (v108 != v106);
    }
    v136 = *(ptr_u *)&local_c8[40];
    if ((*(uint8_t *)&local_7c[28] & 1) != 0) {
        v137 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v138 = v136 + v137;
        v139 = *(uint8_t *)(v138 + 24);
        if (v139 != 30) {
            v140 = v139;
        } else {
            v141 = *(uint8_t *)(v138 + 25);
            if (v141 != 30) {
                v140 = v141;
            } else {
                v142 = *(uint8_t *)(v138 + 26);
                if (v142 != 30) {
                    v140 = v142;
                } else {
                    v143 = *(uint8_t *)(v138 + 27);
                    if (v143 != 30) {
                        v140 = v143;
                    } else {
                        v144 = *(uint8_t *)(v138 + 28);
                        if (v144 != 30) {
                            v140 = v144;
                        } else {
                            v145 = *(uint8_t *)(v138 + 29);
                            if (v145 == 30) goto L_b129;
                            v140 = v145;
                        }
                    }
                }
            }
        }
        v146 = *(ptr_u *)(v136 + ((uint64_t)v140 << 3) + 160);
        if (v146 != NULL) {
            sub_144fc3ce0(local_7c, 22);
            sub_144fc3c00(local_7c);
            sub_140117760(*(uint64_u *)&g_14ab83db8, local_c8, v146->f0xd4_32, 4, (void *)v146 + 208);
            v147 = *(ptr_u *)local_c8;
            if (v147 == NULL) {
                sub_140117740(local_c8);
            } else {
                v147->f0x4_32 = *(uint32_u *)local_7c;
                sub_140117740(local_c8);
            }
        }
    }
L_b129:
    *(v256_u *)(v44 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v44 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v44 = v256(0, 0, 0, 0);
    return;
}

void sub_140fe9390(struct s_140fe9390_0 *a1, struct s_140fe9390_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    void *v2, *v7, *v21;
    uint8_t v5;
    uint128_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = *(uint32_u *)a3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (v4 >> 7) & v3;
    for (;;) {
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != v4) goto continue_140fe9438;
                v13 = v11 | (v6 << 4);
                v12 = v1 << 4;
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v2;
                return;
            continue_140fe9438:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_140fe944c;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v19 = ctz32(v18);
        *(uint8_t *)(v7 + v19) = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v20 = (v6 << 4) | v19;
        v21 = (void *)a1->f0x8_64;
        v22 = a1->f0x0_32 << 4;
        if (v20 == v22) {
            v23 = v20;
        } else {
            v23 = v20;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        a2->f0x0_64 = (uint64_t)v21;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_140fe944c:
        v6 = (v6 + 1) & v3;
    }
    return;
}

void sub_140fe96a0(struct s_140fe9390_0 *a1, struct s_140fe96a0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140fe9390(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)(v2 + 20) = 0;
    }
    return;
}
