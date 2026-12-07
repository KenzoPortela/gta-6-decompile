#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a1240.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"
#include "americas/src/sub_story/game/network/network_14135b5d0.h"
#include "americas/src/sub_story/game/network/network_14135b690.h"
#include "americas/src/sub_story/game/network/network_14135b890.h"
#include "americas/src/sub_story/game/network/network_14135b930.h"
#include "americas/src/sub_story/game/network/network_14135b9f0.h"
#include "americas/src/sub_story/game/network/network_14135ba90.h"
#include "americas/src/sub_story/game/network/network_14135bc80.h"
#include "americas/src/sub_story/game/stats/stats_1413d3560.h"
#include "americas/src/sub_story/game/peds/peds_1431f6e40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7040.h"
#include "americas/src/sub_story/game/peds/peds_1431f70e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f71a0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7390.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145401350.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c25e0.h"
#include "americas/src/sub_story/game/network/network_145d3fc60.h"

void sub_14087b130(struct s_14087b130_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x43f9_8 == 1), 0)) {
        sub_14087b710(a1);
    }
    sub_14087b1a0(a1);
    sub_14087b550(a1);
    v1 = (void *)a1 + 0x3f38;
    sub_14087b7a0(v1, a1->f0x158_64);
    sub_14087bc30(v1, a1->f0x160_64);
    sub_14087b200(v1, a1->f0x0_64); return;
}

void sub_14087b1a0(struct s_14087b1a0_0 *a1)
{
    uint32_t v1;
    struct s_14087b1a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x150_32;
    v2 = (struct s_14087b1a0_32 *)a1->f0x158_64;
    if (v2 == NULL || v1 != v2->f0x8_32) {
        v3 = sub_1404f8bc0(v1);
        if (v3 != 0) {
            a1->f0x158_64 = v3;
            sub_140a00ca0(a1);
            if (a1->f0x4329_8 == 1) {
                sub_140a00d80(a1, 0); return;
            }
        }
    }
    return;
}

