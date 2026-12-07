#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_140c4ed00(struct s_140c4ed00_0 *a1)
{
    uint32_t v1, v13, v14;
    uint128_t v2, v6, v7, v15;
    struct s_140c4ed00_33 *v3;
    struct s_140c4ed00_35 *v4;
    struct s_140c4ed00_36 *v5;
    void *v8;
    struct s_140c4ed00_32 *v9;
    struct s_140c4ed00_37 *v10;
    uint8_t v11;
    uint64_t v12;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144eacc20(v1) == 0) {
        v2 = 0;
        *(uint128_t *)((void *)a1 + 0x27e0) = v2;
        return;
    }
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        v2 = u128(0x4000000040000000, 0x4000000040000000);
        *(uint128_t *)((void *)a1 + 0x27e0) = v2;
        return;
    }
    v3 = (struct s_140c4ed00_33 *)sub_144da10f0(v1);
    v4 = *(ptr_u *)(v3->f0x668_64 + 32);
    if (v4 != NULL && v4->f0x68_32 != 0) {
        v5 = (struct s_140c4ed00_36 *)v4->f0x20_64;
        if (v5 != NULL) {
            if ((v5->f0xd0_32 & 0x7ff) == 269) goto L_b8;
        }
    }
    v5 = (struct s_140c4ed00_36 *)sub_14501ee50(v3);
    if (v5 == NULL) {
        v2 = 0;
        *(uint128_t *)((void *)a1 + 0x27e0) = v2;
        return;
    }
L_b8:
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 146))(v5, 0);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (void *)a1 + 0x27e0;
    *(uint128_t *)v8 = v7;
    v9 = (struct s_140c4ed00_32 *)a1->f0x0_64;
    v10 = (struct s_140c4ed00_37 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = sub_145126de0((void *)v10 + 8144);
        v11 = v12;
        if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((uint8_t)sub_144db68c0(v10->f0x1708_32) != 0) {
                v7 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                *(uint128_t *)v8 = v7;
                goto L_b19;
            }
        }
        if ((uint8_t)v12 == 0) {
            v11 = 0;
        } else {
            v7 = v_fadd32x4(v7, u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a));
            v11 = 1;
            *(uint128_t *)v8 = v7;
        }
    }
L_b19:
    if ((v_fcmp_uge32x4(v7, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && a1->f0x276b_8 == 0) {
        *(uint64_u *)v8 = 0x3e19999a3e19999a;
        *(uint64_u *)(v8 + 8) = 0x3e19999a3e19999a;
        v7 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    }
    v13 = a1->f0x28e0_64;
    if ((v13 & 0x18000) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    if (((uint8_t)v13 & 1) == 0 && a1->f0x24a0_8 != 0) {
        if ((uint8_t)sub_144eada10(v9) != 0) {
            v7 = v_fmax_x86_32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)v8 = v7;
        }
    }
    v14 = a1->f0x108_32;
    if (((((uint8_t)v14 & 4) == 0) | v11) == 0) {
        v7 = v_fmax_x86_32x4(v7, u128(0x3e8000003e800000, 0x3e8000003e800000));
        *(uint128_t *)v8 = v7;
    }
    if ((v14 & 0x48) == 8) {
        v7 = v_fmax_x86_32x4(v7, u128(0x3f4000003f400000, 0x3f4000003f400000));
        *(uint128_t *)v8 = v7;
    }
    if ((v11 | (((uint8_t)v14 & 0x40) == 0)) == 0) {
        if (a1->f0x2a68_8 != 0) {
            v15 = u128(0x3e0000003e000000, 0x3e0000003e000000);
        } else {
            v15 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
        }
        *(uint128_t *)v8 = v_fadd32x4(v7, v15);
    }
    if ((uint8_t)sub_140281150(v9, a1, 0) != 0) {
        *(uint128_t *)v8 = v_fadd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)v8);
    }
    if ((a1->f0x108_8 & 4) != 0) {
        if ((uint8_t)sub_144f874e0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            *(uint128_t *)v8 = v_fmax_x86_32x4(*(uint128_t *)v8, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
        }
    }
    if ((uint8_t)sub_143540e80(a1) == 0) {
        return;
    }
    v2 = v_fmax_x86_32x4(*(uint128_t *)v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)((void *)a1 + 0x27e0) = v2;
    return;
}
