#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141d81d60(void *a1, struct s_141d81d60_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v7, v14, v16, v18, v20, v22, v23, v31, v32, v34, v40, v41, v43, v47, v53, v57;
    struct s_141d81d60_34 *v2;
    struct s_141d81d60_33 *v3;
    uint8_t v6, v12, v24, v26, v28, v33, v35, v36, v51, v52, v55;
    struct s_141d81d60_35 *v8;
    uint64_t v9, v11, v15, v19, v21, v29, v30, v44, v45, v46, v48, v49, v50, v54, v56, v58, v59, v60,
        v61, v62, v63;
    struct s_141d81d60_36 *v10;
    struct s_140004b40_0 *v13;
    void *v17;
    struct s_141d81d60_43 *v25;
    struct s_141faab00_0 *v27;
    struct s_141d81d60_41 *v37;
    struct s_141d81d60_39 *v38;
    struct s_141d81d60_40 *v39;
    struct s_141d81d60_42 *v42;
    uint8_t local_117;
    uint8_t local_116;
    uint8_t local_115[5];
    uint8_t local_10d[13];
    uint64_t local_100;
    uint8_t local_f8[40];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[88];
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint64_u *)local_c0 = 2;
    *(uint8_t *)local_115 = 0;
    *(uint128_t *)local_f8 = 0;
    *(ptr_u *)&local_f8[8] = local_58;
    *(ptr_u *)&local_c0[8] = local_48;
    *(uint32_u *)local_f8 = 2;
    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141d81d60_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_c8 = (uint64_t)v2;
    local_100 = 0;
    v6 = (uint8_t)sub_1427aa660(v2, &local_100, local_c0, local_f8, local_115);
    if (v6 < 2 || *(uint8_t *)local_115 != 0) {
        return 0;
    }
    *(uint8_t *)&local_115[1] = v6;
    if ((uint8_t)sub_144ef4040(v2) != 0) {
        return 0;
    }
    local_116 = a3;
    v7 = v2->f0x9c_32;
    v8 = (struct s_141d81d60_35 *)sub_144dd7510(v7);
    if (v8 != NULL && v8->f0xfa_8 == 0) {
        return 0;
    }
    v9 = sub_1450a16e0(v7);
    local_d0 = v9;
    if ((uint8_t)sub_140abf950(v9) != 0) {
        return 0;
    }
    v10 = (struct s_141d81d60_36 *)v2->f0x20_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x60_64;
    }
    *(uint64_u *)&local_f8[32] = a4;
    v12 = (uint8_t)sub_142799490(v11);
    *(uint8_t *)local_10d = v12;
    a2->f0x44_8 = 4;
    a2->f0x0_64 = (uint64_t)v2;
    v13 = a1 + 24;
    local_117 = v12;
    sub_140004b40(v13);
    *(ptr_u *)&local_f8[24] = a1;
    sub_1427ad850(a1 + 8, local_b0, a2);
    v14 = *(uint32_u *)&local_b0[12];
    if (*(uint8_t *)&local_b0[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_b0;
    } else {
        *(ptr_u *)&local_10d[5] = v13;
        v17 = *(ptr_u *)local_b0;
        v18 = v14 & 0xf;
        v15 = v14 >> 4;
        v19 = (v18 << 4) + (v15 * 272 + (uint64_t)v17);
        *(uint64_u *)(v19 + 16) = a2->f0x0_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)(v19 + 24) = 0;
        }
        v16 = v18;
        v13 = *(ptr_u *)&local_10d[5];
    }
    v20 = a2->f0x44_8;
    v21 = (v16 << 4) + (uint64_t)v17 + v15 * 272 + ((uint64_t)(v20 >> 5) << 2) + 24;
    v22 = *(uint32_u *)v21;
    v23 = v20 & 0x1f;
    *(uint32_u *)v21 = v22 | shl32(1, v23);
    sub_144d9dab0(v13);
    if (lshr32(v22, v23) & 1) {
        return 0;
    }
    v24 = *(uint8_t *)&local_115[1];
    if (v24 == 4) {
        v25 = *(ptr_u *)&local_f8[8];
        v26 = local_116;
        v27 = *(ptr_u *)&local_f8[24];
        v28 = local_117;
        if (v26 == 4 && v25->f0x0_32 == 0xf0e5141e) {
            v29 = a2->f0x0_64;
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v31 = v25->f0x4_32;
        v32 = *(uint32_u *)local_100;
        *(uint32_u *)&local_115[1] = v31;
        if ((uint8_t)sub_143e47940(v28, v32, v31) == 0) {
            v29 = a2->f0x0_64;
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v33 = v26;
        v34 = 0;
    } else {
        v27 = *(ptr_u *)&local_f8[24];
        v35 = local_116;
        v36 = local_117;
        if (v24 != 3) {
            if (v24 != 2) {
                v29 = a2->f0x0_64;
                v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
                sub_141faab00(v27, v29, v30);
                return 0;
            }
            if (*(uint32_u *)&local_f8[4] == 0) {
                v37 = (struct s_141d81d60_41 *)local_100;
                if (v37->f0x8_32 != 0x44e21c90) {
                    v29 = a2->f0x0_64;
                    v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
                    sub_141faab00(v27, v29, v30);
                    return 0;
                }
                *(uint32_u *)&local_10d[1] = 0xb8ccc339;
                *(uint32_u *)&local_10d[5] = 0x6fa34840;
                *(uint32_u *)&local_115[1] = 0x3d26f8c9;
                v34 = 0xc90f7944;
            } else {
                v38 = *(ptr_u *)&local_f8[8];
                v34 = v38->f0x0_32;
                *(uint32_u *)&local_115[1] = v38->f0x4_32;
                v39 = *(ptr_u *)&local_c0[8];
                v40 = v39->f0x0_32;
                *(uint32_u *)&local_10d[1] = v39->f0x4_32;
                v37 = (struct s_141d81d60_41 *)local_100;
                *(uint32_u *)&local_10d[5] = v40;
            }
            v41 = v37->f0x0_32;
            if ((uint8_t)sub_143e47940(v36, v41, v34) == 0) {
                v29 = a2->f0x0_64;
                v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
                sub_141faab00(v27, v29, v30);
                return 0;
            }
            if ((uint8_t)sub_143e47940(v36, v41, *(uint32_u *)&local_115[1]) == 0) {
                v29 = a2->f0x0_64;
                v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
                sub_141faab00(v27, v29, v30);
                return 0;
            }
            if ((uint8_t)sub_143e47940(v36, v41, *(uint32_u *)&local_10d[5]) == 0) {
                v29 = a2->f0x0_64;
                v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
                sub_141faab00(v27, v29, v30);
                return 0;
            }
            if ((uint8_t)sub_143e47940(v36, v41, *(uint32_u *)&local_10d[1]) != 0) {
                v33 = v35;
                goto L_b42;
            }
            v29 = a2->f0x0_64;
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v42 = *(ptr_u *)&local_f8[8];
        if (v35 == 3 && v42->f0x0_32 == 0x74186861) {
            v29 = a2->f0x0_64;
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v43 = v42->f0x4_32;
        if ((uint8_t)sub_143e47940(v36, *(uint32_u *)local_100, v43) == 0) {
            v29 = a2->f0x0_64;
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x44_8;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        *(uint32_u *)&local_115[1] = 0;
        v33 = v35;
        v34 = v43;
    }
    *(uint32_u *)&local_10d[5] = 0;
    *(uint32_u *)&local_10d[1] = 0;
L_b42:
    v44 = a6;
    v45 = a5;
    *(ptr_u *)local_b0 = (void *)&g_14ab566b0;
    *(ptr_u *)&local_b0[8] = local_10d;
    *(ptr_u *)&local_b0[16] = &local_100;
    *(ptr_u *)&local_b0[24] = v27;
    *(ptr_u *)&local_b0[32] = a2;
    *(ptr_u *)&local_b0[40] = &local_d0;
    v46 = *(uint64_u *)&local_f8[32];
    *(ptr_u *)&local_b0[48] = &local_c8;
    *(ptr_u *)&local_b0[56] = local_115;
    *(uint64_u *)&local_b0[64] = v46;
    *(uint64_u *)&local_b0[72] = v45;
    *(uint64_u *)&local_b0[80] = v44;
    if (v33 == 4) {
        v47 = *(uint32_u *)&local_115[1];
        if (v47 == 0) {
            v29 = a2->f0x0_64;
            v30 = (v46 & 0xffffffffffffff00) | 4;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v48 = v47;
        v49 = *(uint32_u *)&local_10d[5];
        v50 = sub_1427ae660(local_b0, v48, v49);
        v51 = v50;
        v52 = 1;
    } else if (v33 != 3) {
        if (v34 == 0) {
            v53 = *(uint32_u *)&local_115[1];
            if (v53 == 0) {
                v29 = a2->f0x0_64;
                v30 = (v46 & 0xffffffffffffff00) | 4;
                sub_141faab00(v27, v29, v30);
                return 0;
            }
            v54 = v53;
            v55 = 0;
        } else {
            v56 = sub_1427ae660(local_b0, v34, 0);
            v57 = *(uint32_u *)&local_115[1];
            if (v57 == 0) {
                v52 = 1;
                if ((uint8_t)v56 == 0) {
                    v58 = __clobbered_r8;
                    v29 = a2->f0x0_64;
                    v30 = (v58 & 0xffffffffffffff00) | 4;
                    sub_141faab00(v27, v29, v30);
                    return 0;
                }
                return v52;
            }
            v54 = v57;
            v55 = v56;
        }
        v59 = sub_1427ae660(local_b0, v54, 0);
        v52 = 1;
        if (v55 != 0) {
            return v52;
        }
        v51 = v59;
    } else {
        if (v34 == 0) {
            v29 = a2->f0x0_64;
            v30 = (v46 & 0xffffffffffffff00) | 4;
            sub_141faab00(v27, v29, v30);
            return 0;
        }
        v60 = v34;
        v61 = *(uint32_u *)&local_10d[1];
        v62 = sub_1427ae660(local_b0, v60, v61);
        v51 = v62;
        v52 = 1;
    }
    if (v51 != 0) {
        return v52;
    }
    v63 = __clobbered_r8;
    v29 = a2->f0x0_64;
    v30 = (v63 & 0xffffffffffffff00) | 4;
    sub_141faab00(v27, v29, v30);
    return 0;
}
