#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7eb00.h"

uint64_t sub_142b7eb00(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v15, v16, v17;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = a2 + (uint64_t)v5 * 2064;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + (v11 << 7)) != a3) goto continue_142b7eb58;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = *(uint64_u *)(a2 + (v13 + 16) + 112);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v15 = (uint32_t)a1 << 4;
                    if (v12 == v15) {
                        v1 = v12;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = *(uint64_u *)(a2 + (v13 + 16) + 112);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v1 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 2064 + (v1 & 0xf)))) goto continue_142b7ebaa;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = *(uint64_u *)(a2 + (v13 + 16) + 112);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    continue_142b7ebaa:
                        v16 = v1 + 1;
                        v1 = v16;
                    } while (v15 != v1);
                    v1 = v15;
                    v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                        v14 = *(uint64_u *)(a2 + (v13 + 16) + 112);
                    } else {
                        v14 = 0;
                    }
                    return v14;
                continue_142b7eb58:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v4 = v5 + 1;
        }
    }
    v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
        v14 = *(uint64_u *)(a2 + (v13 + 16) + 112);
    } else {
        v14 = 0;
    }
    return v14;
}
