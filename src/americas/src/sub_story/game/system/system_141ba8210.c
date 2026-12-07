#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ba8210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/audio/audio_1420764c0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/task/ai_143aea5f0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ba8210(struct s_141ba8210_0 *a1)
{
    sub_141ba8230(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 720); return;
}

void sub_141ba8230(struct s_141ba8230_0 *a1, struct s_141ba8230_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141ba8230_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v11, v12, v13, v14, v15, v31, v42, v43, v44, v45, v46, v47, v50, v51,
        v58, v61, v69;
    v256_t v3, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v48, v53, v54, v55, v57, v60, v63,
        v64, v65, v66, v68, v71, v72;
    struct s_141ba8230_34 *v10;
    uint128_t v29, v30;
    void *v49, *v52, *v59, *v62, *v70, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84, *v85, *v86, *v87, *v88;
    uint8_t v56;
    struct s_141ba8230_39 *v67;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_90[56];
    uint8_t local_58[24];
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
    sub_144daa2b0(local_a0);
    v1 = (struct s_141ba8230_33 *)sub_142798b10(a1->f0x9c_32);
    v2 = a2->f0x0_32;
    if (v2 == 0) {
        v3 = *(v256_u *)((void *)a2 + 4);
        if (eq1_256(v3, v256(0, 0, 0, 0))) {
            if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)&a2->f0x24_32, 0)) ^ 0xf) == 0 && (a2->f0x38_32 | a2->f0x34_32) == 0 && a2->f0x3c_32 == 0) {
                sub_143aea5f0(v1, 0);
                goto L_b78;
            }
        }
        if (trunc32_256(v3) != 0) {
            v4 = trunc32_256(v3);
            v5 = 32;
        } else if (extract32_256(v3, 32) != 0) {
            v4 = extract32_256(v3, 32);
            v5 = 64;
        } else if (extract32_256(v3, 64) != 0) {
            v4 = extract32_256(v3, 64);
            v5 = 96;
        } else if (extract32_256(v3, 96) != 0) {
            v4 = extract32_256(v3, 96);
            v5 = 128;
        } else if (extract32_256(v3, 128) != 0) {
            v4 = extract32_256(v3, 128);
            v5 = 160;
        } else if (extract32_256(v3, 160) != 0) {
            v4 = extract32_256(v3, 160);
            v5 = 192;
        } else {
            if (extract32_256(v3, 192) == 0) {
                return;
            }
            v4 = extract32_256(v3, 192);
            v5 = 224;
        }
    } else {
        v4 = v2;
        v5 = 0;
    }
    v6 = v5 - clz32(-v4 & v4);
    v7 = v6 + 31;
    if (v6 == -32) {
        return;
    }
    if (!((*(uint32_u *)((void *)a2 + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
        return;
    }
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_a0[8] = a1;
    *(uint128_t *)local_58 = 0;
    v8 = (uint64_t)v7 << 5;
    v9 = *(v256_u *)&a2->f0x20_32;
    v10 = *(ptr_u *)(g_1478a0b58 + v8);
    v11 = a2->f0x24_32;
    v12 = a2->f0x28_32;
    v13 = a2->f0x2c_32;
    v14 = a2->f0x30_32;
    v15 = a2->f0x38_32;
    *(ptr_u *)&local_90[48] = v10;
    v16 = and256(v9, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v17 = and256(v_lshr16x16(v9, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v18 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16))));
    v19 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v20 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v21 = or256(v_subsatu8x32(v19, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v19));
    v22 = v_add16x16(and256(v21, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v21, 8));
    v23 = v_add32x8(and256(v22, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v22, 16));
    v24 = or256(v_subsatu8x32(v20, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v20));
    v25 = v_add16x16(and256(v24, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v24, 8));
    v26 = v_add32x8(and256(v25, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v25, 16));
    v27 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v23, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v23, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v26, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v26, 32))));
    v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
    v29 = v_add32x4(v_shuffle32x4(extract128_256(v28, 128), trunc128_256(v28), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v28, 128), trunc128_256(v28), 1, 3, 5, 7));
    v30 = v_add32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = (uint32_t)v_add32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) + v10->f0x18c_32;
    *(uint32_u *)&local_58[16] = a2->f0x3c_32;
    if (v31 == 0) {
        __chkstk();
        *(ptr_u *)&local_58[8] = local_a8;
        *(uint32_u *)local_58 = 0;
    } else {
        if (v31 < 14) {
            v32 = 1;
        } else {
            v33 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
            v34 = (v33 >> 1) | v33;
            v35 = (v34 >> 2) | v34;
            v36 = (v35 >> 4) | v35;
            v37 = (v36 >> 8) | v36;
            v38 = (v37 >> 16) | v37;
            v32 = (((v38 >> 32) | v38) + 1) >> 4;
        }
        v39 = (v32 << 4) + (v32 << 7);
        __chkstk();
        v40 = (uint64_t)local_a8 - v39;
        *(uint64_u *)&local_58[8] = v40;
        *(uint32_u *)local_58 = v32;
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v39 != v41);
    }
    *(ptr_u *)&local_90[24] = a2;
    *(ptr_u *)&local_90[40] = (void *)&g_1478a0b48 + v8;
    if ((uint32_t)__clobbered_r11 != 0) {
        v42 = __clobbered_r11;
        v43 = 31;
    } else if (v11 != 0) {
        v42 = v11;
        v43 = 63;
    } else if (v12 != 0) {
        v42 = v12;
        v43 = 95;
    } else if (v13 != 0) {
        v42 = v13;
        v43 = 127;
    } else if (v14 != 0) {
        v42 = v14;
        v43 = 159;
    } else {
        v44 = __clobbered_r10;
        if (v44 != 0) {
            v42 = v44;
            v43 = 191;
        } else if (v15 != 0) {
            v42 = v15;
            v43 = 223;
        } else {
            v45 = *(uint32_u *)&local_58[16];
            if (v45 == 0) goto L_b26;
            v42 = v45;
            v43 = 255;
        }
    }
    v46 = v43 - clz32(-v42 & v42);
    v47 = *(uint32_u *)&g_1478a2b4c;
    if (v46 < v47) {
        *(uint64_u *)&local_58[16] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v48 = v46;
        v49 = (void *)g_1478a2b50 + ((uint64_t)v46 << 3);
        v50 = v47;
        do {
            if (!((*(uint32_u *)((void *)a2 + (v48 >> 5 << 2) + 32) >> ((uint32_t)v48 & 0x1f)) & 1)) goto continue_b25;
            sub_140fe9390(local_58, local_90, v49);
            v51 = *(uint32_u *)&local_90[12];
            v52 = *(ptr_u *)local_90;
            v53 = v51 & 0xf;
            v54 = v51 >> 4;
            if (*(uint8_t *)&local_90[16] == 1) {
                v55 = v54 * 144 + (uint64_t)v52 + (v53 << 3);
                *(uint32_u *)(v55 + 16) = *(uint32_u *)(g_1478a2b50 + (v48 << 3));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_58[16] == 0) {
                    *(uint8_t *)(v55 + 20) = 0;
                }
            }
            v56 = *(uint8_t *)(g_1478a2b54 + (v48 << 3));
            a2 = *(ptr_u *)&local_90[24];
            v57 = ((uint32_t)v56 >> 3) + ((uint64_t)v52 + v54 * 144 + (v53 << 3)) + 20;
            *(uint8_t *)v57 = *(uint8_t *)v57 | (1 << (v56 & 7));
            v50 = *(uint32_u *)&g_1478a2b4c;
        continue_b25:
            v48 = v48 + 1;
            v49 = v49 + 8;
        } while (v48 < v50);
    }
