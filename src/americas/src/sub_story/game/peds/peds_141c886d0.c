#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c886d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141c886d0(void *a1, struct s_141c886d0_1 *a2, struct s_141c886d0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm2;
    uint32_t v1, v3, v7, v9, v10, v12, v13, v16, v21, v26, v27, v32, v34, v40, v46, v50, v56, v66, v68,
        v69, v71, v76, v79, v80, v85, v86, v88, v89;
    uint8_t v2, v55, v60, v63, v75, v82, v83, v84;
    uint16_t v4, v35, v41, v42, v49, v59;
    uint64_t v5, v6, v11, v15, v17, v18, v19, v20, v22, v23, v24, v31, v36, v37, v38, v45, v47, v51, v52,
        v57, v58, v62, v67, v72, v73, v74, v77;
    void *v8, *v14, *v25, *v29, *v33, *v39, *v43, *v44, *v48, *v53, *v61, *v78;
    bool v28, v70;
    struct s_141c886d0_40 *v30;
    struct s_141c886d0_32 *v54;
    struct s_141c886d0_33 *v64;
    struct s_141c886d0_34 *v65;
    float v81;
    struct s_141c886d0_38 *v87;
    uint8_t local_108[128];
    uint8_t local_88[48];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a3->f0x8_32 + a3->f0x0_32;
    *(ptr_u *)&local_88[16] = a1;
    *(ptr_u *)&local_88[32] = a3;
    a2->f0x160_32 = v1;
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0;
    a2->f0x90_8 = 0;
    a2->f0x166_16 = 0;
    v2 = a2->f0x184_8;
    a2->f0x184_8 = v2 & 0xfd;
    if ((v2 & 1) != 0) {
        v3 = a3->f0x10_32;
        if (v3 != 0) {
            *(uint32_u *)&local_88[44] = v3;
            v4 = a2->f0x164_16;
            v5 = (((uint64_t)(a2->f0x8c_16 - (uint32_t)v4) << 3) + 15) & 0xfffffffffffffff0;
            ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v4);
            v6 = (uint64_t)local_108 - v5;
            v7 = a3->f0x8_32;
            *(uint64_u *)&local_88[24] = v6;
            if (v7 == 0) {
                v8 = *(ptr_u *)&local_88[32];
                *(uint32_u *)&local_88[40] = 0;
                v9 = 0;
                v10 = *(uint32_u *)v8 - *(uint32_u *)&local_88[44];
                v11 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[44] = v9;
            } else {
                v12 = *(uint32_u *)&local_88[44];
                v13 = v7 < v12 ? 0 : v7 - v12;
                if (v13 >= v7) {
                    v14 = *(ptr_u *)&local_88[32];
                    *(uint32_u *)&local_88[40] = 0;
                    v15 = 0;
                    v10 = *(uint32_u *)v14 - *(uint32_u *)&local_88[44];
                } else {
                    v16 = *(uint32_u *)&local_88[44];
                    v17 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64);
                    v18 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
                    v19 = v13;
                    v20 = ~(uint64_t)v13;
                    v21 = v16 < v7 ? v16 : v7;
                    for (;;) {
                        if (*(uint8_t *)(v17 + v18 + 90) != 2) goto continue_141c88a88;
                        *(uint32_u *)&local_88[40] = 0;
                        if (v7 <= (uint32_t)v19) {
                            v15 = 0;
                            break;
                        }
                        *(uint32_u *)&local_88[40] = 0;
                        v22 = 0;
                        for (;;) {
                            v23 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64) + v18;
                            v24 = sub_141c88cc0(*(uint64_u *)(v23 + 32), *(uint8_t *)(v23 + 90));
                            v25 = *(ptr_u *)&local_88[24];
                            *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v24;
                            *(uint64_u *)(v25 + (v22 << 3)) = v23;
                            v15 = v22 + 1;
                            if (v22 - v20 < v7) {
                                v18 = v18 + 96;
                                v22 = v15;
                            } else {
                                break;
                            }
                        }
                        xmm2 = __clobbered_xmm2;
                        break;
                    continue_141c88a88:
                        if (v21 == 1) {
                            *(uint32_u *)&local_88[40] = 0;
                            v15 = 0;
                            break;
                        }
                        v18 = v18 + 96;
                        v19 = v19 + 1;
                        v20 = v20 - 1;
                        v21 = v21 - 1;
                    }
                    v26 = *(uint32_u *)&local_88[44];
                    v27 = v26 - (uint32_t)v15;
                    v28 = v26 == (uint32_t)v15;
                    if (v28) goto L_b3;
                    if (v28) {
                        *(uint32_u *)&local_88[44] = v15;
                        goto L_b3;
                    }
                    v29 = *(ptr_u *)&local_88[32];
                    *(uint32_u *)&local_88[44] = v27;
                    v10 = *(uint32_u *)v29 - v27;
                }
                v11 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[44] = v15;
            }
            do {
                v30 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 32) + ((uint64_t)v10 << 3));
                v31 = sub_141c88cc0(v30->f0x20_64, v30->f0x5a_8);
                v32 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v31;
                v33 = *(ptr_u *)&local_88[24];
                *(uint32_u *)&local_88[44] = v32 + 1;
                *(ptr_u *)(v33 + ((uint64_t)v32 << 3)) = v30;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v11 != 0);
            xmm2 = __clobbered_xmm2;
            goto L_b3;
        }
    }
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[44] = 0;
    *(uint32_u *)&local_88[40] = 0;
    v6 = (uint64_t)local_108;