void sub_14087b200(struct s_14087b200_0 *a1, struct s_14087b200_1 *a2)
{
    struct s_14087b200_32 *v1;
    uint64_t v2, v46;
    void *v3, *v4, *v11, *v17, *v28, *v34, *v49, *v50, *v51;
    uint8_t v5, v6, v7, v43;
    uint32_t v8, v9, v10, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v32,
        v33, v36, v37, v38, v39, v40, v41, v42, v44, v48, v52;
    uint128_t v14, v18, v31, v35;
    int32_t v45;
    int64_t v47;

    if (a1->f0x1e8_8 != 1) {
        return;
    }
    a1->f0x1e8_8 = 0;
    v1 = (struct s_14087b200_32 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    if (a1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x8_64 + v2 * 12);
        v4 = v3 + 8;
        v5 = *(uint8_t *)v4;
        v6 = v5;
        if ((v5 & 4) != 0) goto continue_b38;
        if ((v5 & 8) != 0) {
            v7 = v5 & 0xf3;
            v6 = v7;
            *(uint8_t *)v4 = v7;
            v8 = *(uint32_u *)v3;
            v9 = v1->f0x880_32;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (void *)v1->f0x890_64;
                v12 = v9 - 1;
                v13 = v9 << 4;
                v14 = (uint8_t)v8 & 0x7f;
                v15 = v8 >> 7;
                for (;;) {
                    v16 = v15 & v12;
                    v17 = v11 + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v8) goto continue_14087b2dc;
                            v22 = v21 | (v16 << 4);
                            if (v22 == -1 || v22 == v13) {
                                v10 = v13;
                                goto break_b14;
                            }
                            v23 = v22;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                                    v10 = v23;
                                    goto break_b14;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v13 != v23);
                            v10 = v13;
                            goto break_b14;
                        continue_14087b2dc:
                            v25 = (v20 - 1) & v20;
                            v20 = v25;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v10 = v13;
                        break;
                    }
                    v15 = v16 + 1;
                }
            }
        break_b14:
            if ((uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) != (uint64_t)(v9 << 4) * 9) {
                sub_140437e10(v1, (uint64_t)v8 | 0x100000000, 0);
                v6 = *(uint8_t *)v4;
            } else {
                v26 = *(uint32_u *)&g_149aa4190;
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v28 = *(ptr_u *)&g_149aa41a0;
                    v29 = v26 - 1;
                    v30 = v26 << 4;
                    v31 = (uint8_t)v8 & 0x7f;
                    v32 = v8 >> 7;
                    for (;;) {
                        v33 = v32 & v29;
                        v34 = v28 + (uint64_t)v33 * 144;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != v8) goto continue_14087b387;
                                v39 = v38 | (v33 << 4);
                                if (((v39 == v30) | (v39 == -1)) != 0) {
                                    v27 = v30;
                                    goto break_b35;
                                }
                                v40 = v39;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) {
                                        v27 = v40;
                                        goto break_b35;
                                    }
                                    v41 = v40 + 1;
                                    v40 = v41;
                                } while (v30 != v40);
                                v27 = v30;
                                goto break_b35;
                            continue_14087b387:
                                v42 = (v37 - 1) & v37;
                                v37 = v42;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                            v27 = v30;
                            break;
                        }
                        v32 = v33 + 1;
                    }
                }
            break_b35:
                if ((uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) != (uint64_t)(v26 << 4) * 9) {
                    sub_140437e10(v1, (uint64_t)v8 | 0x100000000, 0);
                    v6 = *(uint8_t *)v4;
                }
            }
        }
        if ((v6 & 2) == 0) goto continue_b38;
        *(uint8_t *)v4 = v6 & 0xfd;
        v43 = *(uint8_t *)(v3 + 4);
        if (v43 > 3) goto continue_b38;
        switch ((uint64_t)v43) {
        case 0:
            sub_140c44a50(a1, v3, v1);
            break;
        case 1:
            sub_1431f71a0(a1, v3, v1);
            break;
        case 2:
            sub_1410a1240(a1, v3, v1);
            break;
        case 3:
            sub_1413d3560(a1, v3, v1);
            break;
        default:
            __unreachable();
        }
    continue_b38:
        v44 = a1->f0x4_32;
        v2 = v2 + 1;
    } while (v2 < v44);
    v45 = v44 - 1;
    if (v45 < 0) {
        return;
    }
    v46 = (uint64_t)(uint32_t)v45 * 12 + 8;
    v47 = (uint64_t)(uint32_t)v45 + 1;
    v48 = v44;
    for (;;) {
        v49 = (void *)a1->f0x8_64;
        v50 = v49 + v46;
        if ((*(uint8_t *)v50 & 4) == 0) goto continue_b51;
        if ((uint32_t)v47 != v48) {
            v51 = v49 + (uint64_t)(v48 - 1) * 12;
            *(uint32_u *)v50 = *(uint32_u *)(v51 + 8);
            *(uint64_u *)(v50 - 8) = *(uint64_u *)v51;
            v48 = a1->f0x4_32;
        }
        v52 = v48 - 1;
        a1->f0x4_32 = v52;
        v48 = v52;
    continue_b51:
        if (v47 > 1) {
            v46 = v46 - 12;
            v47 = v47 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14087b550(struct s_14087b550_0 *a1)
{
    struct s_14087b550_32 *v1;
    uint64_t v2, v3, v6, v7;
    int32_t v4;
    struct s_1409c4330_0 *v5;
    struct s_14087b550_34 *v8;
    uint32_t v9;

    v1 = (struct s_14087b550_32 *)a1->f0x158_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x30_64;
    if (v2 == a1->f0x160_64) {
        return;
    }
    a1->f0x160_64 = v2;
    v3 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != 0) {
        sub_14087c270(a1, sub_144e6e9f0(v3), 0);
    }
    if (a1->f0x358_64 != 0) {
        a1->f0x358_64 = 0;
        sub_1456c25e0((void *)a1 + 856);
    }
    if (a1->f0x328_64 != 0) {
        a1->f0x328_64 = 0;
        sub_1456c25e0((void *)a1 + 808);
    }
    if (a1->f0x340_64 != 0) {
        a1->f0x340_64 = 0;
        sub_1456c25e0((void *)a1 + 832);
    }
    if (a1->f0x370_64 != 0) {
        a1->f0x370_64 = 0;
        sub_1456c25e0((void *)a1 + 880);
    }
    *(v256_u *)((void *)a1 + 3840) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3808) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3776) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3744) = v256(0, 0, 0, 0);
    v4 = a1->f0x2ff0_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 0x2ba0;
        v6 = (int64_t)v4 * 184;
        for (;;) {
            sub_1409c4330(v5);
            v5 = (void *)v5 + 184;
            v7 = v6 - 184;
            if (v6 == 184) break;
            v6 = v7;
        }
    }
    v8 = (struct s_14087b550_34 *)a1->f0x160_64;
    if (v8 != NULL) {
        v9 = v8->f0x220_32;
        a1->f0x414c_32 = v9;
        a1->f0x2a70_32 = v9;
        a1->f0x2b98_32 = v9;
        a1->f0x2ff0_32 = v9;
        sub_14087c380((void *)a1 + 0x4150, a1->f0x0_64, (void *)v8 + 552); return;
    }
    return;
}

