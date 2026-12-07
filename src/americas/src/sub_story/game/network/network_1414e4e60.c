#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_1409c90a0.h"
#include "americas/src/sub_story/game/audio/audio_140fce180.h"
#include "americas/src/sub_story/game/script/script_141622d20.h"
#include "americas/src/sub_story/game/script/script_141704fa0.h"
#include "americas/src/sub_story/game/task/ai_14173bdc0.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/scene/scene_142451670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145abfcc0.h"
#include "americas/src/sub_story/game/system/system_145eb1a10.h"

void sub_1414e4e60(struct s_1414e4e60_0 *a1, struct s_1414e4e60_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v11, v13, v16, v17;
    struct s_1414e4e60_32 *v6, *v9, *v15;
    uint64_t v7, v8, v10, v12, v14, v18;

    v1 = a2->f0x4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a2->f0x4_32 = v3;
        v2 = v3;
    }
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = a2->f0x8_32;
        v6 = (struct s_1414e4e60_32 *)a1->f0x8_64;
        v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v8 = 0;
        do {
            v9 = (void *)v6 + v8;
            if (v5 != *(uint32_u *)((void *)v9 + 8)) goto continue_1414e4f86;
            if (v5 != -1 || (int32_t)a2->f0xc_32 >= (int32_t)v9->f0xc_32) goto L_b8;
            v10 = v4;
            sub_1414e5360(v6, (void *)v6 + v10 * 24, v10); return;
        continue_1414e4f86:
            v8 = v8 + 24;
        } while (v7 != v8);
        v11 = a2->f0xc_32;
        v12 = v4;
        do {
            if (v11 == v6->f0xc_32 && v2 == v6->f0x4_32) {
                v9 = v6;
                goto L_b8;
            }
            v6 = (void *)v6 + 24;
            v12 = v12 - 1;
        } while (v12 != 0);
        v13 = v4;
    } else {
        v13 = 0;
    }
    if (v13 != a1->f0x0_32) {
        v14 = v4;
        v15 = (struct s_1414e4e60_32 *)a1->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (struct s_1414e4e60_32 *)sub_144d9c140(4, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
        v17 = a1->f0x4_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v15, a1->f0x8_64, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
        }
        v18 = a1->f0x8_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        a1->f0x8_64 = (uint64_t)v15;
        a1->f0x0_32 = v16;
        v14 = a1->f0x4_32;
    }
    a1->f0x4_32 = v14 + 1;
    v9 = (void *)v15 + (uint64_t)(uint32_t)v14 * 24;
L_b8:
    v9->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)v9 = *(uint128_u *)a2;
    v10 = a1->f0x4_32;
    v6 = (struct s_1414e4e60_32 *)a1->f0x8_64;
    sub_1414e5360(v6, (void *)v6 + v10 * 24, v10); return;
}