L_b3:
    v34 = a2->f0x160_32;
    if (v34 > a2->f0x8e_16) {
        v35 = a2->f0x8c_16;
        if (v35 == 0) {
            v36 = 0;
            v37 = 0;
        } else {
            v37 = (uint64_t)v35 << 3;
            v38 = (uint32_t)(v37 + 15) & 0xfffffff0;
            __chkstk();
            v36 = v6 - v38;
        }
        v39 = (void *)a2->f0x0_64;
        memcpy(v36, v39, v37);
        if (((v39 != NULL) & a2->f0x92_8) != 1) {
            v40 = v34;
            v41 = v35;
        } else {
            sub_144d9c130(v39);
            v40 = a2->f0x160_32;
            v41 = a2->f0x8c_16;
        }
        a2->f0x92_8 = 1;
        v42 = v40 + 128;
        a2->f0x8e_16 = v42;
        v43 = (void *)sub_144f97130((uint32_t)v42 << 3);
        a2->f0x0_64 = (uint64_t)v43;
        memcpy(v43, v36, (uint32_t)v41 << 3);
        xmm2 = __clobbered_xmm2;
    }
    v44 = (void *)a2 + 8;
    a2->f0x90_8 = 0;
    v45 = 0;
    v46 = 0;
    for (;;) {
        v47 = v45 << 2;
        v48 = v44 + v47;
        v49 = *(uint16_u *)v48;
        if (v49 == 0) {
            v50 = v46;
            break;
        }
        v51 = *(uint16_u *)(v48 + 2);
        v52 = v49 + v51;
        v50 = v46;
        do {
            v53 = (void *)a2->f0x0_64;
            v54 = *(ptr_u *)(v53 + (v51 << 3));
            v55 = v54->f0x5c_8;
            if ((v55 & 4) == 0 && (v55 & 1) != 0) {
                v56 = v50 + 1;
                *(ptr_u *)(v53 + ((uint64_t)v50 << 3)) = v54;
                v57 = sub_141c88cc0(v54->f0x20_64, v54->f0x5a_8);
                v58 = (uint64_t)local_88 + v47 - 128;
                *(uint32_u *)v58 = v_add16x8((uint128_t)*(uint32_u *)v58, insert128(u128(0x1000100010001, 0x1000100010001), (uint16_t)v57, 16, 16));
                v50 = v56;
                xmm2 = __clobbered_xmm2;
            }
            v51 = v51 + 1;
        } while (v51 < v52);
        v59 = *(uint16_u *)(local_88 + v47 - 128);
        if (v59 != 0) {
            v60 = a2->f0x90_8;
            a2->f0x90_8 = v60 + 1;
            v61 = (void *)a2 + ((uint64_t)v60 << 2);
            *(uint16_u *)(v61 + 10) = v46;
            *(uint16_u *)(v61 + 8) = v59;
        }
        v62 = v45 + 1;
        if (v45 == 32) {
            v45 = (v62 & 0xffffffffffffff00) | 33;
            break;
        }
        v45 = v62;
        v46 = v50;
    }
    v63 = a2->f0x90_8;
    v64 = *(ptr_u *)&local_88[16];
    v65 = *(ptr_u *)&local_88[32];
    if ((uint8_t)v45 != v63) {
        memset(v44 + ((uint64_t)v63 << 2), 0, (uint32_t)(uint8_t)((uint8_t)v45 - v63) << 2);
        v45 = (v45 & 0xffffffffffffff00) | a2->f0x90_8;
        xmm2 = __clobbered_xmm2;
    }
    if ((uint8_t)v45 == 0) {
        v65->f0x50_64 = 0;
        return;
    }
    v66 = v64->f0xf20_32;
    v67 = 0;
    v68 = 0;
    do {
        v69 = *(uint16_u *)(local_88 + (v67 << 2) - 126);
        v70 = v66 > v69;
        v71 = v68 + (v70 ? 0 : v69);
        if (v70) {
            a2->f0x90_8 = v67;
            a2->f0x166_16 = *(uint16_u *)((void *)a2 + ((uint64_t)(uint32_t)v67 << 2) + 10);
            a2->f0x184_8 = a2->f0x184_8 | 2;
            if ((uint8_t)v67 != 0) break;
            v65->f0x50_64 = 0;
            return;
        }
        v67 = v67 + 1;
        v68 = v71;
    } while ((uint8_t)v45 != v67);
    if (v65->f0x8_32 != 0) {
        *(uint64_u *)&local_88[8] = v50;
        v72 = 0;
        v73 = 0;
        for (;;) {
            v74 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64) + v72;
            v75 = *(uint8_t *)(v74 + 90);
            if (v75 == 2) break;
            v76 = *(uint64_u *)&local_88[8] + v73;
            v77 = sub_141c88cc0(*(uint64_u *)(v74 + 32), v75);
            v78 = (void *)a2->f0x0_64;
            *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v77;
            v73 = v73 + 1;
            *(uint64_u *)(v78 + ((uint64_t)v76 << 3)) = v74;
            if (v73 >= *(uint32_u *)(*(uint64_u *)&local_88[32] + 8)) {
                xmm2 = __clobbered_xmm2;
                break;
            }
            v72 = v72 + 96;
            xmm2 = __clobbered_xmm2;
        }
        v64 = *(ptr_u *)&local_88[16];
        v79 = (uint32_t)v73 + v50;
        v65 = *(ptr_u *)&local_88[32];
    } else {
        v79 = v50;
    }
    v80 = *(uint32_u *)&local_88[40];
    if ((uint16_t)v80 == 0) {
        v81 = 0.0f;
    } else {
        v81 = (float)(int32_t)(uint32_t)(uint16_t)v71 / (float)(int32_t)(uint32_t)(uint16_t)v80;
    }
    if (v64->f0xf2c_f32 > v81) {
        v65->f0x50_64 = 0;
        return;
    }
    v82 = a2->f0x184_8;
    if ((((v82 & 2) == 0) & (v79 > v50)) != 1) {
        v83 = v82;
    } else {
        v84 = v82 | 2;
        a2->f0x184_8 = v84;
        a2->f0x166_16 = v50;
        v83 = v84;
    }
    a2->f0x164_16 = v79;
    if ((v83 & 1) != 0) {
        v85 = *(uint32_u *)&local_88[44];
        a2->f0x184_8 = v83 & 0xfe;
        if (v85 != 0) {
            v86 = *(uint32_u *)&local_88[44];
            a2->f0x184_8 = v83 | 1;
            memcpy(((uint64_t)v79 << 3) + a2->f0x0_64, *(uint64_u *)&local_88[24], (uint64_t)v86 << 3);
            v79 = v79 + v86;
        }
    }
    v87 = *(ptr_u *)&local_88[16];
    a2->f0x8c_16 = v79;
    v88 = (uint16_t)v71 / (uint64_t)v87->f0xf24_32;
    v89 = v87->f0xf28_32;
    a2->f0x91_8 = v89 < v88 ? v89 : v88;
    return;
}

