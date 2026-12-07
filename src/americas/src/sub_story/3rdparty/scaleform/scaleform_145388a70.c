#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388a70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_142639de0.h"
#include "americas/src/sub_story/game/peds/peds_142639e20.h"
#include "americas/src/sub_story/game/peds/peds_142639e60.h"
#include "americas/src/sub_story/game/peds/peds_142639ea0.h"
#include "americas/src/sub_story/game/peds/peds_142639ee0.h"
#include "americas/src/sub_story/game/peds/peds_142639f20.h"
#include "americas/src/sub_story/game/peds/peds_142639f60.h"
#include "americas/src/sub_story/game/peds/peds_142639fa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2310.h"

void sub_145388a70(struct s_145388a70_0 *a1, uint64_t a2)
{
    uint32_t v1, v11, v12;
    struct s_145388a70_32 *v2;
    uint8_t v3, v5, v6, v7;
    uint64_t v4, v9, v10;
    struct s_140066b50_0 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145388a70_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint8_t)a2 & 2;
    v4 = sub_144e6ea40(v1);
    v5 = v3 >> 1;
    v6 = v5;
    if (v4 == 0) {
        v7 = (uint8_t)a2 & 1;
    } else {
        v8 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        v9 = sub_140066b50(v8, 0x8a9b8511);
        v10 = sub_140066b50(v8, 0x86bfaa1f);
        v6 = (uint8_t)v10 | v5;
        if (((uint8_t)a2 & 1) != 0) goto L_b8;
        v7 = v9;
    }
    if (v7 == 0) {
        if (v6 != 0) {
            v11 = v2->f0x16c_32;
            v2->f0x16c_32 = v11 | 0x1000000;
        }
        sub_145388b50(a1, v2); return;
    }
L_b8:
    v12 = v2->f0x16c_32 | 0x800000;
    v2->f0x16c_32 = v12;
    if (v6 == 0) {
        sub_145388b50(a1, v2); return;
    }
    v11 = v12;
    v2->f0x16c_32 = v11 | 0x1000000;
    sub_145388b50(a1, v2); return;
}

__regs_t sub_145388b50(struct s_145388b50_0 *a1, struct s_145388b50_1 *a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6, v10, v11;
    struct s_145388b50_32 *v3;
    uint8_t v8, v9;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbp;
    local_20 = rbx;
    v1 = a1->f0x9c_32;
    v2 = sub_144da28f0(v1);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   xmm0);
    }
    v2 = sub_144e71070(v1);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = (struct s_145388b50_32 *)sub_144edcaf0(a2);
    v4 = v3->f0xc_32;
    if (v4 < 5) {
        v2 = v4;
    } else {
        xmm0 = sub_144e2d5a0(v3, a2->f0x8_64 & 0xfffffffffffffff0, local_2c, 0, 0);
        v2 = sub_140a422f0(xmm0);
    }
    if ((uint8_t)v2 == *(uint8_t *)&g_146aaaeb6) {
        return __regs(  v2,   xmm0);
    }
    v5 = a2->f0x149c_32;
    if (v5 < 5) {
        v6 = v5;
    } else {
        xmm0 = sub_144e2d5a0((void *)a2 + 5264, a2->f0x8_64 & 0xfffffffffffffff0, local_28, 0, 0);
        v6 = (uint32_t)sub_140a422f0(xmm0);
    }
    v7 = v3->f0xc_32;
    if (v7 < 5) {
        v2 = v7;
    } else {
        xmm0 = sub_144e2d5a0(v3, a2->f0x8_64 & 0xfffffffffffffff0, local_24, 0, 0);
        v2 = sub_140a422f0(xmm0);
    }
    if ((uint8_t)v6 == (uint8_t)v2 || a2->f0x1d14_8 != 1) {
        return __regs(  v2,   xmm0);
    }
    if ((uint8_t)sub_144f874e0(a1->f0x9c_32) != 0) {
        v8 = (uint8_t)sub_145451dd0(v3, a2->f0x8_64 & 0xfffffffffffffff0);
        if (v8 <= 4) {
            switch ((uint64_t)v8) {
            case 0:
                ((void (*)(FD_ANYARGS))sub_142639ee0)(28);
                break;
            case 1:
                ((void (*)(FD_ANYARGS))sub_142639f20)(28);
                break;
            case 2:
                break;
            case 3:
                ((void (*)(FD_ANYARGS))sub_142639f60)(28);
                break;
            case 4:
                ((void (*)(FD_ANYARGS))sub_142639fa0)(28);
                break;
            default:
                __unreachable();
            }
        }
    } else if ((uint8_t)sub_144f14c70(a2->f0x14_32, 3) == 0) {
        v9 = (uint8_t)sub_145451dd0(v3, a2->f0x8_64 & 0xfffffffffffffff0);
        if (v9 != 0) {
            v10 = (uint32_t)v9 - 1;
            v11 = *(int32_u *)(g_14675510c + (v10 << 2)) + (uint64_t)g_14675510c;
            switch (v10) {
            case 0:
                ((void (*)(FD_ANYARGS))sub_142639de0)(12);
                break;
            case 1:
                ((void (*)(FD_ANYARGS))sub_142639e20)(12);
                break;
            case 2:
                ((void (*)(FD_ANYARGS))sub_142639e60)(12);
                break;
            case 3:
                ((void (*)(FD_ANYARGS))sub_142639ea0)(12);
                break;
            default:
                __indirect_jump(__undef64(),   v11,   g_14675510c,   a1,   v6,   a2,   v3);
            }
        } else {
            sub_1456d2310();
        }
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))sub_145451dd0)(v3, a2->f0x8_64 & 0xfffffffffffffff0,   &xmm0);
    *(uint8_t *)&g_146aaaeb6 = v2;
    return __regs(  v2,   xmm0);
}