int8_t sub_1414e4fc0(struct s_1414e4fc0_0 *a1, struct s_1414e4fc0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v14, v18;
    uint32_t v3, v6, v7, v8, v10, v11, v13, v15, v21;
    uint8_t v9, v17, v20, v23, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39;
    bool v12;
    void *v16, *v19, *v22, *v25, *v38;
    uint32_t v24, v27;
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[20];
    uint8_t local_d4[20];
    uint8_t local_c0[20];
    uint8_t local_ac[20];
    uint8_t local_98[20];
    uint8_t local_84[20];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = a2->f0x30_32;
    v4 = a2->f0x0_64;
    v5 = a2->f0x10_64;
    v6 = a2->f0x20_32;
    v7 = a2->f0x28_32;
    v8 = a2->f0x2c_32;
    v9 = a2->f0x38_8;
    v10 = (rbx & 0xffffffffffffff00) | v9;
    local_f4 = a2->f0x24_32;
    v11 = a2->f0x34_32;
    *(uint64_u *)local_110 = v1;
    local_f0 = v2;
    *(uint32_u *)local_108 = v3;
    *(uint32_u *)local_100 = v11;
    v12 = v5 != sub_14195f7f0(*(uint64_u *)&g_14ab5cdf8);
    v13 = v12 ? v6 : 2;
    v14 = sub_142432680(a1, v4, *(uint64_u *)local_110, v12 ? v5 : 0);
    *(uint32_u *)local_110 = v13;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = v13;
    } else {
        v16 = (void *)a1 + 656;
        v17 = (a2->f0x38_8 & 0x40) >> 6;
        sub_142432760(local_58, v14, v8, v7, (v9 & 8) >> 3, (v9 & 0x20) >> 5);
        v15 = *(uint32_u *)local_110;
        sub_14173bdc0(v16, local_58, v17);
    }
    v18 = local_f0;
    if (v18 != 0) {
        sub_145eb1a10(local_70, v18, v8, v7, (v9 & 8) >> 3, (v9 & 0x20) >> 5);
        sub_145abfcc0(a1, local_70, (a2->f0x38_8 & 0x40) >> 6);
    }
    if (v15 != 0) {
        v19 = (void *)a1 + 688;
        v20 = (a2->f0x38_8 & 0x40) >> 6;
        sub_142432790(local_84, v15, v8, v7, (v9 & 8) >> 3, (v9 & 0x20) >> 5);
        sub_140fce180(v19, local_84, v20);
    }
    v21 = local_f4;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (void *)a1 + 704;
        v23 = (a2->f0x38_8 & 0x40) >> 6;
        sub_142432790(local_98, v21, v8, v7, (v9 & 8) >> 3, (v9 & 0x20) >> 5);
        sub_1409c90a0(v22, local_98, v23);
    }
    v24 = *(uint32_u *)local_108;
    if (v24 >= 0) {
        v26 = (a2->f0x38_8 & 0x40) >> 6;
        v25 = (void *)a1 + 736;
        sub_142432790(local_ac, (uint32_t)v24, v8, v7, (v9 & 8) >> 3, (v9 & 0x20) >> 5);
        sub_141704fa0(v25, local_ac, v26);
    }
    v27 = *(uint32_u *)local_100;
    if (v27 < 0) {
        v28 = v9 & 0x20;
        v29 = v9 & 8;
    } else {
        v30 = a2->f0x38_8;
        v31 = v9 & 8;
        v29 = v31;
        v32 = v9 & 0x20;
        v28 = v32;
        v33 = (v30 & 0x40) >> 6;
        *(ptr_u *)local_108 = (void *)a1 + 752;
        sub_142432790(local_d4, (uint32_t)v27, v8, v7, v31 >> 3, v32 >> 5);
        sub_141704fa0(*(uint64_u *)local_108, local_d4, v33);
    }
    v34 = a2->f0x38_8;
    *(ptr_u *)local_100 = (void *)a1 + 768;
    v35 = (v34 & 0x40) >> 6;
    v36 = v28 != 0;
    v37 = v29 != 0;
    sub_1424327c0(local_e8, (v9 & 0x10) >> 4, v8, v7, v37, v36);
    sub_141622d20(*(uint64_u *)local_100, local_e8, v35);
    v39 = (a2->f0x38_8 & 0x40) >> 6;
    v38 = (void *)a1 + 784;
    sub_1424327c0(local_c0, (v9 & 4) >> 2, v8, v7, v37, v36);
    sub_141622d20(v38, local_c0, v39);
    a1->f0x3df_8 = 1;
    return (*(uint32_u *)local_110 == 1) | (a1->f0x294_32 != 0);
}

