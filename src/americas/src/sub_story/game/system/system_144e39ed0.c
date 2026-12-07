#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003a9d0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/system/system_144e3ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t sub_144e39ed0(struct s_144e39ed0_0 *a1, struct s_144e39ed0_1 *a2)
{
    struct s_144e3a900_1 *v1;
    int32_t v2, v4, v6, v11, v56;
    uint16_t v3;
    uint64_t v5, v7, v8, v10, v13, v17, v18, v20, v22, v26, v27, v29, v31, v35, v36, v38, v40, v44, v45,
        v47, v49, v53, v54, v58, v59, v60, v64, v65;
    struct s_144e39ed0_32 *v9;
    struct s_144e39ed0_34 *v12, *v21, *v30, *v39, *v48, *v57;
    struct s_144e39ed0_35 *v14, *v23, *v32, *v41, *v50, *v61;
    uint8_t v15, v16, v24, v25, v33, v34, v42, v43, v51, v52, v62, v63;
    struct s_144e39ed0_36 *v19, *v28, *v37, *v46, *v55, *v66;

    v1 = (struct s_144e3a900_1 *)a1->f0x150_64;
    v2 = a1->f0x180_32;
    v3 = a1->f0x18e_16;
    if (v3 == 0) {
        return sub_144e3a900(a2, v1, v2);
    }
    v4 = (uint32_t)sub_14003a9d0(v2);
    v5 = (uint32_t)v3 << 4;
    v6 = v4 << 2;
    v7 = v4 * 20;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1->f0x158_64 + v8);
        v10 = v9->f0x28_64;
        v11 = *(uint32_u *)(v9->f0x0_64 + 8) * v6;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v12 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v13 = a2->f0x28_64;
            if (v12 == NULL) {
                ((fn_t)v13)(v10, v11, 5, 1, 0);
            } else if (v13 != (uint64_t)sub_144e89130) {
                if (v13 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v13)(v12, v10, v11, 5, 1, 0);
                } else if (v11 != 0) {
                    v14 = (struct s_144e39ed0_35 *)v12->f0x8_64;
                    v15 = v14->f0x49_8;
                    if (v15 == 2) {
                        v16 = 2;
                    } else {
                        v16 = 0;
                    }
                    if (v15 == 3) {
                        v16 = 4;
                    }
                    if (__builtin_expect(!!((v16 & 3) != 0), 1)) {
                        v17 = v15;
                    } else {
                        if (v16 <= 3) {
                            v18 = 256;
                            goto L_b28;
                        }
                        v17 = 256;
                    }
                    if ((v16 & 1) != 0) {
                        v18 = (v17 & 0xffffffffffff0000) | 320;
                    } else {
                        v18 = (v16 & 2) == 0 ? ((uint32_t)(v16 < 4) << 7) + 128 : 64;
                    }
                L_b28:
                    v19 = (struct s_144e39ed0_36 *)v12->f0x0_64;
                    v19->f0x121a4_8 = 1;
                    sub_144e3a600(v19, (v18 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v18 | 1);
                }
            }
        }
        v20 = v9->f0x30_64;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v22 = a2->f0x28_64;
            if (v21 == NULL) {
                ((fn_t)v22)(v20, v11, 5, 1, 0);
            } else if (v22 != (uint64_t)sub_144e89130) {
                if (v22 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v22)(v21, v20, v11, 5, 1, 0);
                } else if (v11 != 0) {
                    v23 = (struct s_144e39ed0_35 *)v21->f0x8_64;
                    v24 = v23->f0x49_8;
                    if (v24 == 2) {
                        v25 = 2;
                    } else {
                        v25 = 0;
                    }
                    if (v24 == 3) {
                        v25 = 4;
                    }
                    if (__builtin_expect(!!((v25 & 3) != 0), 1)) {
                        v26 = v24;
                    } else {
                        if (v25 <= 3) {
                            v27 = 256;
                            goto L_b38;
                        }
                        v26 = 256;
                    }
                    if ((v25 & 1) != 0) {
                        v27 = (v26 & 0xffffffffffff0000) | 320;
                    } else {
                        v27 = (v25 & 2) == 0 ? ((uint32_t)(v25 < 4) << 7) + 128 : 64;
                    }
                L_b38:
                    v28 = (struct s_144e39ed0_36 *)v21->f0x0_64;
                    v28->f0x121a4_8 = 1;
                    sub_144e3a600(v28, (v27 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v27 | 1);
                }
            }
        }
        v29 = v9->f0x38_64;
        if (__builtin_expect(!!(v29 != 0), 0)) {
            v30 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v31 = a2->f0x28_64;
            if (v30 == NULL) {
                ((fn_t)v31)(v29, v11, 5, 1, 0);
            } else if (v31 != (uint64_t)sub_144e89130) {
                if (v31 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v31)(v30, v29, v11, 5, 1, 0);
                } else if (v11 != 0) {
                    v32 = (struct s_144e39ed0_35 *)v30->f0x8_64;
                    v33 = v32->f0x49_8;
                    if (v33 == 2) {
                        v34 = 2;
                    } else {
                        v34 = 0;
                    }
                    if (v33 == 3) {
                        v34 = 4;
                    }
                    if (__builtin_expect(!!((v34 & 3) != 0), 1)) {
                        v35 = v33;
                    } else {
                        if (v34 <= 3) {
                            v36 = 256;
                            goto L_b48;
                        }
                        v35 = 256;
                    }
                    if ((v34 & 1) != 0) {
                        v36 = (v35 & 0xffffffffffff0000) | 320;
                    } else {
                        v36 = (v34 & 2) == 0 ? ((uint32_t)(v34 < 4) << 7) + 128 : 64;
                    }
                L_b48:
                    v37 = (struct s_144e39ed0_36 *)v30->f0x0_64;
                    v37->f0x121a4_8 = 1;
                    sub_144e3a600(v37, (v36 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v36 | 1);
                }
            }
        }
        v38 = v9->f0x40_64;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            v39 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v40 = a2->f0x28_64;
            if (v39 == NULL) {
                ((fn_t)v40)(v38, v11, 5, 1, 0);
            } else if (v40 != (uint64_t)sub_144e89130) {
                if (v40 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v40)(v39, v38, v11, 5, 1, 0);
                } else if (v11 != 0) {
                    v41 = (struct s_144e39ed0_35 *)v39->f0x8_64;
                    v42 = v41->f0x49_8;
                    if (v42 == 2) {
                        v43 = 2;
                    } else {
                        v43 = 0;
                    }
                    if (v42 == 3) {
                        v43 = 4;
                    }
                    if (__builtin_expect(!!((v43 & 3) != 0), 1)) {
                        v44 = v42;
                    } else {
                        if (v43 <= 3) {
                            v45 = 256;
                            goto L_b58;
                        }
                        v44 = 256;
                    }
                    if ((v43 & 1) != 0) {
                        v45 = (v44 & 0xffffffffffff0000) | 320;
                    } else {
                        v45 = (v43 & 2) == 0 ? ((uint32_t)(v43 < 4) << 7) + 128 : 64;
                    }
                L_b58:
                    v46 = (struct s_144e39ed0_36 *)v39->f0x0_64;
                    v46->f0x121a4_8 = 1;
                    sub_144e3a600(v46, (v45 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v45 | 1);
                }
            }
        }
        v47 = v9->f0x48_64;
        if (__builtin_expect(!!(v47 != 0), 0)) {
            v48 = (struct s_144e39ed0_34 *)a2->f0x20_64;
            v49 = a2->f0x28_64;
            if (v48 == NULL) {
                ((fn_t)v49)(v47, v11, 5, 1, 0);
            } else {
                if (v49 == (uint64_t)sub_144e89130) goto continue_b2;
                if (v49 != (uint64_t)sub_144e3ab20) {
                    ((fn_t)v49)(v48, v47, v11, 5, 1, 0);
                } else if (v11 != 0) {
                    v50 = (struct s_144e39ed0_35 *)v48->f0x8_64;
                    v51 = v50->f0x49_8;
                    if (v51 == 2) {
                        v52 = 2;
                    } else {
                        v52 = 0;
                    }
                    if (v51 == 3) {
                        v52 = 4;
                    }
                    if (__builtin_expect(!!((v52 & 3) != 0), 1)) {
                        v53 = v51;
                    } else {
                        if (v52 <= 3) {
                            v54 = 256;
                            goto L_b68;
                        }
                        v53 = 256;
                    }
                    if ((v52 & 1) != 0) {
                        v54 = (v53 & 0xffffffffffff0000) | 320;
                    } else {
                        v54 = (v52 & 2) == 0 ? ((uint32_t)(v52 < 4) << 7) + 128 : 64;
                    }
                L_b68:
                    v55 = (struct s_144e39ed0_36 *)v48->f0x0_64;
                    v55->f0x121a4_8 = 1;
                    sub_144e3a600(v55, (v54 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v54 | 1);
                }
            }
        }
        v56 = v9->f0x50_32;
        v57 = (struct s_144e39ed0_34 *)a2->f0x20_64;
        v58 = a2->f0x28_64;
        v59 = v9->f0x58_64;
        v60 = v7 * v56;
        if (__builtin_expect(!!(v57 == NULL), 0)) {
            ((fn_t)v58)(v59, v60, 5, 6, 0);
        } else {
            if (v58 == (uint64_t)sub_144e89130) goto continue_b2;
            if (v58 != (uint64_t)sub_144e3ab20) {
                ((fn_t)v58)(v57, v59, v60, 5, 6, 0);
            } else {
                if (v59 == 0 || v56 == 0) goto continue_b2;
                v61 = (struct s_144e39ed0_35 *)v57->f0x8_64;
                v62 = v61->f0x49_8;
                if (v62 == 2) {
                    v63 = 2;
                } else {
                    v63 = 0;
                }
                if (v62 == 3) {
                    v63 = 4;
                }
                if (__builtin_expect(!!((v63 & 3) != 0), 1)) {
                    v64 = v62;
                } else {
                    if (v63 <= 3) {
                        v65 = 256;
                        goto L_b18;
                    }
                    v64 = 256;
                }
                if ((v63 & 1) != 0) {
                    v65 = (v64 & 0xffffffffffff0000) | 320;
                } else {
                    v65 = (v63 & 2) == 0 ? ((uint32_t)(v63 < 4) << 7) + 128 : 64;
                }
            L_b18:
                v66 = (struct s_144e39ed0_36 *)v57->f0x0_64;
                v66->f0x121a4_8 = 1;
                sub_144e3a600(v66, (v65 & 0xffffffffffff0000) | 5, (uint32_t)(uint16_t)v65 | 6);
            }
        }
    continue_b2:
        v8 = v8 + 16;
    } while (v5 != v8);
    return sub_144e3a900(a2, v1, v2);
}

