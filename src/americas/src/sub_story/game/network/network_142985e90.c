#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142985e90.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/network/network_14166a200.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14221fb70.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/network/network_145ea7d90.h"
#include "americas/src/sub_story/game/audio/audio_145ea8950.h"

void sub_142985e90(void *a1, void *a2)
{
    if ((uint64_t)a1 < (uint64_t)a2) {
        while (*(uint8_t *)a1 != 0) {
            *(uint8_t *)a1 = 42;
            a1 = a1 + 1;
            if (a1 == a2) break;
        }
    }
    return;
}

uint64_t sub_142985eb0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;
    bool v3;
    uint8_t v4;
    int32_t v5;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)a1 == a2), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (__builtin_expect(!!((int32_t)a1 < 56), 0)) {
        if (__builtin_expect(!!((uint32_t)a1 == 49), 1)) {
            v2 = a2 - 49;
            if (v2 > 59) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (uint64_t)0x900000000000001 >> ((uint8_t)v2 & 0x3f);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint32_t)a1 == 52) {
            v3 = a2 == 97;
            v4 = a2 == 52;
            v1 = (rax & 0xffffffffffffff00) | (v3 | v4);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    } else {
        if ((uint32_t)a1 == 56) {
            v3 = a2 == 56;
            v4 = a2 == 98;
            v1 = (rax & 0xffffffffffffff00) | (v3 | v4);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint32_t)a1 == 108 || (uint32_t)a1 == 105) {
            v2 = a2 - 49;
            if (v2 > 59) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (uint64_t)0x900000000000001 >> ((uint8_t)v2 & 0x3f);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((((uint32_t)a1 != 42) & (a2 != 42)) != 0) {
        v1 = 0;
    } else {
        v5 = *(uint32_u *)a3;
        if (v5 < 1) {
            v1 = 0;
        } else {
            *(uint32_u *)a3 = v5 - 1;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_142985f30(void *a1, void *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v12, *v16, *v17, *v19, *v20;
    uint32_t v2, v8, v11, v15, v18;
    int32_t v3, v4, v5, v10, v13;
    uint64_t v6, v7, v14;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = (void *)a6;
    *(uint32_u *)a5 = 0;
    *(uint32_u *)v1 = 0;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (*(uint8_t *)a1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (*(uint8_t *)a2 == 0) {
        return (uint64_t)a1;
    }
    v2 = (a3 > 2 ? a3 : 2) - 2;
    local_54 = 0;
    *(uint32_u *)local_48 = v2;
    *(uint32_u *)&local_48[4] = v2;
    local_4c = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (*(uint8_t *)(a2 + v3) == 0) break;
        v6 = sub_14221f7d0(a1, &local_54);
        local_50 = v3;
        v7 = sub_14221f7d0(a2, &local_50);
        if (v3 != 0) {
            if (a4 == 1) {
                if ((uint8_t)sub_14221fc20((uint32_t)v6) != 0) {
                    v8 = 1;
                    v9 = (void *)a6;
                    *(uint32_u *)v9 = *(uint32_u *)v9 + v8;
                    v10 = local_54;
                    goto continue_b16;
                }
            }
            if ((((uint32_t)v6 == 46) & ((uint32_t)v7 != 46)) != 0) {
                v11 = 1;
                v12 = (void *)a6;
                *(uint32_u *)v12 = *(uint32_u *)v12 + v11;
                v10 = local_54;
                goto continue_b16;
            }
        }
        v13 = local_50;
        if ((uint8_t)sub_142985eb0((uint32_t)v6, (uint32_t)v7, local_48) == 0) {
            v14 = sub_14221f8e0(a1, &local_4c);
            v15 = local_4c;
            v16 = (void *)a6;
            *(uint32_u *)local_48 = *(uint32_u *)&local_48[4];
            v17 = (void *)a5;
            local_54 = v15;
            *(uint32_u *)v16 = 0;
            v3 = 0;
            v5 = v15;
            *(uint32_u *)v17 = *(uint32_u *)v17 + (uint32_t)v14;
            v10 = local_54;
        } else {
            v18 = local_54;
            v19 = (void *)a6;
            *(uint32_u *)v19 = *(uint32_u *)v19 + (v18 - v4);
            if (*(uint8_t *)(a2 + v13) == 0) {
                a1 = a1 + v5;
                return (uint64_t)a1;
            }
            v10 = v18;
            v3 = v13;
        }
    continue_b16:
        v4 = v10;
    } while (*(uint8_t *)(a1 + v4) != 0);
    v20 = (void *)a6;
    *(uint32_u *)a5 = 0;
    *(uint32_u *)v20 = 0;
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_1429860e0(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = a1 + *(int32_u *)a2;
    v2 = sub_142986110(a3);
    v3 = sub_14221fb70((uint32_t)v2, v1);
    *(uint32_u *)a2 = *(uint32_u *)a2 + (uint32_t)v3;
    return;
}

int32_t sub_142986110(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1;
    v2 = a1 - 33;
    if (v2 > 222) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0: case 91: case 171: case 172: case 173: case 174: case 203: case 204: case 205: case 206:
        return 105;
    case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 11: case 13: case 14: case 16: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 106: case 107: case 108: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 119: case 120: case 122: case 123: case 124: case 128: case 131: case 133: case 134: case 135: case 136: case 138: case 139: case 140: case 141: case 142: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 214:
        break;
    case 3: case 20: case 105: case 121:
        return 115;
    case 9: case 12: case 62: case 117: case 118: case 127: case 143:
        return 32;
    case 10: case 22:
        return 116;
    case 15: case 177: case 178: case 179: case 180: case 181: case 183: case 207: case 209: case 210: case 211: case 212: case 213: case 215:
        return 111;
    case 17: case 19: case 31: case 137: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 191: case 192: case 193: case 194: case 195: case 196: case 197:
        v1 = 97;
        break;
    case 18: case 130: case 167: case 168: case 169: case 170: case 199: case 200: case 201: case 202:
        return 101;
    case 21: case 24:
        return 103;
    case 23: case 189: case 190: case 221:
        return 98;
    case 109: case 125:
        return 122;
    case 126: case 132: case 188: case 220: case 222:
        return 121;
    case 129: case 166: case 198:
        return 99;
    case 175:
        return 100;
    case 176: case 208:
        return 110;
    case 182:
        return 120;
    case 184: case 185: case 186: case 187: case 216: case 217: case 218: case 219:
        return 117;
    default:
        __unreachable();
    }
    return v1;
}

uint64_t sub_142986190(uint32_t a1)
{
    uint32_t v1;

    v1 = ((uint32_t)sub_142986110(a1) & 0xffffffdf) - 65;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 26);
}

void sub_1429861b0(struct s_1429861b0_0 *a1)
{
    uint64_t v1, v2;

    sub_1459bc3a0((void *)a1 + 144);
    sub_1459bc3a0((void *)a1 + 160);
    sub_1459bc3a0((void *)a1 + 176);
    sub_1459bc3a0((void *)a1 + 192);
    sub_1459bc3a0((void *)a1 + 208);
    sub_1459bc3a0((void *)a1 + 224);
    v1 = a1->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    v2 = a1->f0x100_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_8 = 0;
    return;
}

uint64_t sub_142986260(struct s_142986260_0 *a1)
{
    uint64_t v1;

    v1 = sub_142986280(a1);
    a1->f0x110_8 = 1;
    return v1;
}

uint64_t sub_142986280(struct s_142986280_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)qsort;
    ((fn_t)v1)(a1->f0x90_64, a1->f0x98_16, 8, sub_142986340);
    ((fn_t)v1)(a1->f0xa0_64, a1->f0xa8_16, 8, sub_142986340);
    ((fn_t)v1)(a1->f0xb0_64, a1->f0xb8_16, 8, sub_142986340);
    ((fn_t)v1)(a1->f0xc0_64, a1->f0xc8_16, 8, sub_142986340);
    ((fn_t)v1)(a1->f0xd0_64, a1->f0xd8_16, 8, sub_142986340);
    return ((fn_t)v1)(a1->f0xe0_64, a1->f0xe8_16, 8, sub_142986340);
}

int32_t sub_142986340(void *a1, void *a2)
{
    return strcmp(*(uint64_u *)a1, *(uint64_u *)a2);
}

void sub_142986350(void *a1, void *a2, struct s_142986350_2 *a3)
{
    struct s_142986350_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_1429864e0(local_150);
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142986260(v1->f0x0_64); return;
}

void sub_1429864b0(void *a1)
{
    struct s_1429864b0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_1429861b0(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_1429864e0(struct s_1429864e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469536f0;
    return;
}

int32_t sub_142986500(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4, v5;
    uint8_t local_38[16];

    sub_1401bd1f0(local_38, 0, 0);
    if (a4 != NULL) {
        *(uint64_u *)a4 = 0;
    }
    if ((uint8_t)sub_144f136c0(a1) != 0) {
        v1 = 1;
        sub_1403c9020(local_38);
        return v1;
    }
    if (((uint8_t)a2 & 1) == 0) {
        v1 = 1;
    } else {
        v2 = (uint32_t)sub_1429865f0(a1, a4);
        if (((a3 == NULL) | (v2 != 0)) != 0) {
            v1 = v2;
        } else {
            *(uint8_t *)a3 = *(uint8_t *)a3 | 1;
            v1 = 0;
        }
    }
    if (((uint8_t)a2 & 2) != 0) {
        v3 = (uint32_t)sub_1429867d0(a1);
        if (((a3 == NULL) | (v3 != 0)) == 0) {
            *(uint8_t *)a3 = *(uint8_t *)a3 | 2;
        }
        v1 = (int32_t)v1 >= v3 ? (uint32_t)v3 : v1;
    }
    if (((uint8_t)a2 & 4) != 0) {
        v4 = sub_142986960(a1);
        if (((a3 == NULL) | (uint8_t)v4) == 0) {
            *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
        }
        v1 = (int32_t)v1 >= (int32_t)v4 ? (uint32_t)v4 : v1;
    }
    if (((uint8_t)a2 & 8) != 0) {
        v5 = sub_142986980(a1, local_38);
        if (((a3 == NULL) | (uint8_t)v5) == 0) {
            *(uint8_t *)a3 = *(uint8_t *)a3 | 8;
        }
        v1 = (int32_t)v1 >= (int32_t)v5 ? (uint32_t)v5 : v1;
    }
    sub_1403c9020(local_38);
    return v1;
}

int32_t sub_1429865f0(void *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v6, v11;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12;
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
    }
    if (*(uint8_t *)&g_149a36bf8 != 1) {
        return 0xfffffffe;
    }
    if (__builtin_expect(!!(((uint32_t)strlen(a1) & 0xfffffc00) != 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = (uint64_t)((int64_t)(int32_t)sub_140b85430(a1) + 16) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_48 - v2;
        sub_142987450(v3, a1);
        v4 = sub_145ea8950(v3, local_48);
        v5 = *(uint32_u *)local_48;
        v6 = v5;
        v7 = v3;
        while (v6 != 0) {
            v8 = sub_142987030(v6);
            if ((uint32_t)v8 == v6) goto continue_b9;
            if (__builtin_expect(!!((uint32_t)v8 > 127), 0)) {
                if ((uint32_t)v8 < 2048) {
                    v9 = 2;
                } else {
                    v9 = 4 - (uint64_t)((uint32_t)v8 < 0x10000);
                }
            } else {
                v9 = 1;
            }
            sub_145ea7d90(v7, (uint32_t)v8, v9);
        continue_b9:
            v10 = sub_145ea8950(v4, local_48);
            v11 = *(uint32_u *)local_48;
            v6 = v11;
            v7 = v4;
            v4 = v10;
        }
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = 0;
        sub_142986b40(v3, local_48);
        if ((uint32_t)sub_142986cb0(v3, 1, local_48, a2) != -1) {
            v1 = 0;
        } else if ((uint32_t)sub_142986cb0(v3, 2, local_48, a2) != -1) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_142986cb0(v3, 0, local_48, a2) == -1;
        }
        if (*(uint16_u *)&local_48[10] != 0) {
            v12 = *(uint64_u *)local_48;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
    }
    return v1;
}

int32_t sub_1429867d0(void *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v8, v13;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v15;
    bool v14;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    if (*(uint8_t *)&g_149a36bf8 != 1) {
        return 0xfffffffe;
    }
    if (__builtin_expect(!!(((uint32_t)strlen(a1) & 0xfffffc00) != 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = (int32_t)sub_140b85430(a1);
        v3 = v2 + 1;
        v4 = (v2 + 16) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_48 - v4;
        memcpy(v5, a1, v3);
        v6 = sub_145ea8950(v5, local_40);
        v7 = *(uint32_u *)local_40;
        v8 = v7;
        v9 = v5;
        while (v8 != 0) {
            v10 = sub_142987030(v8);
            if ((uint32_t)v10 == v8) goto continue_b7;
            if (__builtin_expect(!!((uint32_t)v10 > 127), 0)) {
                if ((uint32_t)v10 < 2048) {
                    v11 = 2;
                } else {
                    v11 = 4 - (uint64_t)((uint32_t)v10 < 0x10000);
                }
            } else {
                v11 = 1;
            }
            sub_145ea7d90(v9, (uint32_t)v10, v11);
        continue_b7:
            v12 = sub_145ea8950(v6, local_40);
            v13 = *(uint32_u *)local_40;
            v8 = v13;
            v9 = v6;
            v6 = v12;
        }
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        sub_142986b40(v5, local_40);
        v14 = (uint32_t)sub_142986cb0(v5, 3, local_40, 0) == -1;
        if (*(uint16_u *)&local_40[10] != 0) {
            v15 = *(uint64_u *)local_40;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        v1 = v14;
    }
    return v1;
}

int8_t sub_142986960(void *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142986ab0(a1) ^ 1;
    return v1;
}

int8_t sub_142986980(void *a1, struct s_1429869a0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1429869a0(a1, a2) ^ 1;
    return v1;
}

int32_t sub_1429869a0(void *a1, struct s_1429869a0_1 *a2)
{
    bool v1, v2;
    struct s_1429869a0_1 *v3, *v4;
    uint64_t v5, v7, v8, v9, v11;
    uint16_t v6;
    void *v10;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (int8_t)a2->f0xf_8 < 0;
        if (v2 || a2->f0xa_16 != 0) {
            if (v2) {
                a2->f0xf_8 = 128;
                v3 = a2;
                v3->f0x0_8 = 0;
            } else {
                a2->f0x8_16 = 0;
                v4 = (struct s_1429869a0_1 *)a2->f0x0_64;
                if (v4 != NULL) {
                    v4->f0x0_8 = 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144f136c0(a1) != 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = *(uint16_u *)&g_149a36bd0;
    if (__builtin_expect(!!(((v6 != 0) & (a1 != NULL)) != 1), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (__builtin_expect(!!(v1), 0)) {
        v7 = 0;
        v5 = 0;
        do {
            v8 = sub_14221fa10(a1, *(uint64_u *)(*(uint64_u *)&g_149a36bc8 + (v7 << 3)));
            v7 = v7 + 1;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v8 != 0));
        } while (v6 != v7);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v9 = 0;
    v5 = 0;
    do {
        v10 = *(ptr_u *)(*(uint64_u *)&g_149a36bc8 + (v9 << 3));
        v11 = sub_14221fa10(a1, v10);
        if (((v10 == NULL) | (v11 == 0)) == 0) {
            sub_141a66930(a2, v10, (uint32_t)strlen(v10));
        }
        v9 = v9 + 1;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v11 != 0));
    } while (v6 != v9);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_142986ab0(void *a1)
{
    uint16_t v1, v3;
    void *v2, *v4, *v7;
    uint64_t v5, v6, v8;
    uint8_t v9;
    uint32_t local_34;

    v1 = *(uint16_u *)&g_149a36be0;
    v2 = *(ptr_u *)&g_149a36bd8;
    v3 = *(uint16_u *)&g_149a36bf0;
    v4 = *(ptr_u *)&g_149a36be8;
    local_34 = 0;
    for (;;) {
        v5 = sub_14221f7d0(a1, &local_34);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = v2 + (v6 << 3);
                if ((uint32_t)v5 >= *(uint32_u *)v7 && (uint32_t)v5 <= *(uint32_u *)(v7 + 4)) {
                    return 1;
                }
                v6 = v6 + 1;
            } while (v1 != v6);
        }
        if (v3 == 0) goto continue_142986b24;
        v8 = 0;
        do {
            if ((uint32_t)v5 == *(uint32_u *)(v4 + (v8 << 2))) {
                return 1;
            }
            v8 = v8 + 1;
        } while (v3 != v8);
    continue_142986b24:
        if ((uint32_t)v5 == 0) {
            v9 = 0;
            break;
        }
    }
    return v9;
}

void sub_142986b40(void *a1, struct s_142986b40_1 *a2)
{
    uint32_t v1, v5, v6, v8, v14, v17;
    uint64_t v2, v4, v10, v11;
    void *v3, *v9, *v12, *v13, *v15;
    uint16_t v7;
    int32_t v16;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (uint32_t)sub_142986ff0(4);
    *(uint32_u *)&local_58[4] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        *(uint32_u *)&local_58[8] = v2;
        v3 = (void *)sub_142987010(4, v2);
        v4 = sub_14221f960(v3);
        *(uint32_u *)local_58 = 0;
        local_5c = 0;
        *(ptr_u *)&local_58[16] = v3;
        *(uint32_u *)&local_58[12] = v4;
        if (sub_142985f30(a1, v3, (uint32_t)v4, 0, &local_5c, local_58) == 0) goto continue_b9;
        v5 = 0;
        for (;;) {
            v6 = v5 + local_5c;
            v7 = a2->f0x8_16;
            v8 = *(uint32_u *)local_58;
            v9 = (void *)a2->f0x0_64;
            if (v7 != a2->f0xa_16) {
                v10 = v7;
                goto continue_b8;
            }
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v9, v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            a2->f0xa_16 = v7 + 16;
            a2->f0x0_64 = (uint64_t)v12;
            v10 = a2->f0x8_16;
            v9 = v12;
        continue_b8:
            v13 = *(ptr_u *)&local_58[16];
            v14 = *(uint32_u *)&local_58[12];
            a2->f0x8_16 = v10 + 1;
            v15 = v9 + ((uint64_t)(uint16_t)v10 << 3);
            *(uint32_u *)v15 = v6;
            v16 = v6 + v8;
            *(uint32_u *)(v15 + 4) = v8;
            *(uint32_u *)local_58 = 0;
            local_5c = 0;
            if (sub_142985f30(a1 + v16, v13, v14, 0, &local_5c, local_58) != 0) {
                v5 = v16;
            } else {
                break;
            }
        }
    continue_b9:
        v17 = *(uint32_u *)&local_58[8] + 1;
        v2 = v17;
    } while (v17 != *(uint32_u *)&local_58[4]);
    return;
}

int32_t sub_142986cb0(void *a1, uint64_t a2, struct s_142986cb0_2 *a3, void *a4)
{
    uint64_t v1, v6, v16, v17, v24, v25, v29, v34, v35, v40, v41;
    uint32_t v2, v4, v7, v9, v11, v13, v21, v22, v26, v27, v30, v44;
    void *v3, *v5, *v14, *v18, *v28, *v33, *v36, *v38, *v43;
    int32_t v8, v10, v15, v19, v20, v32, v37, v39, v45;
    uint16_t v12, v31;
    bool v23, v42;
    uint32_t local_8c;
    uint8_t local_88[72];

    *(uint64_u *)&local_88[32] = a2;
    v1 = sub_142986ff0((uint32_t)a2);
    *(ptr_u *)&local_88[24] = a1;
    *(uint32_u *)&local_88[12] = (uint32_t)sub_140b85430(a1);
    *(uint32_u *)local_88 = 0;
    *(uint32_u *)&local_88[52] = v1;
    if ((uint32_t)v1 != 0) {
        v2 = *(uint64_u *)&local_88[32];
        *(ptr_u *)&local_88[56] = a4;
        v3 = *(ptr_u *)&local_88[24];
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[4] = 0xffffffff;
        *(ptr_u *)&local_88[64] = a3;
        *(uint32_u *)&local_88[48] = v2 - 3;
        v4 = 0;
        do {
            v5 = (void *)sub_142987010(*(uint64_u *)&local_88[32], v4);
            v6 = sub_14221f960(v5);
            local_8c = 0;
            if (sub_142985f30(v3, v5, (uint32_t)v6, 1, local_88, &local_8c) == 0) goto continue_b36;
            v7 = *(uint32_u *)&local_88[48];
            *(uint32_u *)&local_88[8] = v4;
            *(ptr_u *)&local_88[40] = v5;
            if (__builtin_expect(!!((((uint32_t)v6 == *(uint32_u *)&local_88[12]) | (v7 < 0xfffffffe)) == 0), 0)) {
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)local_88;
                    v10 = v8 + v9;
                    if (a3 == NULL) {
                        v11 = local_8c;
                    } else {
                        v12 = a3->f0x8_16;
                        v13 = local_8c;
                        if (v12 == 0) {
                            v11 = v13;
                        } else {
                            v14 = (void *)a3->f0x0_64;
                            v15 = v13 + v10;
                            v16 = (uint32_t)v12 << 3;
                            v17 = 0;
                            for (;;) {
                                v18 = v14 + v17;
                                v19 = *(uint32_u *)v18;
                                if (v10 >= v19) {
                                    if (v15 <= (int32_t)(v19 + *(uint32_u *)(v18 + 4))) {
                                        v8 = v15;
                                        goto continue_b32;
                                    }
                                }
                                v17 = v17 + 8;
                                if (v16 == v17) {
                                    v11 = v13;
                                    break;
                                }
                            }
                        }
                    }
                    v20 = v11 + v10;
                    if (v20 > *(int32_u *)&local_88[12]) {
                        v8 = v20;
                        goto continue_b32;
                    }
                    if (v10 == 0) {
                        v21 = 32;
                    } else {
                        v21 = (uint32_t)sub_14221f840(v3, (uint32_t)(v10 - 1));
                    }
                    if (v20 >= *(int32_u *)&local_88[12]) {
                        v22 = 32;
                    } else {
                        v22 = (uint32_t)sub_14221f840(v3, (uint32_t)v20);
                    }
                    v23 = (uint32_t)*(uint64_u *)&local_88[32] == 1;
                    v24 = sub_142986190(v21);
                    v25 = sub_142986190(v22);
                    if ((v23 & (uint8_t)v24) != 0) {
                        v8 = v20;
                        v3 = *(ptr_u *)&local_88[24];
                        a3 = *(ptr_u *)&local_88[64];
                    } else {
                        v3 = *(ptr_u *)&local_88[24];
                        a3 = *(ptr_u *)&local_88[64];
                        if ((uint8_t)v25 == 0) {
                            v26 = v10;
                            v27 = v9;
                            break;
                        }
                        v8 = v20;
                    }
                continue_b32:
                    v28 = *(ptr_u *)&local_88[40];
                    local_8c = 0;
                    if (sub_142985f30(v3 + v8, v28, (uint32_t)v6, 1, local_88, &local_8c) == 0) goto L_b33;
                }
            } else if (a3 == NULL) {
                v26 = *(uint32_u *)local_88;
                v27 = v26;
            } else {
                v29 = 0;
                for (;;) {
                    v30 = *(uint32_u *)local_88;
                    v31 = a3->f0x8_16;
                    v32 = (uint32_t)v29 + v30;
                    if (v31 == 0) {
                        v26 = v32;
                        v27 = v30;
                        break;
                    }
                    v33 = (void *)a3->f0x0_64;
                    v34 = (uint32_t)v31 << 3;
                    v29 = v32 + (int64_t)(int32_t)local_8c;
                    v35 = 0;
                    for (;;) {
                        v36 = v33 + v35;
                        v37 = *(uint32_u *)v36;
                        if (v32 < v37) goto continue_b10;
                        if ((int32_t)v29 <= (int32_t)(v37 + *(uint32_u *)(v36 + 4))) break;
                    continue_b10:
                        v35 = v35 + 8;
                        if (v34 == v35) {
                            v26 = v32;
                            v27 = v30;
                            goto break_b35;
                        }
                    }
                    v38 = *(ptr_u *)&local_88[40];
                    local_8c = 0;
                    if (sub_142985f30(v3 + v29, v38, (uint32_t)v6, 1, local_88, &local_8c) == 0) goto L_b33;
                }
            }
        break_b35:
            v39 = *(uint32_u *)&local_88[4];
            v4 = *(uint32_u *)&local_88[8];
            v40 = *(uint64_u *)&local_88[16];
            v41 = *(uint64_u *)&local_88[40];
            v42 = ((v39 > (int32_t)v26) | (v39 == -1)) != 0;
            *(uint32_u *)&local_88[4] = v42 ? v26 : (uint32_t)v39;
            *(uint64_u *)&local_88[16] = v42 ? v41 : v40;
            if (v27 != 0) goto continue_b36;
            v43 = *(ptr_u *)&local_88[56];
            if (v43 == NULL) {
                return v26;
            }
            *(uint64_u *)v43 = v41;
            return v26;
        L_b33:
            v4 = *(uint32_u *)&local_88[8];
        continue_b36:
            v44 = v4 + 1;
            v4 = v44;
        } while (v4 != *(uint32_u *)&local_88[52]);
        v45 = *(uint32_u *)&local_88[4];
        a4 = *(ptr_u *)&local_88[56];
        if (v45 >= 0) {
            if (a4 != NULL) {
                *(uint64_u *)a4 = *(uint64_u *)&local_88[16];
            }
            return v45;
        }
    }
    if (a4 == NULL) {
        return 0xffffffff;
    }
    *(uint64_u *)a4 = 0;
    return 0xffffffff;
}

int16_t sub_142986ff0(int32_t a1)
{
    return *(uint16_u *)*(uint64_u *)(g_14674bd28 + ((int64_t)a1 << 3));
}

void *sub_142987010(uint32_t a1, uint32_t a2)
{
    return *(ptr_u *)(*(uint64_u *)(g_149a36b78 + ((uint64_t)a1 << 4)) + ((uint64_t)a2 << 3));
}

int32_t sub_142987030(int32_t a1)
{
    uint32_t v1, v8, v9, v10;
    uint128_t v2, v3, v4, v7;
    v256_t v5, v6;

    v1 = a1;
    v2 = (uint32_t)a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_add32x4(v3, u128(0xfffffc6fffffff28, 0xffffff40ffffffbf));
    if (__builtin_expect(!!((((uint32_t)(a1 - 1040) > 31) & ((uint32_t)(a1 - 931) > 8) & ((v_eq32x4(v4, v_umin32x4(v4, u128(0x1000000006, 0x1600000019))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) != 0), 0)) {
        v5 = zext256_32((uint32_t)a1);
        v6 = v_add32x8(v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146164be0);
        if (__builtin_expect(!!((((uint32_t)(a1 - 984) > 23) & ((uint32_t)(a1 - 582) > 9) & eq1_256(and256(v_eq32x8(v6, v_umin32x8(v6, *(v256_u *)&g_146164c00)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) == 0), 1)) {
            return (uint32_t)a1 | 1;
        }
        v7 = v_add32x4(v3, u128(0xfffffe4dfffffe51, 0xfffffe87fffffec7));
        if (__builtin_expect(!!((((v_eq32x4(v7, v_umin32x4(v7, u128(0x300000001, 0x50000000f))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & ((uint32_t)(a1 - 461) > 15)) == 0), 0)) {
            return (uint32_t)(a1 + 1) & 0x3fe;
        }
        if (((uint32_t)a1 & 0xfffffff0) == 1104) {
            return a1 + 80;
        }
        if (a1 > 879) {
            if (__builtin_expect(!!(a1 > 974), 1)) {
                v8 = a1 - 1012;
                if (v8 > 11) {
                    if (a1 == 975) {
                        return 983;
                    }
                    if (a1 == 7838) {
                        return 223;
                    }
                } else {
                    switch ((uint64_t)v8) {
                    case 0:
                        return 977;
                    case 1: case 2: case 4: case 7: case 8:
                        break;
                    case 3:
                        return 1016;
                    case 5:
                        return 1010;
                    case 6:
                        return 1019;
                    case 9:
                        return 891;
                    case 10:
                        return 892;
                    case 11:
                        return 893;
                    default:
                        __unreachable();
                    }
                }
            } else if (a1 < 895) {
                if (a1 == 880) {
                    return 881;
                }
                if (a1 == 882) {
                    return 883;
                }
                if (a1 == 886) {
                    return 887;
                }
            } else {
                v9 = a1 - 895;
                if (v9 > 16) {
                    return v1;
                }
                switch ((uint64_t)v9) {
                case 0:
                    return 1011;
                case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 12: case 14:
                    break;
                case 7:
                    return 940;
                case 9:
                    return 941;
                case 10:
                    return 942;
                case 11:
                    return 943;
                case 13:
                    return 972;
                case 15:
                    return 973;
                case 16:
                    return 974;
                default:
                    __unreachable();
                }
            }
        } else if (a1 > 451) {
            if (a1 > 502) {
                v10 = a1 - 571;
                if (v10 > 8) {
                    if (__builtin_expect(!!(a1 == 503), 0)) {
                        return 447;
                    }
                    if (a1 == 544) {
                        return 414;
                    }
                } else {
                    switch ((uint64_t)v10) {
                    case 0:
                        return 572;
                    case 1: case 3: case 4: case 5: case 7:
                        break;
                    case 2:
                        return 410;
                    case 6:
                        return 578;
                    case 8:
                        return 384;
                    default:
                        __unreachable();
                    }
                }
            } else if (a1 < 458) {
                if (a1 == 452) {
                    return 454;
                }
                if (a1 == 455) {
                    return 457;
                }
            } else {
                if (__builtin_expect(!!(a1 == 458), 0)) {
                    return 460;
                }
                if (a1 == 497) {
                    return 499;
                }
                if (a1 == 500) {
                    return 501;
                }
            }
        } else if (a1 > 422) {
            if (a1 > 438) {
                if (a1 == 439) {
                    return 658;
                }
                if (a1 == 440) {
                    return 441;
                }
                if (a1 == 444) {
                    return 445;
                }
            } else {
                if (a1 == 423) {
                    return 424;
                }
                if (a1 == 428) {
                    return 429;
                }
                if (a1 == 431) {
                    return 432;
                }
            }
        } else if (a1 > 397) {
            if (a1 == 398) {
                return 477;
            }
            if (a1 == 401) {
                return 402;
            }
            if (a1 == 408) {
                return 409;
            }
        } else {
            if (a1 == 376) {
                return 255;
            }
            if (a1 == 391) {
                return 392;
            }
            if (a1 == 395) {
                return 396;
            }
        }
    } else {
        v1 = a1 + 32;
    }
    return v1;
}

void sub_142987450(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    local_30 = 0;
    v1 = sub_14221f7d0(a2, &local_2c);
    sub_1429860e0(a1, &local_30, (uint32_t)v1);
    if ((uint32_t)v1 != 0) {
        do {
            v2 = sub_14221f7d0(a2, &local_2c);
            sub_1429860e0(a1, &local_30, (uint32_t)v2);
        } while ((uint32_t)v2 != 0);
    }
    return;
}

void *sub_1429874c0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144f136c0(a1) != 0) {
        return a1;
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_142987530(a1);
    }
    if (((uint8_t)a2 & 2) != 0) {
        sub_142987720(a1);
    }
    if (((uint8_t)a2 & 4) != 0) {
        sub_142987730(a1);
    }
    if (((uint8_t)a2 & 8) != 0) {
        sub_1429877e0(a1);
    }
    v1 = (a2 << 1) & 0x60;
    if (v1 != 0) {
        sub_143dd5ca0(a1, v1);
    }
    return a1;
}

void *sub_142987530(void *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v7, v8, v9, v13, v15, v16;
    uint32_t v4, v5, v10;
    uint16_t v11;
    void *v12, *v14;
    uint8_t local_58[12];
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (__builtin_expect(!!(((uint32_t)strlen(a1) & 0xfffffc00) != 0), 0)) {
        return a1;
    }
    v1 = (uint64_t)((int64_t)(int32_t)sub_140b85430(a1) + 16) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_58 - v1;
    if (*(uint16_u *)&g_149a36b80 == 0) {
        return a1;
    }
    sub_142987450(v2, a1);
    v3 = sub_145ea8950(v2, local_48);
    v4 = *(uint32_u *)local_48;
    v5 = v4;
    v6 = v2;
    while (v5 != 0) {
        v7 = sub_142987030(v5);
        if ((uint32_t)v7 == v5) goto continue_b7;
        if (__builtin_expect(!!((uint32_t)v7 > 127), 0)) {
            if ((uint32_t)v7 < 2048) {
                v8 = 2;
            } else {
                v8 = 4 - (uint64_t)((uint32_t)v7 < 0x10000);
            }
        } else {
            v8 = 1;
        }
        sub_145ea7d90(v6, (uint32_t)v7, v8);
    continue_b7:
        v9 = sub_145ea8950(v3, local_48);
        v10 = *(uint32_u *)local_48;
        v5 = v10;
        v6 = v3;
        v3 = v9;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_142986b40(v2, local_48);
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_1429879c0(v2, 0, local_48, local_58);
    sub_1429879c0(v2, 2, local_48, local_58);
    sub_1429879c0(v2, 1, local_48, local_58);
    v11 = *(uint16_u *)&local_58[8];
    if (v11 != 0) {
        v12 = *(ptr_u *)local_58;
        v13 = 0;
        do {
            v14 = v12 + (v13 << 3);
            sub_142987c60(a1, *(uint32_u *)v14, *(uint32_u *)(v14 + 4));
            v13 = v13 + 1;
        } while (v11 != v13);
    }
    if (*(uint16_u *)&local_58[10] != 0) {
        v15 = *(uint64_u *)local_58;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (*(uint16_u *)&local_48[10] != 0) {
        v16 = *(uint64_u *)local_48;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return a1;
}

void sub_142987720(void *a1)
{
    sub_1429877f0(a1, 3); return;
}

void *sub_142987730(void *a1)
{
    uint64_t v1, v2, v5, v9;
    uint16_t v3, v7;
    void *v4, *v6, *v8;
    uint32_t local_24;

    local_24 = 0;
    do {
        v1 = (int32_t)local_24;
        v2 = sub_14221f7d0(a1, &local_24);
        v3 = *(uint16_u *)&g_149a36be0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_149a36bd8;
            v5 = 0;
            do {
                v6 = v4 + (v5 << 3);
                if ((uint32_t)v2 >= *(uint32_u *)v6 && (uint32_t)v2 <= *(uint32_u *)(v6 + 4)) {
                    sub_142985e90(a1 + v1, a1 + (int32_t)local_24);
                    break;
                }
                v5 = v5 + 1;
            } while (v3 != v5);
        }
        v7 = *(uint16_u *)&g_149a36bf0;
        if (v7 == 0) continue;
        v8 = *(ptr_u *)&g_149a36be8;
        v9 = 0;
        do {
            if ((uint32_t)v2 == *(uint32_u *)(v8 + (v9 << 2))) {
                sub_142985e90(a1 + v1, a1 + (int32_t)local_24);
                break;
            }
            v9 = v9 + 1;
        } while (v7 != v9);
    } while ((uint32_t)v2 != 0);
    return a1;
}

void sub_1429877e0(void *a1)
{
    sub_1429877f0(a1, 5); return;
}

void *sub_1429877f0(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v15, v17, v18;
    uint32_t v6, v7, v12;
    uint16_t v13;
    void *v14, *v16;
    uint8_t local_68[8];
    uint8_t local_60[12];
    uint8_t local_50[12];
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
    if (__builtin_expect(!!(((uint32_t)strlen(a1) & 0xfffffc00) != 0), 0)) {
        return a1;
    }
    v1 = (int32_t)sub_140b85430(a1);
    v2 = v1 + 1;
    v3 = (v1 + 16) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    memcpy(v4, a1, v2);
    v5 = sub_145ea8950(v4, local_50);
    v6 = *(uint32_u *)local_50;
    v7 = v6;
    v8 = v4;
    while (v7 != 0) {
        v9 = sub_142987030(v7);
        if ((uint32_t)v9 == v7) goto continue_b6;
        if (__builtin_expect(!!((uint32_t)v9 > 127), 0)) {
            if ((uint32_t)v9 < 2048) {
                v10 = 2;
            } else {
                v10 = 4 - (uint64_t)((uint32_t)v9 < 0x10000);
            }
        } else {
            v10 = 1;
        }
        sub_145ea7d90(v8, (uint32_t)v9, v10);
    continue_b6:
        v11 = sub_145ea8950(v5, local_50);
        v12 = *(uint32_u *)local_50;
        v7 = v12;
        v8 = v5;
        v5 = v11;
    }
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    sub_142986b40(v4, local_50);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_1429879c0(v4, a2, local_50, local_60);
    v13 = *(uint16_u *)&local_60[8];
    if (v13 != 0) {
        v14 = *(ptr_u *)local_60;
        v15 = 0;
        do {
            v16 = v14 + (v15 << 3);
            sub_142987c60(a1, *(uint32_u *)v16, *(uint32_u *)(v16 + 4));
            v15 = v15 + 1;
        } while (v13 != v15);
    }
    if (*(uint16_u *)&local_60[10] != 0) {
        v17 = *(uint64_u *)local_60;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (*(uint16_u *)&local_50[10] != 0) {
        v18 = *(uint64_u *)local_50;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return a1;
}

void sub_1429879c0(void *a1, uint64_t a2, struct s_1429879c0_2 *a3, struct s_1429879c0_3 *a4)
{
    uint64_t v1, v3, v4, v6, v9, v14, v15, v22, v23, v26, v27;
    uint32_t v2, v11, v18, v19, v20, v31, v32;
    void *v5, *v12, *v16, *v25, *v28, *v29, *v30;
    int32_t v7, v8, v13, v17;
    uint16_t v10, v24;
    bool v21;
    uint8_t local_7c[8];
    uint8_t local_74[52];

    *(uint64_u *)&local_74[12] = a2;
    v1 = sub_142986ff0((uint32_t)a2);
    *(uint32_u *)&local_74[4] = (uint32_t)sub_140b85430(a1);
    *(uint32_u *)local_74 = 0;
    *(uint32_u *)&local_74[24] = v1;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&local_74[12];
    *(ptr_u *)&local_74[28] = a3;
    *(uint32_u *)&local_74[20] = v2 - 3;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&local_74[12];
        *(uint64_u *)&local_74[36] = v3;
        v5 = (void *)sub_142987010(v4, v3);
        v6 = sub_14221f960(v5);
        *(uint32_u *)local_7c = 0;
        *(ptr_u *)&local_74[44] = v5;
        *(uint32_u *)&local_74[8] = v6;
        if (sub_142985f30(a1, v5, (uint32_t)v6, 1, local_74, local_7c) == 0) goto continue_b29;
        *(uint8_t *)&local_7c[7] = (*(uint32_u *)&local_74[8] == *(uint32_u *)&local_74[4]) | (*(uint32_u *)&local_74[20] < 0xfffffffe);
        v7 = 0;
        do {
            v8 = v7 + *(uint32_u *)local_74;
            if (a3 == NULL) {
                v9 = *(uint32_u *)local_7c;
            } else {
                v10 = a3->f0x8_16;
                v11 = *(uint32_u *)local_7c;
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    v9 = v11;
                } else {
                    v12 = (void *)a3->f0x0_64;
                    v13 = v11 + v8;
                    v14 = (uint32_t)v10 << 3;
                    v15 = 0;
                    for (;;) {
                        v16 = v12 + v15;
                        v17 = *(uint32_u *)v16;
                        if (v8 >= v17) {
                            if (v13 <= (int32_t)(v17 + *(uint32_u *)(v16 + 4))) {
                                v7 = v13;
                                goto continue_b19;
                            }
                        }
                        v15 = v15 + 8;
                        if (v14 == v15) {
                            v9 = v11;
                            break;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_7c[7] == 0), 0)) {
                v18 = v9 + (uint32_t)v8;
                v7 = v18;
                if ((int32_t)v18 > *(int32_u *)&local_74[4]) goto continue_b19;
                if (v8 == 0) {
                    v19 = 32;
                } else {
                    v19 = (uint32_t)sub_14221f840(a1, (uint32_t)(v8 - 1));
                }
                if ((int32_t)v18 >= *(int32_u *)&local_74[4]) {
                    v20 = 32;
                } else {
                    v20 = (uint32_t)sub_14221f840(a1, v18);
                }
                v21 = *(uint32_u *)&local_74[12] == 1;
                v22 = sub_142986190(v19);
                v23 = sub_142986190(v20);
                if (__builtin_expect(!!((v21 & (uint8_t)v22) != 0), 1)) {
                    a3 = *(ptr_u *)&local_74[28];
                    goto continue_b19;
                }
                a3 = *(ptr_u *)&local_74[28];
                if ((uint8_t)v23 != 0) goto continue_b19;
            }
            v24 = a4->f0x8_16;
            v25 = (void *)a4->f0x0_64;
            if (v24 != a4->f0xa_16) {
                v26 = v24;
            } else {
                v27 = (uint64_t)v24 << 3;
                v28 = (void *)sub_144d9c140(4, v27 + 128);
                memcpy(v28, v25, v27);
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
                a4->f0xa_16 = v24 + 16;
                a4->f0x0_64 = (uint64_t)v28;
                v26 = a4->f0x8_16;
                v25 = v28;
            }
            a4->f0x8_16 = v26 + 1;
            v29 = v25 + ((uint64_t)(uint16_t)v26 << 3);
            *(uint32_u *)v29 = v8;
            *(uint32_u *)(v29 + 4) = v9;
            v7 = (uint32_t)v9 + v8;
        continue_b19:
            v30 = *(ptr_u *)&local_74[44];
            v31 = *(uint32_u *)&local_74[8];
            *(uint32_u *)local_7c = 0;
        } while (sub_142985f30(a1 + v7, v30, v31, 1, local_74, local_7c) != 0);
    continue_b29:
        v32 = (uint32_t)*(uint64_u *)&local_74[36] + 1;
        v3 = v32;
    } while (v32 != *(uint32_u *)&local_74[24]);
    return;
}

void sub_142987c60(void *a1, int32_t a2, int32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_24;

    local_24 = 0;
    if (a2 >= 1) {
        v1 = a2;
        do {
            if ((uint32_t)sub_14221f8e0(a1, &local_24) == 0) {
                return;
            }
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (a3 < 1) {
        return;
    }
    v2 = a3;
    for (;;) {
        v3 = (int32_t)local_24;
        v4 = (uint32_t)sub_14221f8e0(a1, &local_24);
        if (v4 != 0) {
            memset(a1 + v3, ((uint64_t)&local_24 & 0xffffffffffffff00) | 42, v4);
        }
        if (v2 == 1) {
            return;
        }
        v2 = v2 - 1;
    }
}

void *sub_142987cd0(void *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v7, v8, v9, v13, v15;
    uint32_t v4, v5, v10;
    uint16_t v11;
    void *v12, *v14;
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (__builtin_expect(!!(((uint32_t)strlen(a1) & 0xfffffc00) != 0), 0)) {
        return a1;
    }
    v1 = (uint64_t)((int64_t)(int32_t)sub_140b85430(a1) + 16) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_48 - v1;
    if (*(uint16_u *)&g_149a36b80 == 0) {
        return a1;
    }
    sub_142987450(v2, a1);
    v3 = sub_145ea8950(v2, local_48);
    v4 = *(uint32_u *)local_48;
    v5 = v4;
    v6 = v2;
    while (v5 != 0) {
        v7 = sub_142987030(v5);
        if ((uint32_t)v7 == v5) goto continue_b7;
        if (__builtin_expect(!!((uint32_t)v7 > 127), 0)) {
            if ((uint32_t)v7 < 2048) {
                v8 = 2;
            } else {
                v8 = 4 - (uint64_t)((uint32_t)v7 < 0x10000);
            }
        } else {
            v8 = 1;
        }
        sub_145ea7d90(v6, (uint32_t)v7, v8);
    continue_b7:
        v9 = sub_145ea8950(v3, local_48);
        v10 = *(uint32_u *)local_48;
        v5 = v10;
        v6 = v3;
        v3 = v9;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_142986b40(v2, local_48);
    v11 = *(uint16_u *)&local_48[8];
    if (v11 != 0) {
        v12 = *(ptr_u *)local_48;
        v13 = 0;
        do {
            v14 = v12 + (v13 << 3);
            sub_142987c60(a1, *(uint32_u *)v14, *(uint32_u *)(v14 + 4));
            v13 = v13 + 1;
        } while (v11 != v13);
    }
    if (*(uint16_u *)&local_48[10] != 0) {
        v15 = *(uint64_u *)local_48;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return a1;
}
