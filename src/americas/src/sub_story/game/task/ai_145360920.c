#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145360920.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_145360920(void *a1, void *a2, struct s_145360920_2 *a3, struct s_145360920_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbx;
    struct s_145360920_33 *v1;
    uint64_t v2, v3, v4, v6, v9, v15, v16, v20, v21;
    struct s_145360920_32 *v5;
    void *v7, *v10, *v13, *v17, *v18, *v22;
    uint32_t v8, v11, v14, v19;
    uint8_t v12;

    v1 = (struct s_145360920_33 *)a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_145360920_32 *)a9;
    *(v256_u *)((void *)v5 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)&v5->f0x40_32 = v256(0, 0, 0, 0);
    *(v256_u *)&v5->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = (rbx & 0xffffffffffffff00) | ((a4 != NULL) & ((a2 != NULL) & (a1 != NULL)));
    if (a2 != NULL) {
        v7 = a2 + 16;
        v5->f0x0_64 = (uint64_t)a1 + 8;
        v5->f0x8_64 = (uint64_t)v7;
        v5->f0x44_32 = *(uint32_u *)(a2 + 12);
        v8 = *(uint32_u *)(a2 + 8);
        v5->f0x40_32 = v8 - 1;
        if (v8 != 1) {
            v9 = 0;
            do {
                v10 = v7 + (v9 << 2);
                v11 = *(uint32_u *)v10;
                v12 = (uint8_t)sub_145360ad0((uint8_t)(v11 >> 24));
                v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (v12 != 255));
                *(uint32_u *)v10 = ((uint32_t)v12 << 24) | (v11 & 0xffffff);
                v9 = v9 + 1;
            } while (v9 < v5->f0x40_32);
        }
    }
    if (a3 != NULL) {
        v13 = (void *)a3 + 12;
        v5->f0x28_64 = (uint64_t)v13;
        v14 = a3->f0x8_32;
        v5->f0x48_16 = v14;
        v15 = (uint64_t)v14 & 0xffff;
        v16 = 0;
        while (v15 != v16) {
            v17 = v13 + (v16 << 3);
            *(uint16_u *)v17 = (uint8_t)sub_145360cf0(*(uint16_u *)v17);
            v16 = v16 + 1;
        }
    }
    if (a4 != NULL) {
        v18 = (void *)a4 + 12;
        v5->f0x30_64 = (uint64_t)v18;
        v19 = a4->f0x8_32;
        v5->f0x4a_16 = v19;
        v20 = (uint64_t)v19 & 0xffff;
        v21 = 0;
        while (v20 != v21) {
            v22 = v18 + (v21 << 3);
            *(uint16_u *)v22 = (uint8_t)sub_145360cf0(*(uint16_u *)v22);
            v21 = v21 + 1;
        }
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5->f0x20_64 = v4 + 12;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5->f0x18_64 = v3 + 12;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5->f0x10_64 = v2 + 12;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v5->f0x38_64 = (uint64_t)v1 + 12;
        v5->f0x4c_16 = v1->f0x8_16;
    }
    sub_145361030(v5);
    return v6;
}