void sub_14087b710(struct s_14087b710_0 *a1)
{
    struct s_14087b710_32 *v1;
    uint32_t v2, v4;
    struct s_14087b710_33 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14087b710_32 *)a1->f0x0_64;
    sub_1404f8c00(&local_1c, v1->f0x20_64, v1->f0x9c_32);
    v2 = local_1c;
    if (v2 == 0) {
        a1->f0x150_32 = 0;
    } else {
        v3 = (struct s_14087b710_33 *)sub_1404f8be0(v2);
        if (v3 == NULL) {
            a1->f0x43f9_8 = 0;
            return;
        }
        v4 = v3->f0x4_32;
        if (v4 == 0 || a1->f0x42ee_8 != 4) {
            sub_1404f8c60(v3, &local_20, v1->f0xf8_16);
            a1->f0x150_32 = local_20;
        } else {
            a1->f0x150_32 = v4;
        }
    }
    a1->f0x43f9_8 = 0;
    return;
}

void sub_14087b7a0(struct s_14087b7a0_0 *a1, struct s_14087b7a0_1 *a2)
{
    struct s_14087b7a0_1 *v1;
    uint64_t v2, v3, v4, v10, v12, v13, v14, v15, v17, v21, v22, v29, v31, v33, v34, v36, v38, v39, v41,
        v43, v44;
    void *v5, *v11, *v23;
    uint16_t v6, v7, v8, v9, v24, v25, v26, v27;
    uint8_t v16, v30, v35, v40;
    uint32_t v18, v19, v20, v32, v37, v42;
    bool v28;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14087b7a0_1 *)a1->f0x1a0_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1d8_64;
        v3 = v1->f0x1e8_64;
        v4 = v1->f0x208_64;
        v5 = (void *)v1->f0x1f8_64;
        v6 = v1->f0x200_16;
        v7 = v1->f0x1e0_16;
        v8 = v1->f0x1f0_16;
        v9 = v1->f0x210_16;
        a1->f0x1a0_64 = (uint64_t)a2;
        local_98 = v2;
        local_90 = v3;
        local_88 = v4;
        if (a2 == NULL) {
            if (v6 != 0) {
                v10 = sub_14135b530(a1, v5, v6, 1);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v10;
                if (v7 != 0) {
                    v11 = (void *)a1 + 488;
                    v12 = sub_14135b890(a1, local_98, v7, 1);
                } else {
                    v11 = (void *)a1 + 488;
                    v12 = 0;
                }
            } else {
                if (v7 == 0) {
                    if (v8 == 0) {
                        v11 = (void *)a1 + 488;
                        goto L_b56;
                    }
                    v11 = (void *)a1 + 488;
                    v13 = sub_14135b9f0(a1, local_90, v8, 1);
                    *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v13;
                    goto L_b56;
                }
                v11 = (void *)a1 + 488;
                v12 = sub_14135b890(a1, local_98, v7, 1);
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v12;
            if (v8 != 0) {
                v14 = sub_14135b9f0(a1, local_90, v8, 1);
            } else {
                v14 = 0;
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v14;
        L_b56:
            if (v9 != 0) {
                v15 = sub_1431f7040(a1, local_88, v9, 1);
                v16 = v15;
                *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
                return;
            }
            v16 = 0;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
        v17 = v6;
        v18 = v9;
        v19 = v8;
        v20 = v7;
    } else {
        a1->f0x1a0_64 = (uint64_t)a2;
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            v11 = (void *)a1 + 488;
            v16 = 0;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        v17 = 0;
        v18 = 0;
        v5 = NULL;
        v19 = 0;
        v20 = 0;
    }
    v21 = a2->f0x1d8_64;
    v22 = a2->f0x1e8_64;
    v23 = (void *)a2->f0x1f8_64;
    v24 = a2->f0x200_16;
    v25 = a2->f0x1e0_16;
    v26 = a2->f0x1f0_16;
    v27 = a2->f0x210_16;
    local_70 = a2->f0x208_64;
    local_78 = v22;
    local_68 = v21;
    v28 = v24 == 0;
    if (!v28) {
        if ((uint32_t)v17 != 0) {
            *(ptr_u *)local_50 = v5;
            *(uint32_u *)&local_50[8] = v17;
            *(ptr_u *)local_60 = v23;
            *(uint32_u *)&local_60[8] = v24;
            v29 = sub_14135b690(a1, local_60, local_50, 1);
            v19 = v19;
            v18 = v18;
            v30 = v29;
            goto L_b12;
        }
    }
    if (__builtin_expect(!!((uint32_t)v17 != 0), 0)) {
        local_7c = v18;
        v30 = (uint8_t)sub_14135b530(a1, v5, v17, 1);
        v18 = local_7c;
        v19 = v19;
    } else {
        v30 = 0;
    }
    if (!v28) {
        v31 = sub_14087c100(a1, v23, v24, 1);
        v32 = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 | v30);
        v19 = v19;
        v18 = v18;
        v30 = v32;
    }
L_b12:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v30;
    if (v25 != 0) {
        if (v20 != 0) {
            *(uint64_u *)local_50 = local_98;
            v33 = local_68;
            *(uint32_u *)&local_50[8] = v20;
            *(uint64_u *)local_60 = v33;
            *(uint32_u *)&local_60[8] = v25;
            v34 = sub_14135ba90(a1, local_60, local_50, 1);
            v19 = v19;
            v18 = v18;
            v35 = v34;
            goto L_b17;
        }
    }
    if (v20 != 0) {
        v35 = (uint8_t)sub_14135b890(a1, local_98, v20, 1);
        v18 = v18;
        v19 = v19;
    } else {
        v35 = 0;
    }
    if (v25 != 0) {
        v36 = sub_14135b5d0(a1, local_68, v25, 1);
        v37 = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 | v35);
        v19 = v19;
        v18 = v18;
        v35 = v37;
    }
