#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418ce000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/system/system_1416f4bc0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/system/system_145eb5140.h"

void sub_1418ce000(struct s_1418ce000_0 *a1)
{
    sub_1418ce030(a1->f0x4_32, a1->f0x8_64);
    sub_1418ce0d0(a1);
    sub_1418ce1b0(a1); return;
}

void sub_1418ce030(uint32_t a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v10;
    void *v4, *v5, *v7;
    uint32_t v6, v8;
    uint8_t v9;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = v4 + 24;
        v6 = *(uint32_u *)v5;
        if ((uint32_t)sub_1416f4bc0(v6) != 2) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1425606d0(v6) == 1);
        }
        v7 = v4 + 28;
        v8 = *(uint32_u *)v7;
        if ((uint32_t)sub_1416f4bc0(v8) != 2) {
            v9 = 0;
        } else {
            v10 = sub_1425606d0(v8);
            v9 = (uint32_t)v10 == 1;
        }
        if ((uint8_t)rbp != 0) {
            *(uint32_u *)v5 = 0x947bd169;
        }
        if (v9 != 0) {
            *(uint32_u *)v7 = 0x947bd169;
        }
        v3 = v3 + 72;
    } while (v2 != v3);
    return;
}

void sub_1418ce0d0(struct s_1418ce0d0_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v5, v7;
    void *v3;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = sub_1418b50a0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
    if ((uint8_t)sub_144340fa0((uint32_t)v1) != 0) {
        sub_1425605f0(a1->f0x4_32, a1->f0x8_64); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 + 24);
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    do {
        v5 = *(uint32_u *)(v3 + 8);
        v6 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v5);
        v7 = *(uint32_u *)(v3 + 12);
        v8 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v7);
        if ((uint8_t)v6 == 0) {
            sub_142560670(*(uint64_u *)(a1->f0x28_64 + 8), v3);
        }
        if ((uint8_t)v8 == 0) {
            sub_142560670(*(uint64_u *)(a1->f0x28_64 + 8), v3 + 4);
        }
        v3 = v3 + 72;
        v4 = v4 - 72;
    } while (v4 != 0);
    return;
}

