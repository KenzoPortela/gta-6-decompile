#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_145efc0c0.h"

uint64_t sub_140ca3d50(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        v1 = sub_140ca3e90(v1);
        *(uint64_u *)a1 = 0;
    }
    return v1;
}

void class_1466865e0::sub_140ca3d80()
{
    uint64_t v1;

    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x138_64 = 0;
    }
    return;
}

int8_t class_1466865e0::sub_140ca3dc0()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_140ca3dc0_32 *v3;
    void *v6;

    v1 = this->f0x108_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        sub_1407d0630(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_1400fabc0_32 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0xba7dc290);
                    }
                }
            }
        }
    }
    this->f0x108_32 = 0x1ffff;
    v7 = sub_140ca3e70(((struct s_140607850_1 *)(((char *)((void *)this)) + 264)));
    this->f0x130_32 = 0;
    return v7;
}

int8_t sub_140ca3e70(struct s_140ca3e70_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x10_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 3;
        a1->f0x10_8 = v3;
        a1->f0x4_64 = 0xffffffff0001ffff;
        v2 = v3;
    }
    return v2;
}

uint64_t sub_140ca3e90(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v32, v34, v36;
    bool v3, v33, v38, v42;
    void *v5, *v12, *v15, *v22, *v25;
    uint128_t v8, v9, v13, v23;
    uint64_t v19, v31;
    int64_t v35, v37, v39, v40, v41;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c70;
            if (v4 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
            }
            v5 = *(ptr_u *)&g_1492d7c78;
            v6 = v4 - 1;
            v7 = (uint32_t)a1 >> 7;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = v7;
            for (;;) {
                v11 = v10 & v6;
                v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v9));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_140ca3fef;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
                        }
                        v19 = ((v17 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + (uint64_t)v5) + 28;
                        v20 = *(uint32_u *)v19;
                        *(uint32_u *)v19 = v20 - 1;
                        if (v20 != 1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
                        }
                        for (;;) {
                            v21 = v7 & v6;
                            v22 = ((char *)(v5)) + (uint64_t)v21 * 272;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v9));
                            if (v24 != 0) {
                                v25 = ((char *)(v22)) + 16;
                                v26 = (uint16_t)v24;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint64_u *)(((char *)(v25)) + (v27 << 4)) != a1) goto continue_140ca406b;
                                    v28 = v27 | (v21 << 4);
                                    if (v28 != -1) {
                                        sub_145efc0c0(v28);
                                    }
                                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
                                continue_140ca406b:
                                    v29 = (v26 - 1) & v26;
                                    v26 = v29;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
                            }
                            v7 = v21 + 1;
                        }
                    continue_140ca3fef:
                        v30 = (v16 - 1) & v16;
                        v16 = v30;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80)))));
        }
        v31 = v1;
        v32 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 0x10000);
        v33 = v1 == v32;
        if (v1 != v32) {
            v1 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)*(uint64_u *)&g_1492d7c90 >> 7) & 0xffffff;
        if (v34 != 0) {
            v35 = *(uint64_u *)&g_1492d7c90;
            v36 = v34;
            for (;;) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)&g_1492d7c90;
                } else {
                    v37 = atomic_cas64((uint64_t)&g_1492d7c90, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b17;
                    v35 = v39;
                }
                if (v36 == 1) break;
                v36 = v36 - 1;
            }
        }
        v40 = *(uint64_u *)&g_1492d7c90;
        do {
            local_38 = v40;
            for (; v40 <= 4294967295; v40 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492d7c90, 1, &local_38) != 0) goto L_b17;
            }
            v41 = atomic_cas64((uint64_t)&g_1492d7c90, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (local_38 != (uint64_t)v40);
    L_b17:
        v1 = v31;
    }
}
