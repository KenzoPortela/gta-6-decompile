#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431c80f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/peds/peds_142003d30.h"
#include "americas/src/sub_story/game/audio/audio_14213c540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1431c80f0(struct s_1431c80f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1431c8790(*(uint64_u *)(a1->f0x8_64 + 80), a2);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a1->f0x0_64 = a2;
    }
    return v1;
}

int32_t sub_1431c8120(struct s_1431c8120_0 *a1, uint64_t a2, struct s_1431c8120_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13, v14, v16, v18, v19, v21, v37, v38, v39, v43, v45, v46, v49,
        v50, v52, v53, v54, v55, v57, v63, v64, v67, v68;
    int32_t v2, v8, v9, v12, v17, v20, v22, v23, v25, v26, v28, v29, v44, v51, v58, v60, v65;
    struct s_1431c8120_33 *v7;
    uint16_t v10, v15, v35, v48;
    uint8_t v24, v27, v30, v31, v32;
    bool v33, v56;
    void *v34, *v36, *v41, *v59, *v61, *v66;
    struct s_1431c8120_35 *v40;
    struct s_140140130_0 *v42;
    struct s_1431c8120_40 *v47;
    struct s_1431c8120_42 *v62;
    uint8_t local_3078[48];
    uint8_t local_3048[8];
    uint8_t local_3040[21];

    __chkstk();
    v1 = a3->f0x50_64;
    *(ptr_u *)&local_3078[16] = a3;
    if (v1 == 0) {
        return 0;
    }
    prefetch_t1(a2);
    *(uint64_u *)&local_3078[24] = a4;
    *(uint64_u *)local_3048 = 0x100000200;
    *(uint64_u *)local_3040 = a2;
    *(uint64_u *)&local_3040[8] = 0;
    *(uint32_u *)&local_3040[16] = 0;
    *(uint8_t *)&local_3040[20] = 0;
    sub_144e6e4a0(local_3048);
    v2 = *(uint32_u *)&local_3048[4];
    if (v2 == 0) {
        *(uint32_u *)(*(uint64_u *)&local_3078[24] + 4) = 0;
        return 0;
    }
    v3 = *(uint64_u *)&local_3078[16];
    *(ptr_u *)&local_3078[40] = (void *)a1 + 96;
    *(uint64_u *)&local_3078[32] = (v3 + 15) & 0xfffffffffffffff0;
    v4 = v2;
    for (;;) {
        v5 = (uint32_t)(v4 - 1);
        v6 = (uint64_t)local_3040 + v5 * 24;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0xc_32 - 2;
        if (__builtin_expect(!!(v8 > 16), 0)) {
            v9 = 1;
        } else {
            switch ((uint64_t)v8) {
            case 0:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_144e6e4d0(a1->f0x30_32, v7->f0x20_32) != 0) goto L_b29;
                v9 = 1;
                break;
            case 1:
                goto L_b29;
            case 2:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_144e6e4d0(a1->f0x30_32, v7->f0x28_32) == 0) {
                    v9 = 1;
                } else {
                    v10 = v7->f0x20_16;
                    if (v10 == 0) {
                        v9 = 0;
                    } else {
                        v11 = (uint64_t)v10 + 1;
                        do {
                            v12 = (uint32_t)v4 + 1;
                            v13 = *(uint64_u *)(v7->f0x18_64 + (v11 << 3) - 16);
                            v11 = v11 - 1;
                            prefetch_t1(v13);
                            v14 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                            *(uint64_u *)v14 = v13;
                            *(ptr_u *)(v14 + 8) = v7;
                            *(uint32_u *)(v14 + 16) = 0;
                            *(uint8_t *)(v14 + 20) = 0;
                            v4 = v12;
                        } while (v11 > 1);
                        *(uint32_u *)&local_3048[4] = v12;
                        v9 = 0;
                    }
                }
                break;
            case 3:
                v15 = v7->f0x20_16;
                if (v15 == 0) {
                    v9 = 0;
                } else {
                    v16 = (uint64_t)v15 + 1;
                    do {
                        v17 = (uint32_t)v4 + 1;
                        v18 = *(uint64_u *)(v7->f0x18_64 + (v16 << 3) - 16);
                        v16 = v16 - 1;
                        prefetch_t1(v18);
                        v19 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                        *(uint64_u *)v19 = v18;
                        *(ptr_u *)(v19 + 8) = v7;
                        *(uint32_u *)(v19 + 16) = 0;
                        *(uint8_t *)(v19 + 20) = 0;
                        v4 = v17;
                    } while (v16 > 1);
                    *(uint32_u *)&local_3048[4] = v17;
                    v9 = 0;
                }
                break;
            case 4:
                v20 = a1->f0x50_32;
                if ((*(uint32_u *)((void *)v7 + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1) {
                    v21 = v7->f0x20_64;
                    prefetch_t1(v21);
                    v22 = v4 + 1;
                    v9 = 0;
                    goto L_b69;
                }
                v9 = 1;
                break;
            case 5:
                v23 = v7->f0x18_32;
                if (v23 == 0 || (a1->f0x54_32 & v23) != 0) {
                    v24 = 0;
                } else {
                    v24 = !((v23 >> 17) & 1);
                }
                v25 = v7->f0x1c_32;
                v26 = a1->f0x58_32;
                if (__builtin_expect(!!((((v26 & v25) == 0) & (v25 != 0)) != 1), 1)) {
                    v27 = 0;
                } else {
                    v27 = !((v25 >> 17) & 1);
                }
                v28 = v7->f0x20_32;
                v29 = v7->f0x24_32;
                v30 = v28 != 0;
                v31 = (v28 & a1->f0x54_32) != 0;
                v32 = v29 != 0;
                v33 = (v26 & v29) != 0;
                if ((v24 | v27) != 0) {
                    v9 = 1;
                } else if ((v30 & v31) != 0) {
                    v9 = 1;
                } else {
                    if ((v32 & v33) == 0) {
                        v21 = v7->f0x28_64;
                        v9 = 0;
                        goto L_b67;
                    }
                    v9 = 1;
                }
                break;
            case 6:
                v34 = (void *)v7->f0x30_64;
                if (v34 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 4))(v34, a1->f0x48_64)   == 0) {
                        v21 = v7->f0x28_64;
                        v9 = 1;
                        goto L_b67;
                    }
                    v21 = v7->f0x20_64;
                    v9 = 0;
                    goto L_b67;
                }
                v9 = 1;
                break;
            case 7:
                v35 = v7->f0x20_16;
                if (v35 == 0) {
                    v9 = 1;
                } else {
                    v36 = (void *)v7->f0x18_64;
                    v37 = (uint32_t)v35 << 3;
                    v38 = 0;
                    while (*(uint32_u *)(v36 + v38) != 0) {
                        v38 = v38 + 8;
                        if (v37 == v38) {
                            v21 = v7->f0x28_64;
                            prefetch_t1(v21);
                            v22 = v4 + 1;
                            v9 = 0;
                            goto L_b69;
                        }
                    }
                    v9 = 1;
                }
                break;
            case 8: case 13:
                v39 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_3078[16] + 80))(*(uint64_u *)&local_3078[32], v7->f0x18_32);
                *(uint32_u *)(v6 + 16) = 0;
                *(uint8_t *)(v6 + 20) = 1;
                if ((uint8_t)v39 == 0) goto continue_b71;
                v40 = *(ptr_u *)&local_3078[24];
                v40->f0x4_32 = 0;
                v41 = (void *)v40 + 4;
                goto break_b75;
            case 9:
                *(uint32_u *)local_3078 = 0;
                v42 = (struct s_140140130_0 *)sub_1452c44c0(sub_144e6ea00(a1->f0x48_64, 0));
                if (v42 == NULL) {
                    v9 = 1;
                } else {
                    if ((uint8_t)sub_140a29070(v42, v7->f0x18_32, v7->f0x1c_32, local_3078) != 0) {
                        v43 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_3078[16] + 80))(*(uint64_u *)&local_3078[32], *(uint32_u *)local_3078);
                        *(uint32_u *)(v6 + 16) = 0;
                        *(uint8_t *)(v6 + 20) = 1;
                        if ((uint8_t)v43 == 0) goto continue_b71;
                        v44 = *(uint32_u *)&local_3048[4];
                        v40 = *(ptr_u *)&local_3078[24];
                        v40->f0x4_32 = 0;
                        if (v44 == 0) {
                            return (v4 & 0xffffffffffffff00) | 1;
                        }
                        v41 = (void *)v40 + 4;
                        goto break_b75;
                    }
                    v9 = 1;
                }
                break;
            case 10:
                if ((uint8_t)sub_1431c8700(*(uint64_u *)&local_3078[40], v7->f0x18_32, a1->f0x48_64, v7->f0x20_64)   == 0) {
                    v21 = v7->f0x30_64;
                } else {
                    v21 = v7->f0x28_64;
                }
                if (v21 != 0) {
                    prefetch_t1(v21);
                    v22 = v4 + 1;
                    v9 = 0;
                    goto L_b69;
                }
                v9 = 1;
                break;
            case 11: case 15:
                v9 = 1;
                break;
            case 12:
                v45 = sub_140051030(a1, v7, local_3048);
                v9 = v45;
                break;
            case 14:
                v46 = sub_142003d30(a1, v7, local_3048);
                v9 = v46;
                break;
            case 16:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v47 = (struct s_1431c8120_40 *)v7->f0x28_64;
                v48 = v47->f0x20_16;
                if (v48 == 0) {
                    v9 = 0;
                } else {
                    v49 = v7->f0x18_64;
                    v50 = (uint64_t)v48 - 1;
                    for (;;) {
                        if ((v49 >> (v50 & 0x3f)) & 1) {
                            v51 = v4 + 1;
                            v52 = *(uint64_u *)(v47->f0x18_64 + (v50 << 3));
                            prefetch_t1(v52);
                            *(uint32_u *)&local_3048[4] = v51;
                            v53 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                            *(uint64_u *)v53 = v52;
                            *(ptr_u *)(v53 + 8) = v47;
                            *(uint32_u *)(v53 + 16) = 0;
                            *(uint8_t *)(v53 + 20) = 0;
                            v4 = v51;
                        }
                        if (v50 + 1 > 1) {
                            v50 = v50 - 1;
                        } else {
                            break;
                        }
                    }
                    v9 = 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    L_b70:
        *(uint32_u *)(v6 + 16) = v9;
        *(uint8_t *)(v6 + 20) = 1;
        goto continue_b71;
    L_b67:
        if (v21 == 0) goto L_b70;
        prefetch_t1(v21);
        v22 = v4 + 1;
    L_b69:
        *(uint32_u *)&local_3048[4] = v22;
        v54 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
        *(uint64_u *)v54 = v21;
        *(ptr_u *)(v54 + 8) = v7;
        *(uint32_u *)(v54 + 16) = 0;
        *(uint8_t *)(v54 + 20) = 0;
        goto L_b70;
    L_b29:
        v55 = sub_144e6d900(*(uint64_u *)&g_149dc5d28, v7->f0x18_32, v7->f0x1c_32);
        v56 = v55 == 0;
        if (!v56) {
            prefetch_t1(v55);
            *(uint32_u *)&local_3048[4] = v4 + 1;
            v57 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
            *(uint64_u *)v57 = v55;
            *(ptr_u *)(v57 + 8) = v7;
            *(uint32_u *)(v57 + 16) = 0;
            *(uint8_t *)(v57 + 20) = 0;
        }
        v9 = v56;
        goto L_b70;
    continue_b71:
        sub_144e6e4a0(local_3048);
        v58 = *(uint32_u *)&local_3048[4];
        if (__builtin_expect(!!(v58 == 0), 1)) {
            *(uint32_u *)(*(uint64_u *)&local_3078[24] + 4) = 0;
            return 0;
        }
        v4 = v58;
    }
