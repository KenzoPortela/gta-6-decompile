#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e25c50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/task/ai_142848340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_141e25c50(struct s_141e25c50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v18;
    void *v2, *v9, *v12, *v15;
    uint64_t v6, v7, v8, v10, v13, v14, v16, v17, v19, v20, v22;
    struct s_141e25c50_32 *v21;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[40];

    v1 = a1->f0x158_32;
    v2 = (void *)a1->f0x160_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    *(ptr_u *)&local_68[32] = a1;
    v8 = v6 + 16;
    *(ptr_u *)&local_68[24] = (void *)a1 + 344;
    *(uint64_u *)local_70 = 0;
    v9 = NULL;
    v10 = v7 + 16;
    v11 = 0;
    for (;;) {
        v12 = v2 + v10;
        v13 = *(uint64_u *)v12;
        v14 = *(uint64_u *)(v12 + 8);
        *(uint64_u *)local_68 = v13;
        *(uint64_u *)&local_68[8] = v14;
        if (v13 != 0) {
            if (sub_14526e340(local_68) != 0) goto L_b8;
        }
        local_78 = v11;
        if (v11 != *(uint32_u *)local_70) {
            v15 = v9;
        } else {
            v16 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            *(uint64_u *)local_70 = v16;
            v15 = (void *)sub_144d9c140(4, v16 << 4);
            if (v11 != 0) {
                v17 = local_78;
                local_80 = (uint64_t)v15;
                memcpy(v15, v9, v17 << 4);
                v15 = (void *)local_80;
            }
            if (v9 != NULL) {
                local_80 = (uint64_t)v15;
                sub_144d9c130(v9);
                v15 = (void *)local_80;
            }
        }
        *(uint128_u *)(v15 + (local_78 << 4)) = *(uint128_u *)v12;
        v9 = v15;
        v11 = v11 + 1;
    L_b8:
        if (v4 == v3) {
            v18 = v3;
        } else {
            v18 = v4 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) {
                        v18 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) break;
                v18 = v18 + 1;
            }
        }
        v10 = (uint64_t)(v18 >> 4) * 528 + ((v18 & 0xf) << 5) + 16;
        if (v10 != v8) goto continue_141e25d80;
        if (v11 == 0) {
            if (v9 != NULL) {
                sub_144d9c130(v9); return;
            }
            return;
        }
        v19 = (uint64_t)v11 << 4;
        v20 = 0;
        for (;;) {
            v21 = *(ptr_u *)&local_68[32];
            *(uint128_t *)local_68 = *(uint128_u *)(v9 + v20);
            v22 = sub_141e25ee0(v21->f0x158_32, v21->f0x160_64, local_68);
            if ((uint32_t)v22 != -1) {
                sub_141e25fc0(*(uint64_u *)&local_68[24], (uint32_t)v22);
            }
            v20 = v20 + 16;
            if (v19 == v20) break;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9); return;
        }
        return;
    continue_141e25d80:
        v4 = v18;
    }
}

int32_t sub_141e25ee0(uint32_t a1, void *a2, struct s_141e25ee0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v14, v15, v17, v18;
    uint128_t v7, v11;
    void *v10, *v13, *v16;
    uint64_t local_48;

    if (a1 == 0) {
        return 0xffffffff;
    }
    sub_140e1e360(a3, 4, &local_48);
    v1 = local_48;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = a3->f0xc_32;
    v5 = a1 - 1;
    v6 = a3->f0x0_32;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v5;
        v10 = a2 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = v13 + (v15 << 5);
                if (*(uint32_u *)v16 == v6 && *(uint32_u *)(v16 + 4) == v2 && *(uint32_u *)(v16 + 8) == v3 && *(uint32_u *)(v16 + 12) == v4) {
                    return v15 | (v9 << 4);
                }
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v18 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v18;
}

void sub_141e25fc0(struct s_141e25fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v18, v19, v23, v26, v27, v28, v30;
    void *v5, *v7, *v24, *v25, *v29;
    uint128_t v8, v20;
    struct s_140e1e360_0 *v13;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_78 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 528;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_7c = v3;
            local_70 = v6;
            local_68 = (uint64_t)v5;
            local_60 = (uint64_t)v7;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                sub_140e1e360(v13, 4, &local_58);
                v15 = (local_58 >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    a1 = (struct s_141e25fc0_0 *)local_78;
                    v3 = local_7c;
                    goto L_b12;
                }
                v13 = (void *)v13 + 32;
            }
            v17 = local_7c;
            v18 = local_68 + (uint64_t)v2 * 528;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(local_60 + v14);
            v19 = (v17 << 5) + v18;
            *(uint128_u *)(v19 + 16) = *(uint128_u *)v13;
            sub_142848340(v19 + 32, (void *)v13 + 16);
            a1 = (struct s_141e25fc0_0 *)local_78;
            v7 = (void *)(a1->f0x8_64 + local_70);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            v24 = v7 + ((uint64_t)v22 << 5);
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v25 = v7 + (v23 << 5);
            *(uint128_u *)(v25 + 16) = *(uint128_u *)(v24 + 16);
            sub_142848340(v25 + 32, v24 + 32);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v26 = (uint64_t)v2 * 528 + (uint64_t)v5;
    v27 = v3;
    *(uint8_t *)(v27 + v26) = 128;
    v28 = (v27 << 5) + v26;
    sub_14087d240(v28 + 32);
    v29 = (void *)(v28 + 40);
    v30 = *(uint64_u *)v29;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)v29 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