L_b17:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v35;
    if (v26 != 0) {
        if (v19 != 0) {
            *(uint64_u *)local_50 = local_90;
            v38 = local_78;
            *(uint32_u *)&local_50[8] = v19;
            *(uint64_u *)local_60 = v38;
            *(uint32_u *)&local_60[8] = v26;
            v39 = sub_14135bc80(a1, local_60, local_50, 1);
            v18 = v18;
            v40 = v39;
            goto L_b22;
        }
    }
    if (v19 != 0) {
        v40 = (uint8_t)sub_14135b9f0(a1, local_90, v19, 1);
        v18 = v18;
    } else {
        v40 = 0;
    }
    if (v26 != 0) {
        v41 = sub_14135b930(a1, local_78, v26, 1);
        v42 = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 | v40);
        v18 = v18;
        v40 = v42;
    }
L_b22:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v40;
    if (v27 != 0) {
        if (v18 != 0) {
            *(uint64_u *)local_50 = local_88;
            v43 = local_70;
            *(uint32_u *)&local_50[8] = v18;
            *(uint64_u *)local_60 = v43;
            *(uint32_u *)&local_60[8] = v27;
            v15 = sub_1431f6e40(a1, local_60, local_50, 1);
            v11 = (void *)a1 + 488;
            v16 = v15;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
    }
    if (v18 != 0) {
        v16 = (uint8_t)sub_1431f7040(a1, local_88, v18, 1);
    } else {
        v16 = 0;
    }
    if (v27 != 0) {
        v44 = sub_1431f70e0(a1, local_70, v27, 1);
        v15 = (v44 & 0xffffffffffffff00) | ((uint8_t)v44 | v16);
        v11 = (void *)a1 + 488;
        v16 = v15;
    } else {
        v11 = (void *)a1 + 488;
    }
    *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
    return;
}

