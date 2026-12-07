#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

void *sub_145059fe0(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v15, v17, v18, v19, v21, v22, v23;
    void *v2, *v13, *v16;
    uint64_t v6, v7, v8, v20;
    uint128_t v10, v14;
    uint32_t local_78;
    uint8_t local_74[12];

    if (a1->f0x7d_8 != 0) {
        return NULL;
    }
    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    if ((a2->f0x4_32 | a2->f0x0_32) == 0) {
        return NULL;
    }
    sub_14019bbb0(a1, local_74, a2);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1 << 4;
    } else {
        v4 = *(uint32_u *)&local_74[4];
        v5 = *(uint32_u *)&local_74[8];
        local_78 = *(uint32_u *)local_74;
        v6 = sub_144dd1900(&local_78, 4, 0);
        local_78 = v4;
        v7 = sub_144dd1900(&local_78, 4, (uint32_t)v6);
        local_78 = v5;
        v8 = sub_144dd1900(&local_78, 4, (uint32_t)v7);
        v2 = (void *)a1->f0x18_64;
        v9 = v1 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = (uint32_t)v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v2 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if ((uint8_t)sub_145037e50(v16 + (uint64_t)v18 * 24, local_74) == 0) goto continue_14505a17b;
                    v19 = v18 | (v12 << 4);
                    if (v19 == -1) {
                        v3 = v1 << 4;
                        v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v20 + 16) + 16);
                    }
                    v21 = v1 << 4;
                    if (v19 == v21) {
                        v3 = v19;
                        v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v20 + 16) + 16);
                    }
                    v3 = v19;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto continue_14505a1ad;
                        v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v20 + 16) + 16);
                    continue_14505a1ad:
                        v22 = v3 + 1;
                        v3 = v22;
                    } while (v21 != v3);
                    v3 = v21;
                    v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                    if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
                        return NULL;
                    }
                    return *(ptr_u *)(v2 + (v20 + 16) + 16);
                continue_14505a17b:
                    v23 = (v17 - 1) & v17;
                    v17 = v23;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v11 = v12 + 1;
        }
    }
    v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v20 != (uint64_t)(v1 & 0xfffffff) * 400) {
        return *(ptr_u *)(v2 + (v20 + 16) + 16);
    }
    return NULL;
}