int8_t sub_145360ad0(uint8_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;
    void *v5;

    v1 = a1;
    v2 = 255;
    v3 = v1 - 32;
    if (v3 > 81) {
        v4 = v1 - 128;
        if (__builtin_expect(!!(v4 < 7), 0)) {
            switch ((uint64_t)v4) {
            case 0:
                v5 = (void *)&g_146681600;
                break;
            case 1:
                v5 = (void *)&g_146681608;
                break;
            case 2:
                v5 = (void *)&g_146681610;
                break;
            case 3:
                v5 = (void *)&g_146681618;
                break;
            case 4:
                v5 = (void *)&g_146681628;
                break;
            case 5:
                v5 = (void *)&g_146681630;
                break;
            case 6:
                v5 = (void *)&g_146681638;
                break;
            default:
                __unreachable();
            }
        } else {
            if (__builtin_expect(!!(a1 != 255), 0)) {
                return v2;
            }
            v5 = (void *)&g_146681620;
        }
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v5 = (void *)&g_1466814f0;
            break;
        case 1:
            v5 = (void *)&g_1466814f8;
            break;
        case 2:
            v5 = (void *)&g_146681500;
            break;
        case 3:
            v5 = (void *)&g_146681508;
            break;
        case 4:
            v5 = (void *)&g_146681510;
            break;
        case 5:
            v5 = (void *)&g_146681518;
            break;
        case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 45: case 46: case 47: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 68: case 69: case 70: case 71: case 73: case 74: case 75: case 76: case 77: case 78: case 79:
            return v2;
        case 32:
            v5 = (void *)&g_146681520;
            break;
        case 33:
            v5 = (void *)&g_146681528;
            break;
        case 34:
            v5 = (void *)&g_146681530;
            break;
        case 35:
            v5 = (void *)"\tC";
            break;
        case 36:
            v5 = (void *)"\nD";
            break;
        case 37:
            v5 = (void *)&g_146681548;
            break;
        case 38:
            v5 = (void *)&g_146681550;
            break;
        case 39:
            v5 = (void *)"\rG";
            break;
        case 40:
            v5 = (void *)&g_146681560;
            break;
        case 41:
            v5 = (void *)&g_146681568;
            break;
        case 42:
            v5 = (void *)&g_146681570;
            break;
        case 43:
            v5 = (void *)&g_146681578;
            break;
        case 44:
            v5 = (void *)&g_146681580;
            break;
        case 48:
            v5 = (void *)&g_146681588;
            break;
        case 49:
            v5 = (void *)&g_146681590;
            break;
        case 50:
            v5 = (void *)&g_146681598;
            break;
        case 51:
            v5 = (void *)&g_1466815a0;
            break;
        case 52:
            v5 = (void *)&g_1466815a8;
            break;
        case 53:
            v5 = (void *)&g_1466815b0;
            break;
        case 54:
            v5 = (void *)&g_1466815b8;
            break;
        case 55:
            v5 = (void *)&g_1466815c0;
            break;
        case 64:
            v5 = (void *)&g_1466815c8;
            break;
        case 65:
            v5 = (void *)&g_1466815d0;
            break;
        case 66:
            v5 = (void *)&g_1466815d8;
            break;
        case 67:
            v5 = (void *)&g_1466815e0;
            break;
        case 72:
            v5 = (void *)&g_1466815e8;
            break;
        case 80:
            v5 = (void *)" p";
            break;
        case 81:
            v5 = (void *)"!q";
            break;
        default:
            __unreachable();
        }
    }
    return *(uint8_t *)v5;
}

