#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

uint64_t sub_14072e970(struct s_14072e970_0 *a1, struct s_144da0e70_0 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v6, v7, v9, v10, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint64_t v2, v8, v11, v12, v13, v14, v16;
    uint128_t v4, v5;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x5b4_32;
    v2 = a1->f0x660_32;
    v3 = a1->f0x65c_32;
    local_150 = v2;
    if (v1 == 2) {
        sub_14072e850(a1, &local_78, 0);
        sub_1453a7450(a1, &local_88, 0);
        v4 = local_88;
        v5 = local_78;
        if ((uint8_t)sub_145028490(a1->f0x430_64) != 0) {
            local_98 = v4;
            sub_144da0e70(a2, *(uint16_u *)a3, &local_98);
        }
        v2 = sub_145028490(a1->f0x428_64);
        if ((uint8_t)v2 != 0) {
            local_a8 = v5;
            v2 = sub_144e1b7d0(a2, *(uint16_u *)a3, &local_a8);
        }
    }
    v6 = a1->f0x5a0_32;
    *(uint64_u *)&local_138[24] = a4;
    if (v6 == 2) {
        if ((uint8_t)sub_145028490(a1->f0x438_64) == 0) {
            v2 = sub_145028490(a1->f0x478_64);
            if ((uint8_t)v2 == 0) goto L_b11;
        }
        v7 = a1->f0x65c_32 - 1;
        if (v7 > 0xfffffffc) {
            v2 = v7;
        } else {
            v8 = 2;
            do {
                sub_1453a7450(a1, local_b8, (uint32_t)v8);
                sub_144da0e70(a2, *(uint16_u *)(a3 + (v8 << 1)), local_b8);
                v8 = v8 + 1;
                v2 = a1->f0x65c_32 + 2;
            } while (v8 < v2);
        }
    }
L_b11:
    if (a1->f0x5a4_32 == 2) {
        v9 = v3 + 2;
        v10 = v3 + local_150 + 2;
        v11 = sub_145028490(a1->f0x480_64);
        v12 = v10;
        if ((uint8_t)v11 == 0) {
            if ((uint8_t)sub_145028490(a1->f0x4a8_64) == 0) goto L_b17;
        }
        if (v9 < v10) {
            v13 = v9;
            do {
                sub_1453a7450(a1, local_c8, (uint32_t)v13);
                sub_144da0e70(a2, *(uint16_u *)(a3 + (v13 << 1)), local_c8);
                v13 = v13 + 1;
            } while (v13 < v12);
        }
    L_b17:
        v2 = sub_145028490(a1->f0x4b0_64);
        if ((uint8_t)v2 != 0) {
            sub_1453a7450(a1, local_d8, v10);
            v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + (v12 << 1)), local_d8);
        }
    }
    v14 = local_150;
    if (a1->f0x5c0_32 == 2) {
        v2 = sub_145028490(a1->f0x4d0_64);
        if ((uint8_t)v2 != 0) {
            v15 = v3 + v14 + 4;
            sub_1453a7450(a1, local_e8, v15);
            v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v15 << 1)), local_e8);
        }
    }
    v16 = *(uint64_u *)&local_138[24];
    if (a1->f0x5a8_32 == 2) {
        if ((uint8_t)sub_145028490(a1->f0x4b8_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x538_64) == 0) goto L_b57;
        }
        v17 = v3 + v14 + 5;
        sub_1453a7450(a1, local_108, v17);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v17 << 1)), local_108);
    L_b57:
        if ((uint8_t)sub_145028490(a1->f0x4c0_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x538_64) == 0) goto L_b60;
        }
        v18 = v3 + v14 + 8;
        sub_1453a7450(a1, local_108, v18);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v18 << 1)), local_108);
    L_b60:
        if ((uint8_t)sub_145028490(a1->f0x4c8_64) == 0) {
            v2 = sub_145028490(a1->f0x538_64);
            if ((uint8_t)v2 == 0) goto L_b23;
        }
        v19 = v3 + v14 + 9;
        sub_1453a7450(a1, local_108, v19);
        v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v19 << 1)), local_108);
    }
