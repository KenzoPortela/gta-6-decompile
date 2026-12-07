#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb840.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14302f4e0(void *a1, struct s_14302f4e0_1 *a2, struct s_140ac8600_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14302f4e0_33 *v1;
    uint32_t v2, v13, v16, v21, v23, v24, v27, v28, v33, v36, v49, v50, v60, v62, v63, v66, v67, v70,
        v72, v73;
    void *v3, *v15, *v18, *v19, *v20, *v29, *v35, *v42, *v48, *v53, *v55, *v71;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v17, v22, v30, v31, v37, v38, v40, v43, v44, v46, v52,
        v57, v58, v59, v64, v65, v68, v69;
    uint8_t v12, v25, v26;
    struct s_1452fbe00_1 *v14;
    struct s_14302f4e0_37 *v32;
    struct s_14302f4e0_38 *v34;
    struct s_14302f4e0_40 *v39;
    int64_t v41, v47, v54, v56;
    struct s_14302f4e0_39 *v45;
    struct s_14302f4e0_41 *v51;
    int32_t v61;
    uint8_t local_138[8];
    uint8_t local_130[52];
    uint64_t local_fc;
    uint8_t local_e8[44];
    uint8_t local_b8[120];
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
    v1 = (struct s_14302f4e0_33 *)a5;
    *(uint32_u *)a7 = 0;
    *(uint64_u *)a1 = 6;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4f0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1 + 16;
    v4 = (uint64_t)v2 << 5;
    __chkstk();
    v5 = (uint64_t)local_138 - v4;
    v6 = 0;
    do {
        v7 = v5 + v6;
        *(ptr_u *)v7 = v3;
        *(ptr_u *)(v7 + 8) = a4;
        *(ptr_u *)(v7 + 16) = a3;
        *(ptr_u *)(v7 + 24) = a2;
        v6 = v6 + 32;
        v3 = v3 + 208;
    } while (v4 != v6);
    sub_140de96b0(v5, local_138, v2);
    v8 = (uint64_t)v2 << 4;
    __chkstk();
    v9 = v5 - v8;
    v10 = 0;
    do {
        v11 = v9 + v10;
        *(uint64_u *)v11 = *(uint64_u *)(v5 + (v10 << 1));
        *(uint16_u *)(v11 + 8) = 0;
        v10 = v10 + 16;
    } while (v8 != v10);
    v12 = a8;
    *(uint64_u *)&local_b8[112] = v9;
    *(ptr_u *)&local_b8[88] = a1;
    local_fc = 3;
    if ((((v12 & 0x10) >> 4) | (a3 == NULL)) == 0) {
        sub_140ac8600(a3, &local_fc);
    }
    v13 = a2->f0x9c_32;
    *(ptr_u *)&local_b8[72] = a3;
    *(ptr_u *)&local_b8[80] = a2;
    v14 = (struct s_1452fbe00_1 *)sub_144f3f020(v13);
    *(uint64_u *)&local_b8[64] = v2;
    v15 = *(ptr_u *)&local_b8[112];
    *(ptr_u *)&local_b8[96] = v14;
    v16 = 0;
    v17 = v2;
    do {
        v18 = v15 + ((uint64_t)v16 << 4);
        v19 = *(ptr_u *)v18;
        if (v19 == NULL) goto continue_b21;
        if ((uint8_t)sub_140ac84e0(v19, *(uint64_u *)&local_b8[80], *(uint64_u *)&local_b8[72], a8)   == 0) {
            v20 = v18 + 16;
            memmove(v18, v20, v15 + ((uint64_t)(uint32_t)v17 << 4) - (uint64_t)v20);
            v16 = v16 - 1;
            v17 = (uint32_t)v17 - 1;
        } else {
            if (v14 == NULL) goto continue_b21;
            sub_1452fbe00(local_e8, v14);
            v21 = *(uint32_u *)v19;
            v22 = v9 - 16;
            *(uint32_u *)v22 = 0;
            sub_1400b2e00(local_e8, local_b8, v21, 1, __unset(stack_28));
            if ((uint8_t)sub_140c70250(local_b8) == 0) {
                v14 = *(ptr_u *)&local_b8[96];
            } else {
                *(uint8_t *)(v18 + 8) = 1;
                sub_1452fbe00(local_130, *(uint64_u *)&local_b8[96]);
                v23 = *(uint32_u *)v19;
                *(uint32_u *)v22 = 0;
                sub_1400b2e00(local_130, local_e8, v23, 1, __unset(stack_28));
                v24 = *(uint32_u *)&local_e8[28] & 0xffffffdf;
                *(uint32_u *)&local_e8[28] = v24;
                *(uint128_t *)local_b8 = *(uint128_u *)local_e8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_e8[16];
                    if (v25 != 0) {
                        v14 = *(ptr_u *)&local_b8[96];
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                    } else {
                        sub_1455db994();
                        v14 = *(ptr_u *)&local_b8[96];
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_e8[16];
                    v14 = *(ptr_u *)&local_b8[96];
                    *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                }
                *(uint32_u *)&local_b8[28] = v24;
                *(uint32_u *)&local_b8[40] = *(uint32_u *)&local_e8[40];
                *(uint64_u *)&local_b8[32] = *(uint64_u *)&local_e8[32];
                if ((uint8_t)sub_140c70250(local_b8) != 0) {
                    *(uint8_t *)(v18 + 9) = 1;
                }
                v15 = *(ptr_u *)&local_b8[112];
            }
        }
    continue_b21:
        v27 = v16 + 1;
        v16 = v27;
    } while (v16 < (uint32_t)v17);
    v28 = (uint32_t)sub_14522cfb0(*(uint64_u *)&local_b8[80], local_b8, 6);
    if (v28 == 0) {
        *(uint32_u *)&local_b8[108] = 0;
    } else {
        v29 = *(ptr_u *)&local_b8[72];
        *(uint32_u *)&local_b8[108] = 0;
        *(uint64_u *)&local_b8[56] = v28;
        v30 = 0;
        v31 = v28;
        do {
            v32 = *(ptr_u *)(local_b8 + (v30 << 3));
            if (((v32 == v29) | (v32 == NULL)) != 0) goto continue_b47;
            v33 = v32->f0x9c_32;
            *(uint64_u *)&local_b8[48] = v30;
            v34 = (struct s_14302f4e0_38 *)sub_14038fb50(v33);
            v35 = (void *)sub_1408fe800(v34->f0x40_32, v34->f0x58_8);
            if (v35 == NULL) {
                sub_140dcf0a0(local_e8, v32, *(uint64_u *)&local_b8[80]);
                if ((int32_t)v17 >= 1) {
                    v36 = *(uint32_u *)local_e8;
                    v37 = (uint32_t)(v17 - 1);
                    v38 = v37 << 4;
                    v39 = (struct s_14302f4e0_40 *)(*(uint64_u *)&local_b8[112] + v38);
                    v40 = v38 ^ 0xfffffffffffffff0;
                    v41 = v37 + 1;
                    for (;;) {
                        v42 = (void *)v39->f0x0_64;
                        if (v42 == NULL) {
                            memmove(v39, (void *)v39 + 16, ((uint64_t)(uint32_t)v17 << 4) + v40);
                            v17 = (uint32_t)v17 - 1;
                        } else if (v36 == *(uint32_u *)v42) {
                            v39->f0x8_16 = 257;
                        }
                        if (v41 > 1) {
                            v39 = (void *)v39 - 16;
                            v40 = v40 + 16;
                            v41 = v41 - 1;
                        } else {
                            break;
                        }
                    }
                }
            } else if ((int32_t)v17 >= 1) {
                v43 = (uint32_t)(v17 - 1);
                v44 = v43 << 4;
                v45 = (struct s_14302f4e0_39 *)(*(uint64_u *)&local_b8[112] + v44);
                *(uint32_u *)&local_b8[96] = *(uint32_u *)v35;
                v46 = v44 ^ 0xfffffffffffffff0;
                v47 = v43 + 1;
                for (;;) {
                    v48 = (void *)v45->f0x0_64;
                    if (v48 != NULL) {
                        if ((uint8_t)sub_1417bb840(v35, v48, v32, a8)   != 0) {
                            if (*(uint32_u *)&local_b8[96] != *(uint32_u *)v48) goto continue_b37;
                            v45->f0x8_16 = 257;
                            goto continue_b37;
                        }
                        *(uint32_u *)&local_b8[108] = *(uint32_u *)&local_b8[108] + 1;
                    }
                    memmove(v45, (void *)v45 + 16, ((uint64_t)(uint32_t)v17 << 4) + v46);
                    v17 = (uint32_t)v17 - 1;
                continue_b37:
                    if (v47 > 1) {
                        v45 = (void *)v45 - 16;
                        v46 = v46 + 16;
                        v47 = v47 - 1;
                    } else {
                        break;
                    }
                }
            }
            v30 = *(uint64_u *)&local_b8[48];
            v31 = *(uint64_u *)&local_b8[56];
            v29 = *(ptr_u *)&local_b8[72];
            v15 = *(ptr_u *)&local_b8[112];
        continue_b47:
            v30 = v30 + 1;
        } while (v30 != v31);
    }
    v49 = a6;
    if (v49 == 0) {
        if ((uint32_t)v17 < 2) {
            v50 = v17;
        } else {
            v51 = *(ptr_u *)&local_b8[88];
            if ((a8 & 3) == 0 || (int32_t)v17 < 1) goto L_b71;
            v52 = (uint32_t)(v17 - 1);
            if ((a8 & 2) != 0) {
                v53 = v15 + (v52 << 4) + 9;
                v54 = v52 + 1;
                while (*(uint8_t *)v53 != 0) {
                    if (v54 <= 1) {
                        v50 = v17;
                        goto L_b70;
                    }
                    v53 = v53 - 16;
                    v54 = v54 - 1;
                }
            } else {
                v55 = v15 + (v52 << 4) + 8;
                v56 = v52 + 1;
                while (*(uint8_t *)v55 == 1) {
                    if (v56 <= 1) {
                        v50 = v17;
                        goto L_b70;
                    }
                    v55 = v55 - 16;
                    v56 = v56 - 1;
                }
            }
            v57 = v52 << 4;
            v58 = v57 + (uint64_t)v15 + 8;
            v50 = v17;
            v59 = v57 ^ 0xfffffffffffffff0;
            do {
                if (*(uint8_t *)((a8 & 2) == 0 ? v58 : v58 + 1) != 1) goto continue_b84;
                memmove(v58 - 8, v58 + 8, ((uint64_t)v50 << 4) + v59);
                v60 = v50 - 1;
                if (v60 < 2) {
                    v51 = *(ptr_u *)&local_b8[88];
                    v17 = 1;
                    v15 = *(ptr_u *)&local_b8[112];
                    goto L_b71;
                }
                v50 = v60;
            continue_b84:
                v61 = (uint32_t)v17 - 1;
                v58 = v58 - 16;
                v59 = v59 + 16;
                v17 = (uint32_t)v61;
            } while (v61 > 0);
        }
    L_b70:
        v51 = *(ptr_u *)&local_b8[88];
        if (v50 == 0) goto L_b76;
        v17 = v50;
        v15 = *(ptr_u *)&local_b8[112];
    L_b71:
        v62 = v51->f0x0_32;
        v63 = v51->f0x4_32;
        v64 = (uint32_t)v17;
        do {
            v65 = *(uint64_u *)v15;
            if (v65 == 0) goto continue_b75;
            if (v63 != v62) {
                v66 = v63 + 1;
                v51->f0x4_32 = v66;
                *(uint64_u *)((void *)v51 + ((uint64_t)v63 << 3) + 8) = v65;
                v63 = v66;
            }
        continue_b75:
            v15 = v15 + 16;
            v64 = v64 - 1;
        } while (v64 != 0);
    } else {
        v51 = *(ptr_u *)&local_b8[88];
        if ((uint32_t)v17 != 0) {
            v67 = v51->f0x0_32;
            v68 = (uint64_t)(uint32_t)v17 << 4;
            v69 = 0;
            v70 = v51->f0x4_32;
            do {
                v71 = *(ptr_u *)(v15 + v69);
                if (v71 == NULL || *(uint32_u *)v71 != v49) goto continue_b57;
                if (v70 != v67) {
                    v72 = v70 + 1;
                    v51->f0x4_32 = v72;
                    *(ptr_u *)((void *)v51 + ((uint64_t)v70 << 3) + 8) = v71;
                    v70 = v72;
                }
            continue_b57:
                v69 = v69 + 16;
            } while (v68 != v69);
        }
    }
L_b76:
    if (*(uint32_u *)&local_b8[108] == *(uint32_u *)&local_b8[64]) {
        v73 = 114;
    } else {
        if (v51->f0x4_32 != 0) {
            return;
        }
        v73 = 113;
    }
    *(uint32_u *)a7 = v73;
    return;
}