int8_t sub_145360cf0(uint16_t a1)
{
    uint8_t v1;
    int32_t v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = 255;
    if (a1 > 767) {
        if (__builtin_expect(!!(a1 < 1280), 1)) {
            v2 = (uint32_t)a1 - 768;
            if (v2 > 5) {
                return v1;
            }
            switch ((uint64_t)v2) {
            case 0:
                v3 = (void *)&g_146681458;
                break;
            case 1:
                v3 = (void *)&g_14668145c;
                break;
            case 2:
                v3 = (void *)&g_146681460;
                break;
            case 3:
                v3 = (void *)&g_146681464;
                break;
            case 4:
                v3 = (void *)&g_146681468;
                break;
            case 5:
                v3 = (void *)&g_14668146c;
                break;
            default:
                __unreachable();
            }
        } else if (a1 > 1535) {
            if (__builtin_expect(!!(a1 > 1791), 0)) {
                if (a1 > 2047) {
                    if (a1 > 2049) {
                        if (a1 == 2050) {
                            v3 = (void *)&g_1466814e4;
                        } else {
                            if (a1 != 2304) {
                                return v1;
                            }
                            v3 = (void *)&g_1466814e8;
                        }
                    } else if (a1 == 2048) {
                        v3 = (void *)&g_1466814dc;
                    } else {
                        if (a1 != 2049) {
                            return v1;
                        }
                        v3 = (void *)&g_1466814e0;
                    }
                } else {
                    v4 = (uint32_t)a1 - 1792;
                    if (v4 > 8) {
                        return v1;
                    }
                    switch ((uint64_t)v4) {
                    case 0:
                        v3 = (void *)&g_1466814b8;
                        break;
                    case 1:
                        v3 = (void *)&g_1466814bc;
                        break;
                    case 2:
                        v3 = (void *)&g_1466814c0;
                        break;
                    case 3:
                        v3 = (void *)&g_1466814c4;
                        break;
                    case 4:
                        v3 = (void *)&g_1466814c8;
                        break;
                    case 5:
                        v3 = (void *)&g_1466814cc;
                        break;
                    case 6:
                        v3 = (void *)&g_1466814d0;
                        break;
                    case 7:
                        v3 = (void *)&g_1466814d4;
                        break;
                    case 8:
                        v3 = (void *)&g_1466814d8;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v5 = (uint32_t)a1 - 1536;
                if (v5 > 8) {
                    return v1;
                }
                switch ((uint64_t)v5) {
                case 0:
                    v3 = (void *)&g_146681494;
                    break;
                case 1:
                    v3 = (void *)&g_146681498;
                    break;
                case 2:
                    v3 = (void *)&g_14668149c;
                    break;
                case 3:
                    v3 = (void *)&g_1466814a0;
                    break;
                case 4:
                    v3 = (void *)&g_1466814a4;
                    break;
                case 5:
                    v3 = (void *)&g_1466814a8;
                    break;
                case 6:
                    v3 = (void *)&g_1466814ac;
                    break;
                case 7:
                    v3 = (void *)&g_1466814b0;
                    break;
                case 8:
                    v3 = (void *)&g_1466814b4;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v6 = (uint32_t)a1 - 1280;
            if (v6 > 8) {
                return v1;
            }
            switch ((uint64_t)v6) {
            case 0:
                v3 = (void *)&g_146681470;
                break;
            case 1:
                v3 = (void *)&g_146681474;
                break;
            case 2:
                v3 = (void *)&g_146681478;
                break;
            case 3:
                v3 = (void *)&g_14668147c;
                break;
            case 4:
                v3 = (void *)&g_146681480;
                break;
            case 5:
                v3 = (void *)&g_146681484;
                break;
            case 6:
                v3 = (void *)&g_146681488;
                break;
            case 7:
                v3 = (void *)&g_14668148c;
                break;
            case 8:
                v3 = (void *)&g_146681490;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v7 = (uint64_t)a1 - 256;
        if (__builtin_expect(!!(v7 > 4), 1)) {
            v8 = (uint32_t)a1 - 512;
            if (v8 > 4) {
                return v1;
            }
            switch ((uint64_t)v8) {
            case 0:
                v3 = (void *)&g_146681444;
                break;
            case 1:
                v3 = (void *)&g_146681448;
                break;
            case 2:
                v3 = (void *)&g_14668144c;
                break;
            case 3:
                v3 = (void *)&g_146681450;
                break;
            case 4:
                v3 = (void *)&g_146681454;
                break;
            default:
                __unreachable();
            }
        } else {
            switch ((uint64_t)v7) {
            case 0:
                v3 = (void *)&g_146681430;
                break;
            case 1:
                v3 = (void *)&g_146681434;
                break;
            case 2:
                v3 = (void *)&g_146681438;
                break;
            case 3:
                v3 = (void *)&g_14668143c;
                break;
            case 4:
                v3 = (void *)&g_146681440;
                break;
            default:
                __unreachable();
            }
        }
    }
    return *(uint8_t *)v3;
}

void sub_145361030(struct s_145361030_0 *a1)
{
    uint16_t v1, v29;
    void *v2, *v7, *v11, *v17, *v22, *v27, *v30, *v34, *v41, *v46, *v51;
    bool v3, v31;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26,
        v28, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49, v50, v52;

    v1 = a1->f0x48_16;
    v2 = (void *)a1->f0x28_64;
    a1->f0x4e_32 = 0;
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            if (__builtin_expect(!!(*(uint16_u *)(v2 + (v4 << 3)) < 5), 0)) {
                a1->f0x4e_16 = v4;
                goto L_b5;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v4 = 0;
L_b5:
    if ((uint16_t)v4 < v1) {
        v5 = (uint16_t)v4;
        v6 = v1 - v5;
        v7 = v2 + (v5 << 3);
        v8 = 0;
        while (*(uint16_u *)(v7 + (v8 << 3)) <= 4) {
            v8 = v8 + 1;
            a1->f0x50_16 = v8;
            if (v6 == v8) break;
        }
    }
    a1->f0x58_32 = 0;
    if (!v3) {
        v9 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v2 + (v9 << 3)) - 10) < 6) {
                a1->f0x58_16 = v9;
                goto L_b14;
            }
            v9 = v9 + 1;
        } while (v1 != v9);
    }
    v9 = 0;
L_b14:
    v10 = (uint16_t)v9;
    v11 = v2 + (v10 << 3);
    if (__builtin_expect(!!((uint16_t)v9 >= v1), 0)) {
        v12 = 0;
    } else {
        v13 = v1 - v10;
        v12 = 0;
        while ((uint16_t)(*(uint32_u *)(v11 + (v12 << 3)) - 10) <= 5) {
            v12 = v12 + 1;
            a1->f0x5a_16 = v12;
            if (v13 == v12) break;
        }
    }
    a1->f0x5c_32 = (uint32_t)sub_144dd1900(v11, (uint32_t)(uint16_t)v12 << 3, 0);
    a1->f0x60_32 = 0;
    if (v3) {
        v14 = 0;
    } else {
        v14 = 0;
        while ((uint16_t)(*(uint32_u *)(v2 + (v14 << 3)) - 16) >= 9) {
            v14 = v14 + 1;
            if (v1 == v14) {
                v14 = 0;
                goto L_b23;
            }
        }
        a1->f0x60_16 = v14;
    }
L_b23:
    if ((uint16_t)v14 < v1) {
        v15 = (uint16_t)v14;
        v16 = v1 - v15;
        v17 = v2 + (v15 << 3);
        v18 = 0;
        while ((uint16_t)(*(uint32_u *)(v17 + (v18 << 3)) - 16) <= 8) {
            v18 = v18 + 1;
            a1->f0x62_16 = v18;
            if (v16 == v18) break;
        }
    }
    a1->f0x64_32 = 0;
    if (!v3) {
        v19 = 0;
        do {
            if (__builtin_expect(!!((uint16_t)(*(uint32_u *)(v2 + (v19 << 3)) - 25) < 9), 0)) {
                a1->f0x64_16 = v19;
                goto L_b32;
            }
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v19 = 0;
L_b32:
    if ((uint16_t)v19 < v1) {
        v20 = (uint16_t)v19;
        v21 = v1 - v20;
        v22 = v2 + (v20 << 3);
        v23 = 0;
        while ((uint16_t)(*(uint32_u *)(v22 + (v23 << 3)) - 25) < 9) {
            v23 = v23 + 1;
            a1->f0x66_16 = v23;
            if (v21 == v23) break;
        }
    }
    a1->f0x68_32 = 0;
    if (!v3) {
        v24 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v2 + (v24 << 3)) - 34) < 9) {
                a1->f0x68_16 = v24;
                goto L_b40;
            }
            v24 = v24 + 1;
        } while (v1 != v24);
    }
    v24 = 0;
L_b40:
    if ((uint16_t)v24 < v1) {
        v25 = (uint16_t)v24;
        v26 = v1 - v25;
        v27 = v2 + (v25 << 3);
        v28 = 0;
        while ((uint16_t)(*(uint32_u *)(v27 + (v28 << 3)) - 34) < 9) {
            v28 = v28 + 1;
            a1->f0x6a_16 = v28;
            if (v26 == v28) break;
        }
    }
    v29 = a1->f0x4a_16;
    v30 = (void *)a1->f0x30_64;
    a1->f0x6c_32 = 0;
    v31 = v29 == 0;
    if (!v31) {
        v32 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v30 + (v32 << 3)) - 10) < 6) {
                a1->f0x6c_16 = v32;
                goto L_b48;
            }
            v32 = v32 + 1;
        } while (v29 != v32);
    }
    v32 = 0;