void sub_14087bc30(struct s_14087bc30_0 *a1, struct s_14087bc30_1 *a2)
{
    struct s_14087bc30_1 *v1;
    uint64_t v2, v10, v12, v13, v14, v15, v17, v26, v28, v30, v31, v35, v37, v38, v40, v42, v43;
    void *v3, *v5, *v8, *v11, *v21, *v33, *v34;
    uint16_t v4, v6, v7, v9, v22, v23, v24, v25;
    uint8_t v16, v27, v32, v39;
    uint32_t v18, v19, v20, v29, v36, v41;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14087bc30_1 *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (!(v1 != NULL)) {
        a1->f0x1e0_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v11 = (void *)a1 + 488;
            v16 = 0;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
        local_98 = 0;
        v17 = 0;
        v18 = 0;
        v8 = NULL;
        v3 = NULL;
        v5 = NULL;
        v19 = 0;
        v20 = 0;
    } else {
        v2 = v1->f0x1d8_64;
        v3 = (void *)v1->f0x1f8_64;
        v4 = v1->f0x200_16;
        v5 = (void *)v1->f0x1e8_64;
        v6 = v1->f0x1e0_16;
        v7 = v1->f0x1f0_16;
        v8 = (void *)v1->f0x208_64;
        v9 = v1->f0x210_16;
        a1->f0x1e0_64 = (uint64_t)a2;
        local_98 = v2;
        if (a2 == NULL) {
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v10 = sub_14135b530(a1, v3, v4, 2);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v10;
                if (v6 != 0) {
                    v11 = (void *)a1 + 488;
                    v12 = sub_14135b890(a1, local_98, v6, 2);
                } else {
                    v11 = (void *)a1 + 488;
                    v12 = 0;
                }
            } else {
                if (v6 == 0) {
                    if (v7 == 0) {
                        v11 = (void *)a1 + 488;
                        goto L_b56;
                    }
                    v11 = (void *)a1 + 488;
                    v13 = sub_14135b9f0(a1, v5, v7, 2);
                    *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v13;
                    goto L_b56;
                }
                v11 = (void *)a1 + 488;
                v12 = sub_14135b890(a1, local_98, v6, 2);
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v12;
            if (v7 != 0) {
                v14 = sub_14135b9f0(a1, v5, v7, 2);
            } else {
                v14 = 0;
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v14;
        L_b56:
        if (__builtin_expect(!!(a2 == NULL), 0)) {
                v15 = sub_1431f7040(a1, v8, v9, 2);
                v16 = v15;
                *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
                return;
            }
            v16 = 0;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
        v17 = v4;
        v18 = v9;
        v19 = v6;
        v20 = v7;
    }
    v21 = (void *)a2->f0x1f8_64;
    v23 = a2->f0x1e0_16;
    v22 = a2->f0x200_16;
    v24 = a2->f0x1f0_16;
    v25 = a2->f0x210_16;
    local_88 = a2->f0x1d8_64;
    local_80 = a2->f0x1e8_64;
    local_78 = a2->f0x208_64;
    if (v22 != 0) {
        if ((uint32_t)v17 != 0) {
            local_9c = v18;
            *(ptr_u *)local_50 = v3;
            *(uint32_u *)&local_50[8] = v17;
            *(ptr_u *)local_60 = v21;
            *(uint32_u *)&local_60[8] = v22;
            v26 = sub_14135b690(a1, local_60, local_50, 2);
            v18 = local_9c;
            v27 = v26;
            goto L_b10;
        }
    }
    if (__builtin_expect(!!((uint32_t)v17 != 0), 0)) {
        local_9c = v18;
        local_68 = (uint64_t)v8;
        local_70 = (uint64_t)v5;
        v27 = (uint8_t)sub_14135b530(a1, v3, v17, 2);
        v18 = local_9c;
        v8 = (void *)local_68;
        v5 = (void *)local_70;
    } else {
        v27 = 0;
    }
    if (v22 != 0) {
        local_90 = (uint64_t)a1;
        local_9c = v18;
        v28 = sub_14087c100(local_90, v21, v22, 2);
        v29 = (v28 & 0xffffffffffffff00) | ((uint8_t)v28 | v27);
        a1 = (struct s_14087bc30_0 *)local_90;
        v18 = local_9c;
        v27 = v29;
    }
L_b10:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v27;
    if (v23 != 0) {
        if (v19 != 0) {
            *(uint64_u *)local_50 = local_98;
            v30 = local_88;
            *(uint32_u *)&local_50[8] = v19;
            *(uint64_u *)local_60 = v30;
            *(uint32_u *)&local_60[8] = v23;
            v31 = sub_14135ba90(a1, local_60, local_50, 2);
            v18 = v18;
            v32 = v31;
            goto L_b15;
        }
    }
    if (v19 != 0) {
        v33 = (void *)local_98;
        local_9c = v18;
        v32 = (uint8_t)sub_14135b890(a1, v33, v19, 2);
        v18 = local_9c;
    } else {
        v32 = 0;
    }
    if (v23 != 0) {
        v34 = (void *)local_88;
        local_9c = v18;
        v35 = sub_14135b5d0(a1, v34, v23, 2);
        v36 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 | v32);
        v18 = local_9c;
        v32 = v36;
    }
L_b15:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v32;
    if (v24 != 0) {
        if (v20 != 0) {
            v37 = local_80;
            *(ptr_u *)local_50 = v5;
            *(uint32_u *)&local_50[8] = v20;
            *(uint64_u *)local_60 = v37;
            *(uint32_u *)&local_60[8] = v24;
            v38 = sub_14135bc80(a1, local_60, local_50, 2);
            v18 = v18;
            v39 = v38;
            goto L_b20;
        }
    }
    if (v20 != 0) {
        v39 = (uint8_t)sub_14135b9f0(a1, v5, v20, 2);
        v18 = v18;
    } else {
        v39 = 0;
    }
    if (v24 != 0) {
        v40 = sub_14135b930(a1, local_80, v24, 2);
        v41 = (v40 & 0xffffffffffffff00) | ((uint8_t)v40 | v39);
        v18 = v18;
        v39 = v41;
    }
L_b20:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v39;
    if (v25 != 0) {
        if (v18 != 0) {
            v42 = local_78;
            *(ptr_u *)local_50 = v8;
            *(uint32_u *)&local_50[8] = v18;
            *(uint64_u *)local_60 = v42;
            *(uint32_u *)&local_60[8] = v25;
            v15 = sub_1431f6e40(a1, local_60, local_50, 2);
            v11 = (void *)a1 + 488;
            v16 = v15;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
            return;
        }
    }
    if (v18 != 0) {
        v16 = (uint8_t)sub_1431f7040(a1, v8, v18, 2);
    } else {
        v16 = 0;
    }
    if (__builtin_expect(!!(v25 != 0), 1)) {
        v43 = sub_1431f70e0(a1, local_78, v25, 2);
        v15 = (v43 & 0xffffffffffffff00) | ((uint8_t)v43 | v16);
        v11 = (void *)a1 + 488;
        v16 = v15;
    } else {
        v11 = (void *)a1 + 488;
    }
    *(uint8_t *)v11 = *(uint8_t *)v11 | v16;
    return;
}

int32_t sub_14087c100(struct s_14087c100_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v8;
    struct s_14087c100_32 *v6;
    uint16_t v7;
    void *v9;
    struct s_14087c100_33 *v10;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = (uint64_t)a3 << 4;
        v2 = (uint32_t)a4 & 0x7ff;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(a2 + v3);
            v6 = (struct s_14087c100_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v5, 0);
            if (v6 != NULL) {
                v7 = v6->f0x6_16;
                if ((v7 & 0x7ff) >= (uint16_t)a4) {
                    v8 = v7;
                    v9 = (void *)v6 + 6;
                    goto continue_b5;
                }
                v6->f0x8_8 = v6->f0x8_8 | 2;
                v8 = v7;
                v9 = (void *)v6 + 6;
            } else {
                v10 = (struct s_14087c100_33 *)((void * (*)(FD_ANYARGS))sub_14087c1f0)(a1, v5, 0, 0);
                v10->f0x8_8 = v10->f0x8_8 | 2;
                v8 = v10->f0x6_16;
                v9 = (void *)v10 + 6;
            }
            v4 = (v4 & 0xffffffffffffff00) | 1;
        continue_b5:
            v3 = v3 + 16;
            *(uint16_u *)v9 = v8 | v2;
            if (v1 == v3) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void *sub_14087c1d0(uint32_t a1, struct s_14087c1d0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    do {
        if (a2->f0x0_32 == a3 && a2->f0x4_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 12;
        v1 = v1 - 1;
    } while (v1 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_14087c1f0(struct s_14087c1f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_145d3fc60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
    *(uint32_u *)v4 = a2;
    *(uint8_t *)(v4 + 4) = a3;
    v5 = v4 + 6;
    *(uint16_u *)v5 = *(uint16_u *)v5 & 0xf800;
    v6 = v4 + 8;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf0;
    return v4;
}

uint64_t sub_14087c270(struct s_14087c270_0 *a1, struct s_1455ba040_0 *a2, uint8_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (void *)a1 + 0x379c;
        sub_145401350(a1->f0x168_64, a2, v1);
        v2 = (void *)a1 + 0x3004;
        sub_145401350(a1->f0x180_64, a2, v2);
        sub_14087c370(v2);
        sub_14087c370(v1);
    }
    v3 = (void *)a1 + 0x3a24;
    sub_145401350(a1->f0x328_64, a2, v3);
    v4 = (void *)a1 + 0x3cac;
    sub_145401350(a1->f0x340_64, a2, v4);
    v5 = (void *)a1 + 0x328c;
    sub_145401350(a1->f0x358_64, a2, v5);
    v6 = (void *)a1 + 0x3514;
    sub_145401350(a1->f0x370_64, a2, v6);
    sub_14087c370(v5);
    sub_14087c370(v6);
    sub_14087c370(v3);
    return ((uint64_t (*)(FD_ANYARGS))sub_14087c370)(v4);
}

void sub_14087c370(struct s_14087c370_0 *a1)
{
    a1->f0x280_32 = 0;
    return;
}

void sub_14087c380(struct s_14087c380_0 *a1, struct s_14087c380_1 *a2, struct s_14087c380_2 *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v4;
    uint64_t v5, v7, v9, v10, v11;
    void *v6, *v8, *v12;
    struct s_140066b50_0 *v13;
    struct s_14087c380_36 *v14;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_1409988b0(a1, 0);
    }
    a1->f0x0_64 = (uint64_t)a2;
    v1 = a3->f0x8_16;
    v2 = a1->f0xc_32;
    if (v2 >= v1) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x8_32 < v1), 0)) {
            sub_1431f8800((void *)a1 + 8, v1);
            v4 = a1->f0xc_32;
        } else {
            v4 = v2;
        }
        if (v4 != v1) {
            v5 = (uint64_t)v4 << 4;
            v6 = (void *)(a1->f0x10_64 + v5);
            v7 = ((uint32_t)v1 << 4) - v5;
            do {
                if (v6 != NULL) {
                    *(uint128_u *)v6 = 0;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v3 = a3->f0x8_16;
    }
    a1->f0xc_32 = v1;
    if (v3 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = (uint32_t)v3 << 4;
        v10 = 0;
        v11 = a3->f0x0_64;
        do {
            v12 = v8 + v10;
            *(uint64_u *)v12 = 0xffffffffffffffff;
            *(uint64_u *)(v12 + 8) = v11;
            v10 = v10 + 16;
            v11 = v11 + 12;
        } while (v9 != v10);
    }
    a1->f0x118_64 = 0xffffffffffffffff;
    sub_14087c610(a1);
    v13 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    a1->f0x121_8 = (uint8_t)sub_140066b50(v13, 0x1b1c1a7c3);
    a1->f0x122_8 = (uint8_t)sub_140066b50(v13, 0x5670d69d);
    a1->f0x123_8 = (uint8_t)sub_140066b50(v13, 0x58667db5);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_24 = 26;
        if (v14->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_24 = 26;
    }
    local_21 = 2;
    sub_140b715d0(v13, 0xb1c1a7c3, sub_1431f7390, a1, &local_24, &local_21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_22 = 1;
    sub_140b715d0(v13, 0x5670d69d, sub_1431f7390, a1, &local_24, &local_22);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_23 = 1;
    sub_140b715d0(v13, 0x58667db5, sub_1431f7390, a1, &local_24, &local_23);
    return;
}

void sub_14087c610(struct s_14087c610_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v10, v12;
    struct s_14087c610_32 *v8;
    float v9;
    uint128_t v11;

    a1->f0x120_8 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v6 = *(uint64_u *)&g_146df5b88;
        do {
            v7 = v3 + v5;
            v8 = *(ptr_u *)(v7 + 8);
            v9 = v8->f0x4_f32;
            v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint32_u *)v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v8->f0x8_f32 - v9) * 3.051851e-5f, v9) * 1000.0f) + v2;
            *(uint32_u *)(v7 + 4) = 0xffffffff;
            v5 = v5 + 16;
        } while (v4 != v5);
        *(uint64_u *)&g_146df5b88 = v6;
        v10 = 0;
        v11 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        for (;;) {
            v12 = v10 + 16;
            v11 = v_umin32x4((uint128_t)*(uint64_u *)(v3 + v10), v11);
            if (v4 == v12) {
                a1->f0x118_64 = v11;
                return;
            }
            v10 = v12;
        }
    }
    v11 = v_eq32x4(xmm0, xmm0);
    a1->f0x118_64 = v11;
    return;
}
