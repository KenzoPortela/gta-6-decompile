#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe6f10.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"

void sub_141fe6f10(struct s_141fe6f10_0 *a1, struct s_141fe6f10_1 *a2)
{
    uint32_t v1, v7, v11, v12, v13, v17, v24, v26, v27;
    struct s_141fe6f10_32 *v2, *v22, *v25, *v28;
    void *v3, *v21, *v23, *v29, *v32, *v33, *v34;
    uint64_t v4, v5, v6, v8, v9, v10, v14, v15, v16, v18, v20, v30, v31;
    struct s_141fe6f10_33 *v19;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x25c_32;
    v2 = (struct s_141fe6f10_32 *)a1->f0x260_64;
    v3 = (void *)v2 + (uint64_t)v1 * 24;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = a2->f0x10_32;
        if (((v5 != 0) & (v6 != 0)) == 0) {
            local_48 = (uint64_t)a2;
            v8 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            for (;;) {
                v9 = v2->f0x0_64;
                if (v9 != 0) {
                    v10 = v2->f0x8_64;
                    if (v10 != 0) {
                        if (((v9 ^ v5) | (v10 ^ v6)) == 0) break;
                        v11 = v2->f0x10_32;
                        local_4c = v7;
                        v12 = v7;
                        goto L_b15;
                    }
                }
                v13 = v2->f0x10_32;
                local_4c = v7;
                if ((uint8_t)sub_144fc2ca0(v13) == 0) {
                    v11 = v13;
                    v12 = v7;
                } else {
                    if ((uint8_t)sub_144fc2ca0(v7) != 0) break;
                    v11 = v13;
                    v12 = v7;
                }
            L_b15:
                if ((uint8_t)sub_144fc2ca0(v11) == 0 && v11 == v12) break;
                if (v8 == 24) {
                    v4 = v1;
                    goto L_b23;
                }
                v2 = (void *)v2 + 24;
                v7 = v12;
                v8 = v8 - 24;
            }
        } else {
            v14 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            for (;;) {
                v15 = v2->f0x0_64;
                if (v15 != 0) {
                    v16 = v2->f0x8_64;
                    if (v16 != 0) {
                        if (((v15 ^ v5) | (v16 ^ v6)) == 0) goto L_b21;
                    }
                }
                local_48 = (uint64_t)a2;
                v17 = v2->f0x10_32;
                local_4c = v7;
                if ((uint8_t)sub_144fc2ca0(v17) == 0 && v17 == v7) break;
                v2 = (void *)v2 + 24;
                v18 = v14 - 24;
                if (v14 == 24) {
                    v4 = v1;
                    goto L_b23;
                }
                v7 = v7;
                v14 = v18;
            }
        }
    L_b21:
        v19 = (void *)v2 + 24;
        if (v19 != v3) {
            do {
                if ((uint8_t)sub_1456c8380(v19, a2) == 0) {
                    v2->f0x10_64 = v19->f0x10_64;
                    *(uint128_u *)v2 = *(uint128_u *)v19;
                    v2 = (void *)v2 + 24;
                }
                v19 = (void *)v19 + 24;
            } while (v19 != v3);
            v4 = a1->f0x25c_32;
        } else {
            v4 = v1;
        }
    }
    if (v2 != v3) {
        v20 = (uint64_t)(uint32_t)v4 * 24 + a1->f0x260_64;
        if ((uint64_t)v3 != v20) {
            v21 = v3;
            v22 = v2;
            do {
                v22->f0x10_64 = *(uint64_u *)(v21 + 16);
                v23 = v21 + 24;
                *(uint128_u *)v22 = *(uint128_u *)v21;
                v21 = v23;
                v22 = (void *)v22 + 24;
            } while ((uint64_t)v21 != v20);
            v4 = a1->f0x25c_32;
        }
        v24 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0x55555555 + (uint32_t)v4;
        a1->f0x25c_32 = v24;
        v4 = v24;
    }
L_b23:
    if ((uint32_t)v4 != a1->f0x258_32) {
        v25 = (struct s_141fe6f10_32 *)a1->f0x260_64;
    } else {
        v26 = ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4;
        v25 = (struct s_141fe6f10_32 *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
        v27 = a1->f0x25c_32;
        v28 = (struct s_141fe6f10_32 *)a1->f0x260_64;
        if (v27 != 0) {
            v29 = (void *)v28 + 16;
            v30 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
            v31 = 0;
            do {
                v32 = (void *)v25 + v31;
                if (v32 != NULL) {
                    v33 = v29 + v31;
                    *(uint128_u *)v32 = *(uint128_u *)(v33 - 16);
                    *(uint32_u *)(v32 + 16) = *(uint32_u *)v33;
                }
                v31 = v31 + 24;
            } while (v30 != v31);
            v28 = (struct s_141fe6f10_32 *)a1->f0x260_64;
        }
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
        a1->f0x260_64 = (uint64_t)v25;
        a1->f0x258_32 = v26;
        v4 = a1->f0x25c_32;
    }
    a1->f0x25c_32 = v4 + 1;
    if (v25 != NULL) {
        v34 = (void *)v25 + (uint64_t)(uint32_t)v4 * 24;
        *(uint128_u *)v34 = *(uint128_u *)a2;
        *(uint32_u *)(v34 + 16) = a2->f0x10_32;
    }
    return;
}
