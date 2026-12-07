#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4c5b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/task/ai_145223d50.h"
#include "americas/src/sub_story/game/scene/scene_145f02a10.h"

__regs_t sub_145b4c5b0(struct s_144e95640_0 *a1, struct s_145b4c5b0_1 *a2, struct s_145b4c5b0_2 *a3, struct s_145b4c5b0_3 *a4)
{
    uint128_t xmm3;
    uint128_t xmm0;
    uint32_t v1, v7, v21;
    uint64_t v2, v3, v4, v6, v8, v9, v12, v16, v19;
    int32_t v5, v11, v13, v14, v15, v18, v20;
    void *v10, *v17;
    uint128_t v22;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = (uint64_t)a1;
    local_40 = (uint64_t)a2;
    v1 = (uint32_t)a3->f0x8_8 - 2;
    if (v1 > 127) {
        return __regs(  v1,   xmm0);
    }
    v2 = *(int32_u *)(g_1467635f0 + ((uint64_t)v1 << 2)) + (uint64_t)g_1467635f0;
    switch ((uint64_t)v1) {
    case 0: case 1: case 32: case 47: case 49: case 50: case 55:
        return __tailcall(sub_14407ca30(a4));
    case 2: case 4: case 7: case 9: case 12: case 13: case 14: case 15: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 65: case 68: case 70: case 79: case 83: case 85: case 87: case 89: case 91: case 93: case 94: case 97: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 112: case 114: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125:
        break;
    case 3:
        sub_144e95640(a1, &local_48, a3->f0xc_32);
        v3 = local_48;
        if (v3 == (uint64_t)&g_1499a6b88) {
            v2 = (uint64_t)&g_1499a6b88;
        } else {
            ((void (*)(FD_ANYARGS))sub_145b4ca10)(a1, v3, a4,   &xmm0,   &v2);
        }
        break;
    case 5: case 8: case 10: case 64: case 69: case 86: case 88:
        return __tailcall(sub_14407c9d0(a4));
    case 6: case 20: case 21: case 77: case 103: case 126: case 127:
        return __tailcall(sub_14407c9e0(a4));
    case 11:
        return __tailcall(sub_14407ca30(a4));
    case 16: case 17: case 76: case 95:
        return __tailcall(sub_14407c9c0(a4));
    case 18: case 19: case 72: case 73: case 74: case 75: case 96:
        return __tailcall(sub_14407c9d0(a4));
    case 30:
        return __tailcall(sub_14407c9c0(a4));
    case 31:
        return __tailcall(sub_14407c9d0(a4));
    case 33:
        return __tailcall(sub_14407c9e0(a4));
    case 46:
        return __tailcall(sub_14407c9f0(a4));
    case 48:
        return __tailcall(sub_14407ca10(a4));
    case 51: case 53:
        return __tailcall(sub_14407ca50(a4));
    case 52:
        return __tailcall(sub_14407ca80(a4));
    case 54:
        return __tailcall(sub_14407ca80(a4));
    case 66: case 71:
        return __tailcall(sub_14407cab0(a4));
    case 67:
        v4 = a3->f0xc_32;
        return __tailcall(sub_14407cad0(a4, v4));
    case 78:
        v5 = a3->f0xc_32;
        sub_144da26b0(a2->f0x10_64, &local_48, a3->f0xa_16);
        ((uint64_t (*)(FD_ANYARGS))sub_145223d50)(&local_38, &local_40, &local_48,   &xmm0,   &v2);
        if (v5 >= 1) {
            v6 = local_48;
            v7 = v5;
            do {
                ((__regs_t (*)(FD_ANYARGS))sub_145b4c5b0)(local_38, local_40, v6, a4,   &v8,   &xmm0);
                a4 = (void *)a4 + v2;
                v7 = v7 - 1;
            } while (v7 != 0);
            v2 = v8;
        }
        break;
    case 80:
        return __tailcall(sub_145b4c9f0(a4));
    case 81:
        sub_144da26b0(a2->f0x10_64, &local_48, a3->f0xa_16);
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_145223d50)(&local_38, &local_40, &local_48,   &xmm0);
        v10 = (void *)a4 + ((uint64_t)(int32_t)(a3->f0xc_32 * (uint32_t)v9 + 3) & 0xfffffffffffffffc);
        v11 = bswap32(*(uint32_u *)v10);
        *(uint32_u *)v10 = v11;
        if (v11 < 1) {
            v2 = (uint32_t)v11;
        } else {
            v12 = local_48;
            v13 = 0;
            do {
                ((__regs_t (*)(FD_ANYARGS))sub_145b4c5b0)(local_38, local_40, v12, a4,   &v2,   &xmm0);
                v14 = v13 + 1;
                a4 = (void *)a4 + v9;
                v13 = v14;
            } while (v13 < *(int32_u *)v10);
        }
        break;
    case 82:
        sub_144da26b0(a2->f0x10_64, &local_48, a3->f0xa_16);
        ((uint64_t (*)(FD_ANYARGS))sub_145223d50)(&local_38, &local_40, &local_48,   &xmm0,   &v2);
        v15 = bswap32(a4->f0x4_32);
        a4->f0x4_32 = v15;
        if (v15 >= 1) {
            v16 = local_48;
            v17 = (void *)a4 + 8;
            v18 = 0;
            do {
                ((__regs_t (*)(FD_ANYARGS))sub_145b4c5b0)(local_38, local_40, v16, v17,   &v19,   &xmm0);
                v20 = v18 + 1;
                v17 = v17 + v2;
                v18 = v20;
            } while (v18 < (int32_t)a4->f0x4_32);
            v2 = v19;
        }
        break;
    case 84:
        return __tailcall(sub_14407cb10(a4));
    case 90:
        return __tailcall(sub_14407ca10(a4));
    case 92:
        return __tailcall(sub_14407cb30(a4));
    case 98:
        v4 = (((uint32_t)a3->f0xa_16 + 15) >> 3) & 0xfffffffe;
        return __tailcall(sub_14407cad0(a4, v4));
    case 99:
        return __tailcall(sub_145f02a10(a4, (((uint32_t)a3->f0xa_16 + 31) >> 3) & 0xfffffffc));
    case 100:
        return __tailcall(sub_14407cb50(a4));
    case 101:
        return __tailcall(sub_14407cb50(a4));
    case 102:
        return __tailcall(sub_14407cb70(a4, (((uint32_t)a3->f0xa_16 + 63) >> 3) & 0xfffffff8, __noarg, xmm3));
    case 111:
        v21 = a4->f0x8_32;
        a4->f0x8_32 = bswap32(v21);
        v22 = pshufb((uint128_t)a4->f0x10_32, 0x2030001);
        a4->f0x10_32 = v22;
        return __regs(  v21,   v22);
    case 113:
        return __tailcall(sub_14407ca10(a4));
    case 115:
        return __tailcall(sub_14407ca10(a4));
    case 116:
        return __tailcall(sub_14407ca10(a4));
    case 117:
        return __tailcall(sub_14407ca10(a4));
    default:
        __unreachable();
    }
    return __regs(  v2,   xmm0);
}

void sub_145b4c9f0(struct s_145b4c9f0_0 *a1)
{
    a1->f0x0_32 = bswap32(a1->f0x0_32);
    a1->f0x8_32 = pshufb((uint128_t)a1->f0x8_32, 0x2030001);
    return;
}

void sub_145b4ca10(uint64_t a1, struct s_145b4ca10_1 *a2, void *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v5;
    struct s_145b4ca10_32 *v4;
    uint64_t local_38;

    v1 = a2->f0x1e_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        sub_144da26b0(a2->f0x10_64, &local_38, v2);
        v4 = (struct s_145b4ca10_32 *)local_38;
        if (v4->f0x0_32 >= 4096) {
            sub_145b4c5b0(a1, a2, v4, a3 + v4->f0x4_32);
            v3 = a2->f0x1e_16;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}
