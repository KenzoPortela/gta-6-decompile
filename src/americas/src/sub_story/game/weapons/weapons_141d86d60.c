#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/streaming/streaming_141791970.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141d86d60(struct s_141d86d60_0 *a1, struct s_141d86d60_1 *a2)
{
    uint32_t v1, v6, v8, v12, v15;
    uint16_t v2;
    void *v3, *v9, *v13, *v16, *v17;
    uint64_t v4, v5, v11, v14, v18;
    struct s_141d86d60_32 *v7;
    struct s_141d86d60_33 *v10;

    if ((a1->f0x88_8 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            sub_141d86d60(a1, *(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
        } while (v4 != v5);
        v6 = a1->f0x54_32;
    } else {
        v6 = v1;
    }
    v7 = (struct s_141d86d60_32 *)sub_141791c60(v6, a1->f0x58_64, a2);
    if (v7->f0x0_32 == 0xa1212100) {
        v8 = a1->f0x54_32;
        if (v8 == 0) {
            return;
        }
        v9 = (void *)a2 + 32;
        v10 = (struct s_141d86d60_33 *)(a1->f0x58_64 + 8);
        v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            v12 = v10->f0x0_32;
            v13 = (void *)v10->f0x8_64;
            if ((uint32_t)sub_141d86ea0(v12, v13, v9) == -1) goto continue_b17;
            v14 = sub_141d86ea0(v12, v13, v9);
            if ((uint32_t)v14 != -1) {
                sub_141d86f60(v10, (uint32_t)v14);
            }
        continue_b17:
            v10 = (void *)v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
    } else {
        v15 = v7->f0x8_32;
        v16 = (void *)v7->f0x10_64;
        v17 = (void *)a2 + 32;
        if ((uint32_t)sub_141d86ea0(v15, v16, v17) != -1) {
            v18 = sub_141d86ea0(v15, v16, v17);
            if ((uint32_t)v18 != -1) {
                sub_141d86f60((void *)v7 + 8, (uint32_t)v18); return;
            }
        }
    }
    return;
}

int32_t sub_141d86ea0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v4, v8;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v14;
    void *v7, *v10;
    uint128_t local_38;

    if (a1 == 0) {
        return 0xffffffff;
    }
    local_38 = *(uint128_u *)a3;
    v1 = sub_144dd1900(&local_38, 16, 0);
    v2 = *(uint128_u *)a3;
    v3 = a1 - 1;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = (uint32_t)v1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (v2 == *(uint128_u *)(v10 + (uint64_t)v12 * 24)) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_141d86f60(struct s_141d86f60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v16, v17, v24, v25;
    uint64_t v4, v6, v13, v15, v18, v19, v26;
    void *v5, *v7, *v12, *v20, *v22, *v27, *v28;
    uint128_t v8, v14, v23;
    struct s_141d86f60_32 *v21;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_80 = v3;
            if (v10 == 0) {
                v3 = local_80;
                break;
            }
            local_78 = (uint64_t)a1;
            v11 = a1->f0x0_32;
            *(uint64_u *)&local_68[32] = v11;
            local_7c = v11 + 0x1ffffff;
            *(uint64_u *)&local_68[24] = v10;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = *(uint128_u *)v12;
                local_70 = (uint64_t)v12;
                *(uint128_t *)local_68 = v14;
                v15 = sub_144dd1900(local_68, 16, 0);
                v16 = ((uint32_t)v15 >> 7) & local_7c;
                v17 = *(uint64_u *)&local_68[32];
                if (v2 - v16 + (v2 < v16 ? v17 : 0) <= (v1 < v16 ? v17 : 0) + (v1 - v16)) break;
                v13 = v13 + 1;
                if (*(uint64_u *)&local_68[24] == v13) {
                    v18 = v10;
                    a1 = (struct s_141d86f60_0 *)local_78;
                    v3 = local_80;
                    goto L_b5;
                }
                v12 = (void *)(local_70 + 24);
            }
            v19 = local_80;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = (struct s_141d86f60_32 *)local_70;
            v22 = v20 + v19 * 24;
            *(uint64_u *)(v22 + 32) = v21->f0x10_64;
            a1 = (struct s_141d86f60_0 *)local_78;
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v21;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v25 = v18 - 1;
        if (v25 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint64_u *)(v28 + 32) = *(uint64_u *)(v27 + 32);
            *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
            v2 = v4;
            v3 = v25;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