L_b48:
    v33 = (uint16_t)v32;
    v34 = v30 + (v33 << 3);
    if (__builtin_expect(!!((uint16_t)v32 >= v29), 0)) {
        v35 = 0;
    } else {
        v36 = v29 - v33;
        v37 = 0;
        while ((uint16_t)(*(uint32_u *)(v34 + (v37 << 3)) - 10) <= 5) {
            v37 = v37 + 1;
            a1->f0x6e_16 = v37;
            if (v36 == v37) break;
        }
        v35 = (uint32_t)(uint16_t)v37 << 3;
    }
    a1->f0x70_32 = (uint32_t)sub_144dd1900(v34, v35, 1);
    a1->f0x74_32 = 0;
    if (!v31) {
        v38 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v30 + (v38 << 3)) - 16) < 9) {
                a1->f0x74_16 = v38;
                goto L_b58;
            }
            v38 = v38 + 1;
        } while (v29 != v38);
    }
    v38 = 0;
L_b58:
    if ((uint16_t)v38 < v29) {
        v39 = (uint16_t)v38;
        v40 = v29 - v39;
        v41 = v30 + (v39 << 3);
        v42 = 0;
        while ((uint16_t)(*(uint32_u *)(v41 + (v42 << 3)) - 16) <= 8) {
            v42 = v42 + 1;
            a1->f0x76_16 = v42;
            if (v40 == v42) break;
        }
    }
    a1->f0x78_32 = 0;
    if (!v31) {
        v43 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v30 + (v43 << 3)) - 25) < 9) {
                a1->f0x78_16 = v43;
                goto L_b67;
            }
            v43 = v43 + 1;
        } while (v29 != v43);
    }
    v43 = 0;
L_b67:
    if ((uint16_t)v43 < v29) {
        v44 = (uint16_t)v43;
        v45 = v29 - v44;
        v46 = v30 + (v44 << 3);
        v47 = 0;
        while ((uint16_t)(*(uint32_u *)(v46 + (v47 << 3)) - 25) < 9) {
            v47 = v47 + 1;
            a1->f0x7a_16 = v47;
            if (v45 == v47) break;
        }
    }
    a1->f0x7c_32 = 0;
    if (!v31) {
        v48 = 0;
        do {
            if ((uint16_t)(*(uint32_u *)(v30 + (v48 << 3)) - 34) < 9) {
                a1->f0x7c_16 = v48;
                goto L_b75;
            }
            v48 = v48 + 1;
        } while (v29 != v48);
    }
    v48 = 0;
L_b75:
    if ((uint16_t)v48 >= v29) {
        return;
    }
    v49 = (uint16_t)v48;
    v50 = v29 - v49;
    v51 = v30 + (v49 << 3);
    v52 = 0;
    while ((uint16_t)(*(uint32_u *)(v51 + (v52 << 3)) - 34) < 9) {
        v52 = v52 + 1;
        a1->f0x7e_16 = v52;
        if (v50 == v52) break;
    }
    return;
}
