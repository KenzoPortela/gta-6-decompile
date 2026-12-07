#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115c2a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/audio/audio_14115c840.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c19f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_14115c2a0(void *a1, void *a2, struct s_14115c2a0_2 *a3, struct s_14115c2a0_3 *a4)
{
    uint32_t v1, v2, v9, v11, v12, v13, v14, v15, v17, v19, v21, v24, v25, v26, v28, v29, v30, v34, v35,
        v36;
    int32_t v3;
    uint64_t v4;
    double v5, v6, v16, v18, v27, v31, v32;
    struct s_14115c2a0_32 *v7;
    struct s_14115c2a0_33 *v8;
    uint8_t v10;
    bool v20, v33;
    struct s_14115c2a0_34 *v22;
    struct s_14115c2a0_35 *v23;
    uint8_t local_81;
    uint8_t local_80[8];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == (a4->f0x0_32 & 0x1f)) {
        v2 = v1 - 2;
        if (v2 <= 8) {
            switch ((uint64_t)v2) {
            case 0:
                v3 = a3->f0x10_32;
                *(uint32_u *)a2 = (uint32_t)(v3 >= (int32_t)a4->f0x10_32) + 1;
                v4 = (uint32_t)v3;
                *(uint8_t *)a1 = 1;
                return v4;
            case 1:
                v4 = 2 - (uint32_t)(a3->f0x10_32 < a4->f0x10_32);
                break;
            case 2:
                v5 = as_f64(a3->f0x10_64);
                if ((((~as_u64(v5) & 0x7ff0000000000000) == 0) & (as_u64(v5) << 12 != 0)) != 0) {
                    v4 = 0;
                } else {
                    v6 = as_f64(a4->f0x10_64);
                    if ((((~as_u64(v6) & 0x7ff0000000000000) == 0) & ((as_u64(v6) & 0xfffffffffffff) != 0)) != 0) {
                        v4 = 0;
                    } else {
                        v4 = (uint32_t)!(v6 > v5) + 1;
                    }
                }
                break;
            case 3: case 4: case 5: case 6: case 7:
                goto L_14115c2d6;
            case 8:
                v7 = (struct s_14115c2a0_32 *)a3->f0x10_64;
                if (v7 == NULL) goto L_14115c2d6;
                if (a4->f0x10_64 == 0) goto L_14115c2d6;
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v8 = (struct s_14115c2a0_33 *)a4->f0x10_64;
                v9 = v8->f0x18_32;
                v8->f0x18_32 = v9 + 1;
                v10 = (uint8_t)sub_1445c19f0(v7, v8);
                *(uint32_u *)a2 = 2 - (uint32_t)v10;
                *(uint8_t *)a1 = 1;
                v8->f0x18_32 = v9;
                if (v9 != 0) {
                    v4 = v10;
                } else {
                    v4 = sub_140d0a190(v8, __noarg);
                }
                v11 = v7->f0x18_32;
                v7->f0x18_32 = v11 - 1;
                if (v11 != 1) {
                    return v4;
                }
                return sub_140d0a190(v7, __noarg);
            default:
                __unreachable();
            }
            *(uint32_u *)a2 = v4;
            *(uint8_t *)a1 = 1;
            return v4;
        }
    }
