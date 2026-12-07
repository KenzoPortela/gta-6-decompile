#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430156d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/peds/peds_1413a7af0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/system/system_14246c890.h"
#include "americas/src/sub_story/game/system/system_14246c970.h"
#include "americas/src/sub_story/game/system/system_14246c9d0.h"
#include "americas/src/sub_story/game/system/system_14246ca20.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_1430156d0(struct s_1413a7af0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1413a7af0_1 *v4;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_1413a7af0_1 *)sub_1450a16e0(a2);
    sub_143015750(a1, v4, a3, a4, v1);
    sub_143015a10(a1, *(uint32_u *)v2, *(uint32_u *)v3);
    sub_1413a7af0(a1, v4); return;
}

void sub_143015750(struct s_143015750_0 *a1, struct s_143015750_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1, v4, v5, v6, v9;
    uint32_t v2, v3, v7, v8, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    void *v10, *v14;
    uint128_t v15;
    uint32_t local_58;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = 0;
    local_4c = 0;
    local_51 = 0;
    sub_143015ac0(a1, a4, &local_51, &local_4c, &local_48);
    sub_143015ac0(a1, a3, &local_51, &local_4c, &local_48);
    v1 = local_51;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a5;
        sub_143e4ada0(&local_58, 0, v3);
        sub_140874560(&local_50, 0, v3, 0x4e31124a);
        v2 = local_50;
        sub_140874560(&local_50, 0, v3, 0xa9473ab4);
        sub_14246c9d0(&local_44, local_58, local_50);
        a1->f0x10_32 = local_44;
    }
    if (a2 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a2->f0x2d0_32;
        if (v7 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (void *)a2->f0x2d8_64;
            v11 = v7 - 1;
            v12 = 0x1d179b2;
            for (;;) {
                v13 = v12 & v11;
                v14 = v10 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, u128(0x6262626262626262, 0x6262626262626262)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != 0xe8bcd962) goto continue_143015882;
                        v19 = (v13 << 4) | v18;
                        if (v19 != -1) {
                            v8 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                            v9 = 1;
                            goto break_b16;
                        }
                        v8 = 0;
                        v9 = 0;
                        goto break_b16;
                    continue_143015882:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v8 = 0;
                    v9 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b16:
        v5 = (v8 == 0x4d2c47d5) & v9;
        v6 = (v8 == 0x15716d15) & v9;
        if (a1->f0x0_32 != 0 || a1->f0x10_32 != 0) {
            v4 = 0;
        } else if (a1->f0x8_32 != 0) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_140fa2820(a2->f0x8_64 & 0xfffffffffffffff0, 0x434fa23f);
        }
    }
    v21 = local_4c;
    sub_1413a7c20(&local_58, 0xe00653b3, v21);
    v22 = local_48;
    if (v22 == 0xfeca856a) {
        v23 = local_58;
        if (v23 == 0x97fdad77) {
            v24 = v23;
        } else {
            if (v23 != 0xfd1ec232) {
                v25 = 0x5d22bef2;
                a1->f0x20_32 = v25;
                return;
            }
            v24 = v23;
        }
    } else {
        if (v22 == 0xcfbde6ae) {
            if ((v1 | (v2 == 0xcfbde6ae)) != 0) {
                v25 = 0x8d6a5a54;
                a1->f0x20_32 = v25;
                return;
            }
            if (v21 == 0x70d4be6a) {
                v25 = 0x94dbf247;
                a1->f0x20_32 = v25;
                return;
            }
        } else if (v22 == 0xc1c15628) {
            if ((v1 | (v2 == 0xc1c15628)) != 0) {
                v25 = 0x4f669947;
                a1->f0x20_32 = v25;
                return;
            }
        }
        v24 = local_58;
    }
    if (v24 == 0xfd1ec232) {
        if (v21 == 0xf7f55cb5 || v21 == 0x3a0eb4fd || v21 == 0x596dbab8) {
            v25 = 0xf13c864;
            a1->f0x20_32 = v25;
            return;
        }
    }
    if (((v4 | v5 | v6) & 1) != 0) {
        v25 = v4 == 0 ? (v5 != 0 ? (uint32_t)0xe6570642 : 0x55b95271) : 0x2757f073;
        a1->f0x20_32 = v25;
        return;
    }
    return;
}

void sub_143015a10(struct s_143015a10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a3 == 0) {
        if ((uint32_t)a2 == 0) {
            return;
        }
        v1 = (uint64_t)local_18;
    } else {
        v1 = (uint64_t)local_14;
        a2 = a3;
    }
    sub_143015a50(v1, a2);
    a1->f0x14_32 = *(uint32_u *)v1;
    return;
}

void sub_143015a50(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    sub_143e4ada0(&local_24, 0, a2);
    sub_140874560(&local_28, 0, a2, 0xa9473ab4);
    v1 = local_28;
    v2 = local_24;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_14246ca20(a1, v2, v1); return;
}

void sub_143015ac0(struct s_143015ac0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v7;
    uint8_t v6;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        v2 = (void *)a5;
        sub_143e4ada0(&local_54, 0, v1);
        *(uint32_u *)a4 = local_54;
        v3 = *(uint32_u *)a2;
        sub_140874560(&local_54, 0, v3, 0xe60617ae);
        sub_140874560(&local_50, 0, v3, 0x4e31124a);
        *(uint32_u *)v2 = local_50;
        v4 = *(uint32_u *)a2;
        sub_140874560(&local_50, 0, v4, 0xd59b0ca);
        sub_140874560(&local_44, 0, v4, 0x1774fbfb);
        sub_140874560(&local_48, 0, v4, 0x2ef0d0b3);
        sub_140874560(&local_4c, 0, v4, 0xa9473ab4);
        v5 = local_4c;
        local_5d = 0;
        sub_14246c970(&local_58, *(uint32_u *)a4, v5, &local_5d);
        v6 = local_5d;
        v7 = (void *)a5;
        *(uint8_t *)a3 = *(uint8_t *)a3 | v6;
        sub_14246c890(&local_5c, local_54, *(uint32_u *)v7, local_50, local_48, local_44);
        if (v6 != 1) {
            a1->f0x0_32 = local_58;
            a1->f0x4_32 = local_5c;
        } else {
            a1->f0x8_32 = local_58;
            a1->f0xc_32 = local_5c;
        }
    }
    return;
}