L_b23:
    if (a1->f0x5c4_32 == 2) {
        v2 = sub_145028490(a1->f0x4f0_64);
        if ((uint8_t)v2 != 0) {
            v20 = v3 + v14 + 6;
            sub_1453a7450(a1, local_f8, v20);
            v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v20 << 1)), local_f8);
        }
    }
    if (a1->f0x5ac_32 == 2) {
        if ((uint8_t)sub_145028490(a1->f0x4d8_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x540_64) == 0) goto L_b66;
        }
        v21 = v3 + v14 + 7;
        sub_1453a7450(a1, local_118, v21);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v21 << 1)), local_118);
    L_b66:
        if ((uint8_t)sub_145028490(a1->f0x4e0_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x540_64) == 0) goto L_b69;
        }
        v22 = v3 + v14 + 10;
        sub_1453a7450(a1, local_118, v22);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v22 << 1)), local_118);
    L_b69:
        if ((uint8_t)sub_145028490(a1->f0x4e8_64) == 0) {
            v2 = sub_145028490(a1->f0x540_64);
            if ((uint8_t)v2 == 0) goto L_b27;
        }
        v23 = v3 + v14 + 11;
        sub_1453a7450(a1, local_118, v23);
        v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v23 << 1)), local_118);
    }
L_b27:
    if (a1->f0x5b8_32 == 2) {
        if ((uint8_t)sub_145028490(a1->f0x4f8_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x548_64) == 0) goto L_b31;
        }
        sub_1453a7450(a1, local_138, (uint32_t)v16);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v16 << 1)), local_138);
    L_b31:
        if ((uint8_t)sub_145028490(a1->f0x500_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x548_64) == 0) goto L_b34;
        }
        v24 = v16 + 1;
        sub_1453a7450(a1, local_138, v24);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v24 << 1)), local_138);
    L_b34:
        if ((uint8_t)sub_145028490(a1->f0x508_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x548_64) == 0) goto L_b37;
        }
        v25 = v16 + 2;
        sub_1453a7450(a1, local_138, v25);
        sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v25 << 1)), local_138);
    L_b37:
        if ((uint8_t)sub_145028490(a1->f0x510_64) == 0) {
            v2 = sub_145028490(a1->f0x548_64);
            if ((uint8_t)v2 == 0) goto L_b40;
        }
        v26 = v16 + 3;
        sub_1453a7450(a1, local_138, v26);
        v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v26 << 1)), local_138);
    }
L_b40:
    if (a1->f0x5bc_32 != 2) {
        return v2;
    }
    if ((uint8_t)sub_145028490(a1->f0x518_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x550_64) == 0) goto L_b44;
    }
    v27 = v16 + 5;
    sub_1453a7450(a1, local_148, v27);
    sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v27 << 1)), local_148);
L_b44:
    if ((uint8_t)sub_145028490(a1->f0x520_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x550_64) == 0) goto L_b47;
    }
    v28 = v16 + 6;
    sub_1453a7450(a1, local_148, v28);
    sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v28 << 1)), local_148);
L_b47:
    if ((uint8_t)sub_145028490(a1->f0x528_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x550_64) == 0) goto L_b50;
    }
    v29 = v16 + 7;
    sub_1453a7450(a1, local_148, v29);
    sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v29 << 1)), local_148);
L_b50:
    if ((uint8_t)sub_145028490(a1->f0x530_64) == 0) {
        v2 = sub_145028490(a1->f0x550_64);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v30 = (uint32_t)v16 + 8;
    sub_1453a7450(a1, local_148, v30);
    v2 = sub_144da0e70(a2, *(uint16_u *)(a3 + ((uint64_t)v30 << 1)), local_148);
    return v2;
}