L_14115c2d6:
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_78[8] = 0;
    sub_14115c840(a3, local_80, local_58);
    if (*(uint8_t *)local_80 == 0) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_14115c840(a4, local_80, local_78);
        if (*(uint8_t *)local_80 == 0) {
            *(uint8_t *)a1 = 0;
        } else {
            v12 = *(uint32_u *)local_58;
            v13 = v12 & 0x1f;
            if (v13 == (*(uint32_u *)local_78 & 0x1f)) {
                v14 = v13 - 2;
                if (v14 <= 8) {
                    switch ((uint64_t)v14) {
                    case 0:
                        *(uint32_u *)a2 = (uint32_t)(*(int32_u *)&local_58[16] >= *(int32_u *)&local_78[16]) + 1;
                        *(uint8_t *)a1 = 1;
                        goto L_b17;
                    case 1:
                        v15 = 2 - (uint32_t)(*(uint32_u *)&local_58[16] < *(uint32_u *)&local_78[16]);
                        *(uint32_u *)a2 = v15;
                        *(uint8_t *)a1 = 1;
                        goto L_b17;
                    case 2:
                        v16 = *(double_u *)&local_58[16];
                        if ((((~as_u64(v16) & 0x7ff0000000000000) == 0) & (as_u64(v16) << 12 != 0)) != 0) {
                            v17 = 0;
                            *(uint32_u *)a2 = v17;
                            *(uint8_t *)a1 = 1;
                            goto L_b17;
                        }
                        v18 = *(double_u *)&local_78[16];
                        if ((((~as_u64(v18) & 0x7ff0000000000000) == 0) & ((as_u64(v18) & 0xfffffffffffff) != 0)) != 0) {
                            v19 = 0;
                            *(uint32_u *)a2 = v19;
                            *(uint8_t *)a1 = 1;
                            goto L_b17;
                        }
                        v20 = !(v18 > v16);
                        v21 = (uint32_t)v20 + 1;
                        *(uint32_u *)a2 = v21;
                        goto L_b16;
                    case 3: case 4: case 5: case 6: case 7:
                        break;
                    case 8:
                        v22 = *(ptr_u *)&local_58[16];
                        if (v22 == NULL) goto L_14115c7ba;
                        v23 = *(ptr_u *)&local_78[16];
                        if (v23 == NULL) goto L_14115c7ba;
                        v22->f0x18_32 = v22->f0x18_32 + 1;
                        v24 = v23->f0x18_32;
                        v23->f0x18_32 = v24 + 1;
                        *(uint32_u *)a2 = 2 - (uint32_t)(uint8_t)sub_1445c19f0(v22, v23);
                        *(uint8_t *)a1 = 1;
                        v23->f0x18_32 = v24;
                        if (v24 == 0) {
                            sub_140d0a190(v23, __noarg);
                        }
                        v25 = v22->f0x18_32;
                        v22->f0x18_32 = v25 - 1;
                        if (v25 != 1) goto L_b17;
                        sub_140d0a190(v22, __noarg);
                        goto L_b17;
                    default:
                        __unreachable();
                    }
                }
            }
            if (v13 == 2) {
                v26 = v12;
                v27 = (double)*(int32_u *)&local_58[16];
                goto L_b6;
            }
            if (v13 <= 4) {
                switch ((uint64_t)v13) {
                case 0:
                    v26 = v12;
                    v27 = as_f64(0xfff8000000000000);
                    goto L_b6;
                case 1:
                    if (*(uint8_t *)&local_58[16] != 0) {
                        v26 = v12;
                        v27 = 1.0;
                        goto L_b6;
                    }
                    v26 = v12;
                    v27 = 0.0;
                    goto L_b6;
                case 2:
                    break;
                case 3:
                    v26 = v12;
                    v27 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_58[16];
                    goto L_b6;
                case 4:
                    v26 = v12;
                    v27 = *(double_u *)&local_58[16];
                    goto L_b6;
                default:
                    __unreachable();
                }
            }
        L_14115c7ba:
            sub_140d41040(local_58, &local_81, local_80, v13);
            if ((local_81 & 1) == 0) {
                *(uint8_t *)a1 = 0;
                goto L_b17;
            }
            v26 = *(uint32_u *)local_58;
            v27 = *(double_u *)local_80;
        L_b6:
            if ((v26 & 0x1e) > 9) {
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(local_58);
                } else {
                    sub_145282af0(local_58);
                }
            }
            *(uint32_u *)local_58 = (*(uint32_u *)local_58 & 0xffffffe0) | 4;
            v28 = *(uint32_u *)local_78;
            *(double_u *)&local_58[16] = v27;
            v29 = v28 & 0x1f;
            if (v29 > 4) {
                sub_140d41040(local_78, &local_81, local_80, v29);
                if ((local_81 & 1) == 0) {
                    *(uint8_t *)a1 = 0;
                    goto L_b17;
                }
                v30 = *(uint32_u *)local_78;
                v31 = *(double_u *)local_80;
            } else {
                switch ((uint64_t)v29) {
                case 0:
                    v30 = v28;
                    v31 = as_f64(0xfff8000000000000);
                    break;
                case 1:
                    if (*(uint8_t *)&local_78[16] != 0) {
                        v30 = v28;
                        v31 = 1.0;
                    } else {
                        v30 = v28;
                        v31 = 0.0;
                    }
                    break;
                case 2:
                    v30 = v28;
                    v31 = (double)*(int32_u *)&local_78[16];
                    break;
                case 3:
                    v30 = v28;
                    v31 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_78[16];
                    break;
                case 4:
                    v30 = v28;
                    v31 = *(double_u *)&local_78[16];
                    break;
                default:
                    __unreachable();
                }
            }
            if ((v30 & 0x1e) > 9) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(local_78);
                } else {
                    sub_145282af0(local_78);
                }
            }
            *(uint32_u *)local_78 = (*(uint32_u *)local_78 & 0xffffffe0) | 4;
            v32 = *(double_u *)&local_58[16];
            *(double_u *)&local_78[16] = v31;
            if ((((~as_u64(v32) & 0x7ff0000000000000) == 0) & (as_u64(v32) << 12 != 0)) == 0) {
                if ((((as_u64(v31) & 0xfffffffffffff) == 0) | ((~as_u64(v31) & 0x7ff0000000000000) != 0)) != 0) {
                    v33 = !(v31 > v32);
                    v34 = (uint32_t)v33 + 1;
                    *(uint32_u *)a2 = v34;
                    goto L_b16;
                }
            }
            *(uint32_u *)a2 = 0;
            *(uint8_t *)a1 = 1;
            goto L_b17;
        L_b16:
            *(uint8_t *)a1 = 1;
        }
    }
L_b17:
    v35 = *(uint32_u *)local_78;
    if ((v35 & 0x1e) > 9) {
        if ((v35 >> 9) & 1) {
            sub_141a1bbd0(local_78);
        } else {
            sub_145282af0(local_78);
        }
    }
    v36 = *(uint32_u *)local_58;
    if ((v36 & 0x1e) <= 9) {
        return v36;
    }
    if ((v36 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_58,   &v4);
        return v4;
    }
    v4 = sub_145282af0(local_58);
    return v4;
}
