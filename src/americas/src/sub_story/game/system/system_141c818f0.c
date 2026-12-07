#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c818f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141c818f0(struct s_141c818f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7;
    v256_t v6;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
        }
    }
    v6 = *(v256_u *)(v1 + 8);
    *(v256_u *)&local_38[16] = *(v256_u *)(v1 + 24);
    *(v256_u *)local_38 = v6;
    v7 = sub_141c81990(local_38);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}

uint64_t sub_141c81990(struct s_141c81990_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v6, v8, v27, v28, v30, v33, v37, v43, v45, v46, v47, v49, v50, v52, v53, v54, v56,
        v57, v58, v59;
    struct s_141c81990_32 *v2;
    uint32_t v3, v4, v10, v38, v39, v40, v42, v44, v48, v51, v55;
    void *v7, *v9, *v11, *v26, *v32, *v36;
    struct s_1451a42f0_0 *v12;
    uint16_t v13, v16, v25, v31, v34, v35, v41;
    struct s_141c81990_33 *v14;
    v256_t v15, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v24;
    struct s_140aeb590_16 *v29;
    uint8_t local_a8[4];
    uint8_t local_a4[28];
    uint8_t local_88[32];
    uint8_t local_60[24];
    uint64_t local_48;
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
    if (a1->f0x0_16 == 0) {
        v1 = 0;
    } else {
        sub_144f61f00(local_a4);
        v2 = (struct s_141c81990_32 *)sub_144f61f30(*(uint32_u *)local_a4);
        *(uint64_u *)local_60 = 0xe7e9e0227b2d0190;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0x7b2d0190;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xe7e9e0227b2d0190) {
                if (v8 != 0) {
                    v9 = (void *)(v5 + 16);
                    do {
                        v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                        v7 = (void *)(v5 + (v6 << 4));
                        v8 = *(uint64_u *)v7;
                    } while (v8 != 0 && v8 != 0xe7e9e0227b2d0190);
                }
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_141c81a72;
                    if (v10 == v3) break;
                    v12 = *(ptr_u *)(v11 + 8);
                    goto L_b19;
                continue_141c81a72:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xe7e9e0227b2d0190);
        if (v12 != NULL) {
            sub_140c27880((void *)v2 + 584, local_88, local_60);
            if (*(uint8_t *)&local_88[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_88 + ((uint64_t)*(uint32_u *)&local_88[12] << 4) + 8) = v12;
            }
        }
    L_b19:
        sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
        v13 = *(uint16_u *)local_88;
        v14 = (struct s_141c81990_33 *)sub_144fc3bf0(v13);
        v15 = *(v256_u *)((void *)a1 + 16);
        v16 = *(uint16_u *)((((uint32_t)v13 & 0x7fff) << 14) + v14->f0x8_64 + 6);
        v17 = and256(v15, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v18 = and256(v_lshr16x16(v15, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v19 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v18, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v18))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))));
        v20 = or256(v_subsatu8x32(v19, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v19));
        v21 = v_add16x16(and256(v20, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v20, 8));
        v22 = v_add32x8(and256(v21, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v21, 16));
        v23 = v_add64x4(and256(v22, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v22, 32));
        v24 = v_add64x2(trunc128_256(v23), extract128_256(v23, 128));
        if ((uint16_t)sub_144da2350((uint64_t)v_add64x2(v24, v_shuffle32x4(v24, v24, 2, 3, 2, 3))) == 0) {
            sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
            v25 = *(uint16_u *)local_88;
            v26 = *(ptr_u *)(sub_144fc3bf0(v25) + 8);
            v27 = ((uint32_t)v25 & 0x7fff) << 14;
            v28 = ((uint32_t)*(uint8_t *)(v26 + v27 + 67) << 6) + v27 + (uint64_t)v26;
            v29 = (struct s_140aeb590_16 *)sub_140aeb590(v16, v16, v12);
            v1 = (uint64_t)v29;
        } else {
            v30 = (uint32_t)(((uint64_t)v16 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v28 = (uint64_t)local_a8 - v30;
            sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_60);
            v31 = *(uint16_u *)local_60;
            v32 = *(ptr_u *)(sub_144fc3bf0(v31) + 8);
            *(ptr_u *)&local_a4[20] = v12;
            v33 = (((uint32_t)v31 & 0x7fff) << 14) + (uint64_t)v32;
            if (*(uint8_t *)(v33 + 48) != 1) {
                v34 = *(uint16_u *)(v33 + 6);
                sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
                v35 = *(uint16_u *)local_88;
                v36 = *(ptr_u *)(sub_144fc3bf0(v35) + 8);
                v37 = ((uint32_t)v35 & 0x7fff) << 14;
                memcpy(v28, v36 + (((uint32_t)*(uint8_t *)(v36 + v37 + 67) << 6) + v37), ((*(uint32_u *)(v33 + 64) >> 12) & 0xfff) * v34);
                v38 = v34;
            } else {
                v39 = *(uint16_u *)(v33 + 16);
                local_48 = v28;
                if ((v39 & 0x7fff) != 0) {
                    v40 = 1;
                } else {
                    v40 = *(uint16_u *)(v33 + 14);
                }
                v41 = *(uint16_u *)(v33 + 6);
                *(uint64_u *)&local_a4[4] = v41;
                if (v41 == 0) {
                    v38 = 0;
                    v28 = local_48;
                } else {
                    v42 = *(uint32_u *)(v33 + 64);
                    *(uint16_u *)&local_60[16] = (uint16_t)sub_144db6ef0((v42 >> 18) & 0xffffffc0);
                    v43 = sub_144db6ef0((v42 >> 12) & 0xfff);
                    v44 = *(uint32_u *)(v33 + 68);
                    v45 = sub_144db6ef0((v44 >> 18) & 0xffffffc0);
                    v46 = sub_144db6ef0((v44 >> 12) & 0xfff);
                    v47 = *(uint16_u *)v33;
                    v28 = local_48;
                    v48 = (uint16_t)v46 * v40;
                    *(uint64_u *)&local_a4[12] = (uint16_t)v45 + v33;
                    v49 = *(uint16_u *)&local_60[16];
                    *(uint32_u *)&local_60[12] = (uint16_t)v43 * v40;
                    *(uint64_u *)&local_60[16] = v49 + v33;
                    v50 = 0;
                    v38 = 0;
                    do {
                        *(v256_u *)local_88 = v256(0, 0, 0, 0);
                        v51 = *(uint32_u *)(v47 + (v33 + (v50 << 2))) >> 20;
                        v52 = *(uint64_u *)(*(uint64_u *)&local_a4[12] + v51 * v48);
                        if (v52 != 0) {
                            v53 = v52;
                            for (;;) {
                                v54 = ctz64(v52);
                                v53 = v53 ^ ((uint64_t)1 << (v54 & 0x3f));
                                v55 = *(uint32_u *)(v33 + (v54 << 2) + 64);
                                v56 = (uint64_t)&local_48 + ((uint64_t)((v55 >> 6) & 0x3f) << 3) - 64;
                                *(uint64_u *)v56 = *(uint64_u *)v56 | ((uint64_t)1 << ((uint8_t)v55 & 0x3f));
                                if ((uint64_t)1 << ((uint8_t)v54 & 0x3f) != v52) {
                                    v52 = v53;
                                } else {
                                    break;
                                }
                            }
                            v28 = local_48;
                            if (ne1_256(*(v256_u *)local_88, v256(0, 0, 0, 0))) {
                                v57 = 0;
                                do {
                                    v58 = v57 << 3;
                                    v59 = *(uint64_u *)((void *)&local_48 + v58 - 64) & *(uint64_u *)((void *)a1 + v58 + 16);
                                    if (v57 > 2) break;
                                    v57 = v57 + 1;
                                } while (v59 == 0);
                                if (v59 == 0) goto continue_b34;
                            }
                        }
                        *(uint64_u *)(v28 + ((uint64_t)(uint16_t)v38 << 3)) = *(uint64_u *)(*(uint64_u *)&local_60[16] + v51 * *(uint32_u *)&local_60[12]);
                        v38 = v38 + 1;
                    continue_b34:
                        v50 = v50 + 1;
                    } while (v50 < *(uint64_u *)&local_a4[4]);
                }
            }
            v29 = (struct s_140aeb590_16 *)sub_140aeb590((uint16_t)v38, (uint16_t)v38, *(uint64_u *)&local_a4[20]);
            v1 = (uint64_t)v29;
        }
        sub_141c03350(v29, v28);
    }
    return v1;
}