int32_t sub_141c88cc0(void *a1, uint8_t a2)
{
    struct s_141c88cc0_33 *v1;
    uint32_t v2, v4, v5;
    uint16_t v3;

    if (a2 == 0) {
        v1 = *(ptr_u *)a1;
        for (v2 = 0; v1 != NULL; v2 = v2 + v1->f0x8b_8, v1 = v1->f0x20_64) {
        }
        if (*(int32_u *)&g_14a95de2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a95de2c);
            if (*(uint32_u *)&g_14a95de2c == -1) {
                *(uint16_u *)&g_14a95de28 = 2;
                sub_1455db934(&g_14a95de2c);
            }
        }
        if (*(int32_u *)&g_14a95de34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a95de34);
            if (*(uint32_u *)&g_14a95de34 == -1) {
                *(uint16_u *)&g_14a95de30 = 10;
                sub_1455db934(&g_14a95de34);
            }
        }
        v3 = *(uint16_u *)&g_14a95de28;
        v4 = (uint32_t)(((uint64_t)v2 & 0xffffffffffff0000) | ((uint16_t)v2 / *(uint16_u *)&g_14a95de30)) + 1;
        v5 = v3 < (uint16_t)v4 ? (uint32_t)v3 : v4;
    } else if (a2 == 3) {
        v5 = 2;
    } else {
        v5 = 1;
    }
    return v5;
}