L_b26:
    sub_140b47130(local_90, *(uint64_u *)&local_90[40]);
    v1 = *(ptr_u *)&local_90[32];
    if (*(uint32_u *)local_90 != v1->f0x1c_32) {
        v58 = *(uint32_u *)(*(uint64_u *)&local_90[48] + 396);
        if (v58 != 0) {
            v59 = *(ptr_u *)(*(uint64_u *)&local_90[48] + 400);
            *(uint64_u *)&local_58[16] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v60 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4);
            do {
                if (*(uint32_u *)v59 == v1->f0x1c_32) goto continue_b36;
                sub_140fe9390(local_58, local_90, v59);
                v61 = *(uint32_u *)&local_90[12];
                v62 = *(ptr_u *)local_90;
                v63 = v61 & 0xf;
                v64 = v61 >> 4;
                if (*(uint8_t *)&local_90[16] == 1) {
                    v65 = v64 * 144 + (uint64_t)v62 + (v63 << 3);
                    *(uint32_u *)(v65 + 16) = *(uint32_u *)v59;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_58[16] == 0) {
                        *(uint8_t *)(v65 + 20) = 0;
                    }
                }
                v66 = (uint64_t)v62 + v64 * 144 + (v63 << 3) + 20;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
                v1 = *(ptr_u *)&local_90[32];
            continue_b36:
                v59 = v59 + 24;
                v60 = v60 - 24;
            } while (v60 != 0);
        }
    }
    v67 = *(ptr_u *)&local_90[40];
    sub_142797e70(v67->f0xa_8, v67->f0x10_64, v1, *(uint32_u *)&local_58[4] != 0 ? (uint64_t)local_58 : 0);
    v68 = *(uint64_u *)&local_a0[8];
    sub_14006fc20(v67->f0x10_64, 1, v68);
    sub_14006fbf0(v68, v67->f0x10_64, v67->f0xa_8);
    v69 = *(uint32_u *)local_58;
    a2 = *(ptr_u *)&local_90[24];
    v67->f0x10_64 = 0;
    if (v69 != 0) {
        v70 = *(ptr_u *)&local_58[8];
        v71 = ((uint64_t)v69 << 4) + ((uint64_t)v69 << 7);
        v72 = 0;
        do {
            v73 = v70 + v72;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v73 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v73 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v73 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v73 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v73 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v73 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v73 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v73 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v73 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v73 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v73 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v73 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v73 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v73 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v73 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v72 = v72 + 144;
        } while (v71 != v72);
    }
L_b78:
    if (a2->f0x48_8 != 1) {
        return;
    }
    sub_1420764c0(v1);
    return;
}