uint64_t sub_144e3a600(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144e3a610(a1 + 0x12300, a2, a3);
}

uint64_t sub_144e3a610(struct s_144e3a610_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8;
    uint16_t v3, v4;
    uint8_t v5;
    uint64_t v9;
    void *v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a2 & 0x3f;
    v2 = a3 & 0x3f;
    if (__builtin_expect(!!((uint16_t)v1 > 13), 1)) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(!(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)), 1)) {
            if (__builtin_expect(!!((uint16_t)v2 > 13), 1)) {
                v3 = v1;
                v4 = v2;
                goto L_b8;
            }
            v3 = v1;
            goto L_b6;
        }
        if ((uint16_t)(v1 - 3) < 2) {
            v3 = 2;
        } else {
            v3 = (uint32_t)((uint16_t)v1 == 12) ^ 9;
        }
    }
    if ((uint16_t)v2 > 13) {
        v4 = v2;
        goto L_b8;
    }
L_b6:
    if (__builtin_expect(!!(((uint32_t)0x3018 >> (a3 & 0x1f)) & 1), 0)) {
        if (__builtin_expect(!!((uint16_t)(v2 - 3) < 2), 1)) {
            v4 = 2;
        } else {
            v4 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
        }
    } else {
        v4 = v2;
    }
L_b8:
    local_60 = (uint64_t)&g_1475df0e8;
    v5 = *(uint8_t *)((void *)a1 - 107);
    v6 = (uint32_t)sub_144e3a780(v3, v5, 0);
    local_64 = v6;
    v7 = (uint32_t)sub_144e3a780(v4, v5, 0);
    local_68 = v7;
    v8 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v3, 0, 0);
    local_6c = v8;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v4, 0, 0);
    local_70 = v9;
    v10 = (void *)a1->f0x1b1b0_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        *(ptr_u *)local_58 = &local_64;
        *(ptr_u *)&local_58[8] = &local_68;
        *(ptr_u *)&local_58[24] = &local_70;
        *(ptr_u *)&local_58[32] = &local_60;
        *(ptr_u *)&local_58[16] = &local_6c;
        *(ptr_u *)&local_58[40] = a1;
        v9 = sub_144e3a8e0(a1, local_58);
    } else {
        *(uint128_u *)v10 = insert128(insert128(insert128((uint128_t)v6, v7, 32, 32), v8, 64, 32), (uint32_t)v9, 96, 32) | *(uint128_u *)v10;
    }
    return v9;
}

