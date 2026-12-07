#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14166a200.h"

int32_t sub_14166a200(int32_t a1)
{
    uint32_t v1, v8, v9, v10, v11;
    uint128_t v2, v3, v4, v7;
    v256_t v5, v6;

    v1 = a1;
    v2 = (uint32_t)a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_add32x4(v3, u128(0xfffffc4fffffff08, 0xffffff20ffffff9f));
    if (__builtin_expect(!!((v_eq32x4(v4, v_umin32x4(v4, u128(0x1000000006, 0x1600000019))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return a1 - 32;
    }
    if (__builtin_expect(!!((uint32_t)(a1 - 963) < 9 || (uint32_t)(a1 - 1072) < 32), 0)) {
        return a1 - 32;
    }
    v5 = zext256_32((uint32_t)a1);
    v6 = v_add32x8(v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146164be0);
    if (__builtin_expect(!!(ne1_256(and256(v_eq32x8(v6, v_umin32x8(v6, *(v256_u *)&g_146164c00)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) || (uint32_t)(a1 - 582) < 10 || (uint32_t)(a1 - 984) < 24), 0)) {
        return (uint32_t)a1 & 0xfffffffe;
    }
    v7 = v_add32x4(v3, u128(0xfffffe4dfffffe51, 0xfffffe87fffffec7));
    if (__builtin_expect(!!((v_eq32x4(v7, v_umin32x4(v7, u128(0x300000001, 0x50000000f))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (uint32_t)(a1 - 461) < 16), 0)) {
        return (uint32_t)(a1 - 1) | 1;
    }
    if (__builtin_expect(!!(((uint32_t)a1 & 0xfffffff0) == 1104), 0)) {
        return a1 - 80;
    }
    if (a1 <= 446) {
        if (__builtin_expect(!!(a1 > 409), 0)) {
            if (a1 <= 428) {
                if (__builtin_expect(!!(a1 == 410), 0)) {
                    return 573;
                }
                if (a1 == 414) {
                    return 544;
                }
                if (a1 != 424) {
                    return v1;
                }
                return 423;
            }
            if (__builtin_expect(!!(a1 > 440), 0)) {
                if (a1 == 441) {
                    return 440;
                }
                if (a1 != 445) {
                    return v1;
                }
                return 444;
            }
            if (a1 == 429) {
                return 428;
            }
            if (a1 != 432) {
                return v1;
            }
            return 431;
        }
        if (a1 <= 391) {
            if (a1 == 223) {
                return 7838;
            }
            if (a1 == 255) {
                return 376;
            }
            if (__builtin_expect(!!(a1 == 384), 0)) {
                v1 = 579;
            }
            return v1;
        }
        if (__builtin_expect(!!(a1 > 401), 0)) {
            if (a1 == 402) {
                return 401;
            }
            if (a1 != 409) {
                return v1;
            }
            return 408;
        }
        if (a1 == 392) {
            return 391;
        }
        if (a1 != 396) {
            return v1;
        }
        return 395;
    }
    if (a1 <= 571) {
        if (a1 <= 459) {
            if (a1 == 447) {
                return 503;
            }
            if (a1 == 454) {
                return 452;
            }
            if (a1 != 457) {
                return v1;
            }
            return 455;
        }
        if (a1 > 498) {
            if (a1 == 499) {
                return 497;
            }
            if (a1 != 501) {
                return v1;
            }
            return 500;
        }
        if (a1 == 460) {
            return 458;
        }
        if (a1 != 477) {
            return v1;
        }
        return 398;
    }
    if (a1 <= 880) {
        if (a1 == 572) {
            return 571;
        }
        if (a1 == 578) {
            return 577;
        }
        if (a1 != 658) {
            return v1;
        }
        return 439;
    }
    if (a1 > 971) {
        v8 = a1 - 972;
        if (v8 < 12) {
            switch ((uint64_t)v8) {
            case 0:
                return 908;
            case 1:
                return 910;
            case 2:
                return 911;
            case 3: case 4: case 6: case 7: case 8: case 9: case 10:
                return v1;
            case 5:
                return 1012;
            case 11:
                return 975;
            default:
                __unreachable();
            }
        }
        v9 = a1 - 1010;
        if (v9 > 9) {
            return v1;
        }
        switch ((uint64_t)v9) {
        case 0:
            return 1017;
        case 1:
            return 895;
        case 2: case 3: case 4: case 5: case 7: case 8:
            return v1;
        case 6:
            return 1015;
        case 9:
            return 1018;
        default:
            __unreachable();
        }
    }
    v10 = a1 - 881;
    if (v10 >= 13) {
        v11 = a1 - 940;
        if (v11 > 3) {
            return v1;
        }
        switch ((uint64_t)v11) {
        case 0:
            return 902;
        case 1:
            return 904;
        case 2:
            return 905;
        case 3:
            return 906;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v10) {
    case 0:
        return 880;
    case 1: case 3: case 4: case 5: case 7: case 8: case 9:
        return v1;
    case 2:
        return 882;
    case 6:
        return 886;
    case 10:
        return 1021;
    case 11:
        return 1022;
    case 12:
        return 1023;
    default:
        __unreachable();
    }
}