break_b75:
    v59 = *(ptr_u *)(v6 + 8);
    v60 = (v4 & 0xffffffffffffff00) | 1;
    if (v59 == NULL) {
        return v60;
    }
    v61 = (void *)v40 + 8;
    v62 = *(ptr_u *)v6;
    v63 = 0;
    do {
        v64 = (uint32_t)v5;
        if (v62->f0xc_32 == 8) {
            sub_140acd510(local_3078);
            v65 = v63 + 1;
            *(uint64_u *)local_3078 = v62->f0x18_64;
            *(uint8_t *)&local_3078[8] = *(uint32_u *)(local_3040 + v64 * 24 + 16) == 0;
            *(uint32_u *)v41 = v65;
            v66 = v61 + (uint64_t)(uint32_t)v63 * 12;
            *(uint32_u *)(v66 + 8) = *(uint32_u *)&local_3078[8];
            *(uint64_u *)v66 = *(uint64_u *)local_3078;
            v63 = v65;
        }
        v67 = (uint64_t)local_3040 + v64 * 24;
        for (;;) {
            v5 = v64 - 1;
            if (v64 == 0) {
                return v60;
            }
            v68 = v67 - 24;
            v62 = *(ptr_u *)v68;
            if (v62 != v59) {
                v64 = v5;
                v67 = v68;
            } else {
                break;
            }
        }
        v59 = *(ptr_u *)(v67 - 16);
    } while (v59 != NULL);
    return v60;
}

int32_t sub_1431c8700(struct s_1431c8720_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    if (a2 != 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            return 0;
        }
        a1 = (void *)a1 + 40;
    }
    return sub_1431c8720(a1, a3, a4);
}

int8_t sub_1431c8720(struct s_1431c8720_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    a1->f0x8_64 = a2;
    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x10_32 = v1;
    if (a1->f0x19_8 == 0) {
        if (a1->f0x18_8 == 1) {
            v2 = VCALL(a1, 2)(a1, a3);
            a1->f0x18_8 = 0;
            if ((uint8_t)v2 == 0) goto L_b5;
        }
        v3 = VCALL(a1, 4)(a1);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            a1->f0x14_32 = v1;
            return v4;
        }
    L_b5:
        VCALL(a1, 3)(a1);
        a1->f0x19_8 = 1;
        v4 = 0;
        a1->f0x14_32 = v1;
        return v4;
    }
    return 0;
}

int8_t sub_1431c8790(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = *(uint32_u *)&g_14800a268;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14800a270;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1431c87f4;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(uint16_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                return *(uint16_u *)(a1 + (v13 << 1)) != 0xffff;
            continue_1431c87f4:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