uint64_t sub_144e3a780(uint16_t a1, uint8_t a2, uint32_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 > 32), 0)) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 6: case 10:
        return 4096;
    case 1:
        return ((uint64_t)(a2 != 0) << 3) + 128;
    case 2: case 3: case 11: case 12: case 30:
        break;
    case 5:
        return 2048;
    case 7:
        return 4;
    case 8:
        return 8;
    case 9:
        return 4100;
    case 13: case 28:
        return 64;
    case 14: case 15: case 16: case 17: case 29:
        return 32;
    case 18:
        return 4128;
    case 19:
        return a3 == 0 ? (uint32_t)4096 : 32;
    case 20:
        return a3 == 0 ? (uint32_t)32 : 4096;
    case 21: case 27:
        return 0;
    case 22:
        return 16;
    case 23: case 24: case 25: case 26:
        return 512;
    case 31: case 32:
        return 1024;
    default:
        __unreachable();
    }
    return 1;
}

uint64_t sub_144e3a820(uint16_t a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 32) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        return 128;
    case 2: case 3: case 11: case 12: case 30:
        return 0;
    case 4:
        return 16;
    case 5:
        return 512;
    case 6:
        return 2;
    case 7:
        return 4;
    case 8:
        return 1;
    case 9:
        return 132;
    case 10:
        return 129;
    case 13: case 28:
        return 8;
    case 14: case 29:
        return 32;
    case 15:
        return 64;
    case 16:
        v2 = a2 == 0;
        break;
    case 17:
        v2 = a2 != 0;
        break;
    case 18:
        return 192;
    case 19:
        return a2 == 0 ? (uint32_t)192 : 32;
    case 20:
        return a2 == 0 ? (uint32_t)32 : 192;
    case 21: case 27:
        return 0x80000000;
    case 22:
        return 0x10000;
    case 23: case 25:
        return 2048;
    case 24: case 26:
        return 1024;
    case 31:
        return 8192;
    case 32:
        return 4096;
    default:
        __unreachable();
    }
    return (v2 << 5) + 32;
}