void sub_1418ce1b0(struct s_1418ce1b0_0 *a1)
{
    uint32_t v1, v4, v8, v13, v19, v20, v23, v24, v35;
    uint64_t v2, v3, v6, v7, v9, v11, v12, v14, v15, v21, v22, v27, v28, v38, v39;
    uint8_t v5, v16, v17;
    void *v10, *v25, *v26, *v29, *v30, *v36, *v37, *v40, *v41, *v43;
    uint128_t v18;
    v256_t v31, v33, v34, v42, v44;
    struct s_1418ce1b0_33 *v32;
    uint64_t local_c0;
    uint8_t local_a0[45];
    uint8_t local_6c[41];

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return;
    }
    local_c0 = 0;
    v2 = 32;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0x8_64 + v2;
        if (*(uint32_u *)(v7 + 16) != 0xb8a68946) goto continue_b8;
        v8 = *(uint32_u *)v7;
        v9 = sub_14108bde0(v8);
        v10 = (void *)(v7 + 4);
        v11 = sub_14108bde0(*(uint32_u *)v10);
        if ((uint8_t)v9 != 0) {
            if ((uint8_t)v11 == 0) goto continue_b8;
            v12 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v8);
            v13 = *(uint32_u *)v10;
            v6 = (uint32_t)v12;
            v14 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v13);
            v4 = a1->f0x4_32;
            v5 = v14;
            local_c0 = v6;
            if ((uint8_t)v12 != (uint8_t)v14) break;
        }
    continue_b8:
        v3 = v3 + 1;
        v2 = v2 + 72;
    } while (v3 < v4);
    if ((uint32_t)v3 >= v4) {
        return;
    }
    v15 = a1->f0x8_64 + (uint64_t)(uint32_t)v3 * 72;
    if (*(uint128_t *)&g_14abb6900 == *(uint128_u *)v15) {
        return;
    }
    if (*(uint32_u *)(v15 + 52) == 8) {
        return;
    }
    v16 = ((uint8_t)v6 ^ 1) & v5;
    if ((uint32_t)v3 == 0 && (v16 & 1) != 0) {
        return;
    }
    v17 = (uint8_t)v6 & (v5 ^ 1);
    if ((v17 & ((uint32_t)v3 == v4 - 1)) != 0) {
        return;
    }
    v18 = *(uint128_u *)v15;
    v19 = *(uint32_u *)(v15 + 16);
    *(v256_u *)&local_6c[9] = *(v256_u *)(v15 + 33);
    *(v256_u *)local_6c = *(v256_u *)(v15 + 24);
    sub_14255d9e0(a1, (uint32_t)v3);
    if ((v16 & 1) == 0) {
        if ((v17 & 1) == 0) {
            return;
        }
        v20 = a1->f0x4_32;
        if (v20 != a1->f0x0_32) {
            v21 = v20;
            v22 = a1->f0x8_64;
        } else {
            v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
            v22 = sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 6));
            v24 = a1->f0x4_32;
            v25 = (void *)a1->f0x8_64;
            if (v24 != 0) {
                v26 = v25 + 24;
                v27 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 6);
                v28 = 0;
                do {
                    v29 = (void *)(v22 + v28);
                    if (v29 != NULL) {
                        v30 = v26 + v28;
                        *(uint128_u *)v29 = *(uint128_u *)(v30 - 24);
                        *(uint32_u *)(v29 + 16) = *(uint32_u *)(v30 - 8);
                        v31 = *(v256_u *)v30;
                        *(v256_u *)(v29 + 33) = *(v256_u *)(v30 + 9);
                        *(v256_u *)(v29 + 24) = v31;
                    }
                    v28 = v28 + 72;
                } while (v27 != v28);
                v25 = (void *)a1->f0x8_64;
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
            a1->f0x8_64 = v22;
            v21 = a1->f0x4_32;
            a1->f0x0_32 = v23;
        }
    } else {
        v22 = a1->f0x8_64;
        if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
            v32 = (struct s_1418ce1b0_33 *)sub_145eb5140(a1, v22);
            v33 = *(v256_u *)local_6c;
            *(v256_u *)&local_a0[13] = *(v256_u *)&local_6c[9];
            *(v256_u *)&local_a0[4] = v33;
            *(uint128_u *)v32 = v18;
            v32->f0x10_32 = v19;
            v34 = *(v256_u *)local_a0;
            *(v256_u *)((void *)v32 + 33) = *(v256_u *)&local_a0[13];
            *(v256_u *)((void *)v32 + 20) = v34;
            return;
        }
        if (a1->f0x0_32 != 0) {
            v21 = 0;
        } else {
            v22 = sub_144d9c140(8, 72);
            v35 = a1->f0x4_32;
            v36 = (void *)a1->f0x8_64;
            if (v35 != 0) {
                v37 = v36 + 24;
                v38 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 6);
                v39 = 0;
                do {
                    v40 = (void *)(v22 + v39);
                    if (v40 != NULL) {
                        v41 = v37 + v39;
                        *(uint128_u *)v40 = *(uint128_u *)(v41 - 24);
                        *(uint32_u *)(v40 + 16) = *(uint32_u *)(v41 - 8);
                        v42 = *(v256_u *)v41;
                        *(v256_u *)(v40 + 33) = *(v256_u *)(v41 + 9);
                        *(v256_u *)(v40 + 24) = v42;
                    }
                    v39 = v39 + 72;
                } while (v38 != v39);
                v36 = (void *)a1->f0x8_64;
            }
            if (v36 != NULL) {
                sub_144d9c130(v36);
            }
            a1->f0x8_64 = v22;
            a1->f0x0_32 = 1;
            v21 = a1->f0x4_32;
        }
    }
    a1->f0x4_32 = v21 + 1;
    if (v22 != 0) {
        v43 = (void *)(v22 + (uint64_t)(uint32_t)v21 * 72);
        *(uint128_u *)v43 = v18;
        *(uint32_u *)(v43 + 16) = v19;
        v44 = *(v256_u *)&local_6c[9];
        *(v256_u *)(v43 + 24) = *(v256_u *)local_6c;
        *(v256_u *)(v43 + 33) = v44;
    }
    return;
}