void sub_1414e5360(struct s_1414e5360_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v13, v15, v17, v35, v38, v40, v45, v55, v67;
    struct s_1414e5360_0 *v4, *v61, *v62, *v69, *v71;
    int64_t v7, v9, v10, v16, v18, v19, v27, v39, v41, v42, v43, v44, v46, v56;
    void *v8, *v11, *v20, *v22, *v24, *v25, *v28, *v30, *v31, *v32, *v33, *v37, *v47, *v49, *v51, *v52,
        *v53, *v54, *v57, *v59, *v60;
    uint32_t v12, v34, v63, v64, v65;
    int32_t v14, v21, v23, v29, v36, v48, v50, v58, v66, v68, v70;
    struct s_1414e5360_32 *v26;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        local_80 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_80;
            do {
                sub_142451670(local_68, a1, local_80);
                v3 = *(uint64_u *)local_68;
                v4 = *(ptr_u *)&local_68[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4))) {
                    sub_1414e5360(a1, v3, a3);
                    v2 = local_80;
                    a1 = v4;
                } else {
                    sub_1414e5360(v4, local_80, a3);
                    local_80 = v3;
                    v2 = v3;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) {
                    a2 = (void *)local_80;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        local_70 = v6;
        v7 = v6 >> 1;
        local_78 = (uint64_t)a1 + v6 * 24;
        v9 = v5 >> 1;
        v8 = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + v10 * 24;
            v12 = *(uint32_u *)v11;
            v13 = *(uint64_u *)(v11 + 4);
            v14 = *(uint32_u *)(v11 + 12);
            v15 = *(uint64_u *)(v11 + 16);
            if (v9 <= v7) {
                v16 = v10;
                do {
                    v17 = v16 << 1;
                    v18 = v17 + 1;
                    v19 = v17 + 2;
                    v20 = (void *)a1 + v18 * 24;
                    v21 = *(uint32_u *)(v20 + 12);
                    v22 = (void *)a1 + v19 * 24;
                    v23 = *(uint32_u *)(v22 + 12);
                    if (v23 <= v21) {
                        if (v23 != v21) {
                            v18 = v19;
                            goto continue_b36;
                        }
                        if (*(uint32_u *)(v22 + 4) <= *(uint32_u *)(v20 + 4)) {
                            v18 = v19;
                            goto continue_b36;
                        }
                    }
                continue_b36:
                    v24 = (void *)a1 + v18 * 24;
                    v25 = (void *)a1 + v16 * 24;
                    *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 16);
                    *(uint128_u *)v25 = *(uint128_u *)v24;
                    v16 = v18;
                } while (v16 < v7);
            } else {
                v18 = v10;
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v18 == v7), 1)) {
                v26 = (struct s_1414e5360_32 *)local_78;
                v18 = local_70;
                *(uint64_u *)(v8 + 16) = v26->f0x10_64;
                *(uint128_u *)v8 = *(uint128_u *)v26;
            }
            if (v18 >= v9) {
                for (;;) {
                    v27 = (v18 - 1) >> 1;
                    v28 = (void *)a1 + v27 * 24;
                    v29 = *(uint32_u *)(v28 + 12);
                    if (v29 > v14) goto continue_1414e5640;
                    if (v29 != v14) break;
                    if (*(uint32_u *)(v28 + 4) <= (uint32_t)v13) break;
                continue_1414e5640:
                    v30 = (void *)a1 + v18 * 24;
                    *(uint64_u *)(v30 + 16) = *(uint64_u *)(v28 + 16);
                    *(uint128_u *)v30 = *(uint128_u *)v28;
                    if (v27 < v9) {
                        v18 = v27;
                        goto continue_b31;
                    }
                    v18 = v27;
                }
            }
        continue_b31:
            v31 = (void *)a1 + v18 * 24;
            *(uint32_u *)v31 = v12;
            *(uint64_u *)(v31 + 4) = v13;
            *(uint32_u *)(v31 + 12) = v14;
            *(uint64_u *)(v31 + 16) = v15;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v32 = (void *)local_80;
        if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v33 = v32 - 24;
            v34 = *(uint32_u *)v33;
            v35 = *(uint64_u *)(v32 - 20);
            v36 = *(uint32_u *)(v32 - 12);
            v37 = v32 - 8;
            v38 = *(uint64_u *)v37;
            *(uint128_u *)v33 = *(uint128_u *)a1;
            *(uint64_u *)v37 = a1->f0x10_64;
            v39 = (uint64_t)v33 - (uint64_t)a1;
            v40 = (v39 >> 3) * -6148914691236517205;
            v41 = v40 - 1;
            v42 = v41 >> 1;
            if (v42 < 1) {
                v43 = 0;
            } else {
                v44 = 0;
                do {
                    v45 = v44 << 1;
                    v43 = v45 + 1;
                    v46 = v45 + 2;
                    v47 = (void *)a1 + v43 * 24;
                    v48 = *(uint32_u *)(v47 + 12);
                    v49 = (void *)a1 + v46 * 24;
                    v50 = *(uint32_u *)(v49 + 12);
                    if (v50 <= v48) {
                        if (v50 != v48) {
                            v43 = v46;
                            goto continue_b53;
                        }
                        if (*(uint32_u *)(v49 + 4) <= *(uint32_u *)(v47 + 4)) {
                            v43 = v46;
                            goto continue_b53;
                        }
                    }
                continue_b53:
                    v51 = (void *)a1 + v43 * 24;
                    v52 = (void *)a1 + v44 * 24;
                    *(uint64_u *)(v52 + 16) = *(uint64_u *)(v51 + 16);
                    *(uint128_u *)v52 = *(uint128_u *)v51;
                    v44 = v43;
                } while (v44 < v42);
            }
            if (((uint8_t)v40 & 1) == 0 && v43 == v42) {
                v53 = (void *)a1 + v41 * 24;
                v54 = (void *)a1 + v42 * 24;
                *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                *(uint128_u *)v54 = *(uint128_u *)v53;
                v43 = v41;
            }
            if (v43 < 1) goto continue_b70;
            for (;;) {
                v55 = v43 - 1;
                v56 = v55 >> 1;
                v57 = (void *)a1 + ((v56 + (v55 & 0xfffffffffffffffe)) << 3);
                v58 = *(uint32_u *)(v57 + 12);
                if (v58 > v36) goto continue_1414e5799;
                if (v58 != v36) break;
                if (*(uint32_u *)(v57 + 4) <= (uint32_t)v35) break;
            continue_1414e5799:
                v59 = (void *)a1 + v43 * 24;
                *(uint64_u *)(v59 + 16) = *(uint64_u *)(v57 + 16);
                *(uint128_u *)v59 = *(uint128_u *)v57;
                if (v55 <= 1) {
                    v43 = 0;
                    break;
                }
                v43 = v56;
            }
        continue_b70:
            v60 = (void *)a1 + v43 * 24;
            *(uint32_u *)v60 = v34;
            *(uint64_u *)(v60 + 4) = v35;
            *(uint32_u *)(v60 + 12) = v36;
            *(uint64_u *)(v60 + 16) = v38;
            v32 = v33;
        } while (v39 > 24);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v61 = a1;
    v62 = (void *)a1 + 24;
    for (;;) {
        v63 = v61->f0x18_32;
        v64 = v61->f0x1c_32;
        v65 = v61->f0x20_32;
        v66 = v61->f0x24_32;
        v67 = v61->f0x28_64;
        v68 = a1->f0xc_32;
        if (!(!(v66 <= v68 && (v66 != v68 || v64 <= a1->f0x4_32)))) {
            v69 = v62;
            for (;;) {
                v70 = *(uint32_u *)((void *)v69 - 12);
                if (v66 <= v70 && (v66 != v70 || v64 <= *(uint32_u *)((void *)v69 - 20))) break;
                v71 = (void *)v69 - 24;
                v69->f0x10_64 = *(uint64_u *)((void *)v69 - 8);
                *(uint128_u *)v69 = *(uint128_u *)v71;
                v69 = v71;
            }
            v69->f0x0_32 = v63;
            v69->f0x4_32 = v64;
            v69->f0x8_32 = v65;
        } else {
            sub_140301860(a1, v62, (void *)v61 + 48);
            a1->f0x4_32 = v64;
            a1->f0x0_32 = v63;
            a1->f0x8_32 = v65;
            v69 = a1;
        }
        v69->f0x10_64 = v67;
        v69->f0xc_32 = v66;
        if ((void *)&v62->f0x18_32 == a2) {
            return;
        }
        v61 = v62;
        v62 = (void *)v62 + 24;
    }
}
