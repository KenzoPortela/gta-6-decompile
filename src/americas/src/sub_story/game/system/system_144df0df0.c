#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df0df0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/system/system_14437ea70.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df1540.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"

void sub_144df0df0(struct s_144df0df0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_144df0df0_32 *v1, *v8;
    struct s_144df0df0_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v10;
    struct s_144df0df0_34 *v6;
    uint64_t v7;
    void *v9;

    v1 = (struct s_144df0df0_32 *)a1->f0x88_64;
    if ((uint8_t)sub_144df8330(v1, 8) == 0) {
        if ((uint8_t)sub_144df8330(v1, 24) == 0) {
            if ((uint8_t)sub_144df8330(v1, 29) == 0) {
                return;
            }
        }
    }
    v2 = (struct s_144df0df0_33 *)a1->f0x80_64;
    if ((v1->f0x6384_8 & 2) != 0) {
        v3 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8);
    } else {
        v3 = 0;
    }
    if (a2 >= a3) {
        return;
    }
    v4 = a2;
    for (;;) {
        v5 = *(uint32_u *)sub_144df8320(v2->f0x158_64, v4);
        v6 = (struct s_144df0df0_34 *)sub_144df8970(v2->f0x20_32, v2->f0x30_64, v5);
        v7 = sub_1452295f0(v6->f0xbe6_16);
        v8 = (struct s_144df0df0_32 *)a1->f0x88_64;
        if ((uint8_t)v7 == 0) goto continue_b9;
        v9 = (void *)v8->f0x5ea0_64;
        if ((uint8_t)sub_144df8cb0(v9, v4, 8) == 0) {
            if ((uint8_t)sub_144df8cb0(v9, v4, 19) == 0) {
                if ((uint8_t)sub_144dfd5f0(*(uint64_u *)(sub_144dfd5e0(v8) + 32), v4, 8) == 0) goto continue_b9;
            }
        }
        sub_144df8ef0(v6, 24, (uint32_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8), 0, v3);
        sub_144df0f80(a1, v4);
        v8 = (struct s_144df0df0_32 *)a1->f0x88_64;
    continue_b9:
        sub_144df8380(v6, v8, 29, v4, v3, 1);
        v10 = v4 + 1;
        if ((uint32_t)a3 == v10) {
            return;
        }
        v4 = v10;
    }
}

