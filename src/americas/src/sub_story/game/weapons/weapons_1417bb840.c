#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/peds/peds_1430303c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

int8_t sub_1417bb840(struct s_1417bb840_0 *a1, struct s_1417bb840_1 *a2, struct s_144fe47a0_0 *a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    uint64_t local_78;
    uint64_t local_50;

    v1 = (uint32_t)a4 & 4;
    if (v1 != 0) {
        v2 = v1 >> 2;
    } else {
        if ((a1->f0xb1_8 & 8) != 0) {
            return 1;
        }
        v2 = a2->f0xb0_32 >> 11;
    }
    if ((a4 & 8) != 0) {
        if (a3 != NULL) {
            if ((v2 & 1) == 0) {
                rax = sub_1411c4f40(a3);
                if (rax != 0) {
                    rax = sub_14302edd0(rax, a3, 1, 0);
                    v2 = (uint8_t)rax == 0 ? (uint32_t)v2 : 1;
                }
            }
        }
    }
    if ((v2 & 1) != 0) {
        return 1;
    }
    local_50 = 8;
    sub_1417bb910(&local_50, a1);
    local_78 = 8;
    sub_1417bb910(&local_78, a2);
    rax = sub_1417bb970(&local_50, &local_78);
    if ((uint8_t)rax != 0) {
        return 0;
    }
    return 1;
}

void sub_1417bb910(struct s_1417bb910_0 *a1, struct s_1417bb910_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    a1->f0x0_64 = 8;
    sub_1430303c0(a1, a2->f0x0_32);
    v1 = a2->f0x80_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x78_64 + (v2 << 2));
        if (v4 != 0) {
            sub_1430303c0(a1, v4);
            v3 = a2->f0x80_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_1417bb970(void *a1, void *a2)
{
    void *v1, *v4, *v7, *v13;
    uint32_t v2, v6, v8, v9, v11, v12, v15;
    uint64_t v3, v5, v14, v17;
    struct s_1417bb970_32 *v10;
    struct s_1417bb970_34 *v16;
    struct s_1417bb970_35 *v18, *v19;
    uint8_t local_48[24];

    *(uint8_t *)&local_48[23] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v1 = a1 + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1 + 8;
        v5 = 0;
        v6 = v2;
        do {
            v7 = v4 + (v5 << 2);
            v8 = *(uint32_u *)v7;
            if (v8 == 0) goto continue_b9;
            v9 = *(uint32_u *)&local_48[8];
            if (v9 != 0) {
                v10 = *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)(v8 % v9) << 3));
                for (; v10 != NULL; v10 = v10->f0x8_64) {
                    if (v8 == v10->f0x0_32) goto continue_b9;
                }
            }
            *(uint8_t *)(sub_1400fb5b0(local_48, v7) + 4) = 1;
            v6 = *(uint32_u *)v1;
        continue_b9:
            v5 = v5 + 1;
        } while (v5 < v6);
        v11 = *(uint32_u *)&local_48[8];
        v12 = *(uint32_u *)(a2 + 4);
        v13 = *(ptr_u *)local_48;
        if (v12 == 0) {
            v3 = 0;
        } else {
            if (v11 == 0) {
                v3 = 0;
                goto L_b29;
            }
            v14 = 0;
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            for (;;) {
                v15 = *(uint32_u *)(a2 + (v14 << 2) + 8);
                if (v15 == 0) goto continue_b18;
                v16 = *(ptr_u *)(v13 + ((uint64_t)(v15 % v11) << 3));
                for (; v16 != NULL; v16 = v16->f0x8_64) {
                    if (v15 == v16->f0x0_32) goto break_b22;
                }
            continue_b18:
                v14 = v14 + 1;
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v14 < v12);
                if (v14 == v12) break;
            }
        }
    break_b22:
        if (v11 != 0) {
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v13 + (v17 << 3));
                while (v18 != NULL) {
                    v19 = (struct s_1417bb970_35 *)v18->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 < v11);
        }
    L_b29:
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