int32_t sub_144e3a8e0(struct s_140035d70_0 *a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140035d70(a1, &local_8);
}

uint64_t sub_144e3a900(struct s_144e3a900_0 *a1, struct s_144e3a900_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_20[12];

    *(ptr_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = a3;
    v1 = sub_144e3ab00(a1, local_20, sub_1435b73e0);
    if (a2 == NULL) {
        return v1;
    }
    v1 = a2->f0x4_32;
    v2 = *(uint64_u *)(g_14876fd10 + (v1 << 3));
    if (v2 == 0) {
        return v1;
    }
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v4)(v2, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v4)(v3, v2, local_20, 1, 0);
    }
    v5 = a2->f0x38_64;
    if (v5 != 0) {
        v6 = a2->f0x30_32;
        v7 = a1->f0x20_64;
        v8 = a1->f0x28_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            ((fn_t)v8)(v5, v6, 5, 6, 0);
        } else {
            ((fn_t)v8)(v7, v5, v6, 5, 6, 0);
        }
    }
    if (a2->f0x50_64 == 0) {
        v1 = sub_140035f60(a1->f0x0_64, a1->f0x8_64, *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3)));
        return v1;
    }
    v9 = a2->f0x48_64;
    v10 = a1->f0x20_64;
    v11 = a1->f0x28_64;
    v12 = (uint64_t)a2->f0x40_32 << 4;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        ((fn_t)v11)(v9, v12, 5, 5, 0);
    } else {
        ((fn_t)v11)(v10, v9, v12, 5, 5, 0);
    }
    v13 = a2->f0x60_32;
    v14 = a2->f0x50_64;
    v15 = a1->f0x20_64;
    v16 = a1->f0x28_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        ((fn_t)v16)(v14, v13, 5, 1, 0);
    } else {
        ((fn_t)v16)(v15, v14, v13, 5, 1, 0);
    }
    v17 = a2->f0x58_64;
    v18 = a1->f0x20_64;
    v19 = a1->f0x28_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        ((fn_t)v19)(v17, 32, 6, 6, 0);
    } else {
        ((fn_t)v19)(v18, v17, 32, 6, 6, 0);
    }
    v1 = sub_140035f60(a1->f0x0_64, a1->f0x8_64, *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3)));
    return v1;
}