uint64_t sub_144df0f80(struct s_144df0f80_0 *a1, uint32_t a2)
{
    struct s_144df0f80_32 *v1;
    struct s_144df0f80_33 *v2;
    uint8_t v3, v6, v8, v10;
    void *v4, *v12;
    uint64_t v5, v7, v9, v11, v13;

    v1 = (struct s_144df0f80_32 *)a1->f0x88_64;
    if ((uint8_t)sub_144df8cb0(v1->f0x5ea0_64, a2, 8) != 0) {
        ((void (*)(FD_ANYARGS))sub_144df14a0)(a1, a2, 8);
        v1 = (struct s_144df0f80_32 *)a1->f0x88_64;
    }
    v2 = (struct s_144df0f80_33 *)sub_144dfd5e0(v1);
    v3 = a1->f0x0_8;
    v4 = (void *)v2->f0x20_64;
    if ((uint8_t)sub_144df1470(v4, a2, 8, v3) != 0) {
        if ((uint8_t)sub_144df8cc0(v2->f0x10_64, a2, v3) != 0) {
            sub_144e00000(a1, a2, v3, 1);
            v4 = (void *)v2->f0x20_64;
        }
    }
    v5 = (uint32_t)sub_144df8c50(v3);
    if ((uint8_t)sub_144df1470(v4, a2, 8, v5) != 0) {
        sub_144df8c60(a1, a2, v5);
        v4 = (void *)v2->f0x20_64;
    }
    v6 = a1->f0x1_8;
    if ((uint8_t)sub_144df1470(v4, a2, 8, v6) != 0) {
        if ((uint8_t)sub_144df8cc0(v2->f0x10_64, a2, v6) != 0) {
            sub_144e00000(a1, a2, v6, 1);
            v4 = (void *)v2->f0x20_64;
        }
    }
    v7 = (uint32_t)sub_144df8c50(v6);
    if ((uint8_t)sub_144df1470(v4, a2, 8, v7) != 0) {
        sub_144df8c60(a1, a2, v7);
        v4 = (void *)v2->f0x20_64;
    }
    v8 = a1->f0x2_8;
    if ((uint8_t)sub_144df1470(v4, a2, 8, v8) != 0) {
        if ((uint8_t)sub_144df8cc0(v2->f0x10_64, a2, v8) != 0) {
            sub_144e00000(a1, a2, v8, 1);
            v4 = (void *)v2->f0x20_64;
        }
    }
    v9 = (uint32_t)sub_144df8c50(v8);
    if ((uint8_t)sub_144df1470(v4, a2, 8, v9) != 0) {
        sub_144df8c60(a1, a2, v9);
        v4 = (void *)v2->f0x20_64;
    }
    v10 = a1->f0x3_8;
    if ((uint8_t)sub_144df1470(v4, a2, 8, v10) != 0) {
        if ((uint8_t)sub_144df8cc0(v2->f0x10_64, a2, v10) != 0) {
            sub_144e00000(a1, a2, v10, 1);
            v4 = (void *)v2->f0x20_64;
        }
    }
    v11 = (uint32_t)sub_144df8c50(v10);
    if ((uint8_t)sub_144df1470(v4, a2, 8, v11) != 0) {
        sub_144df8c60(a1, a2, v11);
        v4 = (void *)v2->f0x20_64;
    }
    if ((uint8_t)sub_144df1470(v4, a2, 8, 0) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144df8cc0)(v2->f0x10_64, a2, 0, 0)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144df9470)(a1, a2, 1, 0);
            v4 = (void *)v2->f0x20_64;
        }
    }
    if ((uint8_t)sub_144df1470(v4, a2, 8, 11) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df8c60)(a1, a2, 11, 11);
        v4 = (void *)v2->f0x20_64;
    }
    if ((uint8_t)sub_144df1470(v4, a2, 8, 7) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144df8cc0)(v2->f0x10_64, a2, 7, 7)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14437eac0)(a1, a2, 1, 7);
            v4 = (void *)v2->f0x20_64;
        }
    }
    if ((uint8_t)sub_144df1470(v4, a2, 8, 18) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df8c60)(a1, a2, 18, 18);
    }
    if ((uint8_t)sub_144df8cc0(v2->f0x10_64, a2, 19) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140024b90)(a1, a2, 19);
    }
    v12 = (void *)v2->f0x20_64;
    if ((uint8_t)sub_144df1470(v12, a2, 8, 1) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144df8cc0)(v2->f0x10_64, a2, 1, 1)   != 0) {
            ((void (*)(FD_ANYARGS))sub_144dfd9f0)(a1, a2, 1, 1);
            v12 = (void *)v2->f0x20_64;
        }
    }
    if ((uint8_t)sub_144df1470(v12, a2, 8, 12) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df8c60)(a1, a2, 12, 12);
        v12 = (void *)v2->f0x20_64;
    }
    if ((uint8_t)sub_144df1470(v12, a2, 8, 6) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144df8cc0)(v2->f0x10_64, a2, 6, 6)   != 0) {
            ((void (*)(FD_ANYARGS))sub_1448e4a10)(a1->f0x80_64, a1->f0x88_64, a2, 6);
            v12 = (void *)v2->f0x20_64;
        }
    }
    if ((uint8_t)sub_144df1470(v12, a2, 8, 17) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df8c60)(a1, a2, 17, 17);
    }
    v13 = sub_144df8cc0(v2->f0x10_64, a2, 8);
    if ((uint8_t)v13 == 0) {
        return v13;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144e1a730)(a1, a2, 8);
}

int8_t sub_144df1470(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    return (*(uint64_u *)(a1 + (uint64_t)a2 * 272 + ((uint64_t)a3 << 3) + ((uint64_t)((uint32_t)a4 >> 6) << 3)) >> (a4 & 0x3f)) & 1;
}

void sub_144df14a0(struct s_144df14a0_0 *a1, uint32_t a2)
{
    struct s_144df14a0_32 *v1;
    struct s_144df1540_1 *v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t local_28[12];

    v1 = (struct s_144df14a0_32 *)a1->f0x88_64;
    v2 = (struct s_144df1540_1 *)a1->f0x80_64;
    v3 = (void *)v1->f0x20_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 24);
    if (v4 != (uint64_t)class_146696f80__vf3) {
        ((fn_t)v4)(v3, local_28, 0);
        v1 = (struct s_144df14a0_32 *)a1->f0x88_64;
    } else {
        *(ptr_u *)local_28 = v3;
        *(uint32_u *)&local_28[8] = 0;
    }
    if ((v1->f0x6384_8 & 2) != 0) {
        v5 = sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xc1_8);
    } else {
        v5 = 0;
    }
    sub_144df1540(local_28, v2, a2, 0, (uint8_t)v5);
    return;
}
