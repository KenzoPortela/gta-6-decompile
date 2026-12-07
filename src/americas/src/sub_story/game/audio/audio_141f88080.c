#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f88080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/network/network_141666630.h"
#include "americas/src/sub_story/game/system/system_1416f4bc0.h"
#include "americas/src/sub_story/game/script/script_141b67f50.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/audio/audio_141f87a00.h"
#include "americas/src/sub_story/game/audio/audio_141f88000.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"

uint64_t sub_141f88080(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_1;

    local_1 = a2;
    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v2 = sub_140264ac0(sub_144e6e9f0(v2), 0x364a0f9d, &local_1, 2);
    }
    return v2;
}

void sub_141f880d0(struct s_141f880d0_0 *a1)
{
    if ((uint32_t)sub_1416f4bc0(a1->f0x18_32) == 2) {
        a1->f0x18_32 = 0x947bd169;
    }
    if (__builtin_expect(!!((uint32_t)sub_1416f4bc0(a1->f0x1c_32) == 2), 0)) {
        a1->f0x1c_32 = 0x947bd169;
    }
    return;
}

void sub_141f88110(struct s_141f88110_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)((uint64_t)v2 * 72 + a1->f0x8_64);
        if (__builtin_expect(!!(sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), v4) == 0), 0)) {
            sub_141df1e70(a1, v4);
            v2 = v2 - 1;
            v3 = a1->f0x4_32;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}

uint64_t sub_141f88170(struct s_141f88170_0 *a1, struct s_141f88170_1 *a2, struct s_141f88170_2 *a3)
{
    int32_t v1, v3, v4, v11, v13, v14, v17, v20, v23, v24;
    struct s_141f88510_2 *v2;
    uint64_t v5, v10, v16, v19, v21, v22, v25, v26, v27, v31, v32;
    void *v6, *v15, *v28, *v29, *v33;
    uint8_t v7, v8, v9, v12, v18;
    v256_t v30, v34;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141f88510_2 *)a1->f0x8_64;
        v3 = (uint32_t)sub_141f88510(a1->f0x131_8, v1, v2, a3);
        if (v3 < v1) {
            v5 = (uint64_t)v3 * 72;
            v4 = a3->f0x30_32;
            v6 = (void *)v2 + v5;
            if (!(v4 == 0x2da8d93a)) {
                if (v4 != 0xb8a68946) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)(v6 + 48) == 0xca21928e;
                }
                v8 = 0;
            } else {
                v7 = 0;
                v8 = *(uint32_u *)(v6 + 48) == 0xb8a68946;
            }
            if ((uint8_t)sub_1456c8380(v6, a3) == 0) {
                v9 = 0;
            } else if (*(uint32_u *)(v6 + 28) != a3->f0x18_32) {
                v9 = 0;
            } else if (*(uint32_u *)(v6 + 40) != 2) {
                v9 = 0;
            } else {
                v9 = a3->f0x2c_32 == 2;
            }
            if ((v7 | v8) != 1) {
                if (v9 != 0) {
                    if (*(uint32_u *)(v6 + 52) <= 2) {
                        a3->f0x18_32 = *(uint32_u *)(v6 + 24);
                        a3->f0x20_32 = *(uint32_u *)(v6 + 32);
                        a3->f0x28_32 = 2;
                        a3->f0x30_32 = 0xb8a68946;
                        sub_141df1c30(a1, v6, 5);
                        sub_14255e970(a1, 3, 6);
                        sub_14255e970(a1, 2, 1);
                        v10 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
                        if ((uint32_t)v10 != 0) {
                            sub_141f87a00(a1, (uint32_t)v10);
                        }
                        sub_141df1e70(a1, v6);
                        v11 = a3->f0x20_32;
                        v12 = (uint8_t)sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v11) ^ 1;
                        sub_141f88080(*(uint64_u *)(a1->f0x28_64 + 8), v12);
                        a1->f0x131_8 = 1;
                    }
                }
            } else {
                v13 = *(uint32_u *)(v6 + 52);
                if (v13 <= 2) {
                    a3->f0x18_32 = *(uint32_u *)(v6 + 24);
                    a3->f0x20_32 = *(uint32_u *)(v6 + 32);
                    v14 = *(uint32_u *)(v6 + 40);
                    a3->f0x28_32 = v14;
                    a3->f0x30_32 = (uint32_t)sub_1416666b0(v14, a3->f0x2c_32);
                    sub_141df1c30(a1, v6, 5);
                    sub_142561560(a1, a3);
                    v15 = (void *)(v5 + a1->f0x8_64);
                    sub_14255e970(a1, 3, 6);
                    sub_14255e970(a1, 2, 1);
                    if (a1->f0x131_8 == 0) {
                        v16 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
                        if ((uint32_t)v16 != 0) {
                            sub_141f87a00(a1, (uint32_t)v16);
                        }
                    }
                    sub_141df1e70(a1, v15);
                    v17 = a3->f0x20_32;
                    v18 = (uint8_t)sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v17) ^ 1;
                    return sub_141f88080(*(uint64_u *)(a1->f0x28_64 + 8), v18);
                }
                if (v13 == 3) {
                    sub_141df1c30(a1, v6, 6);
                    v19 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
                    if ((uint32_t)v19 != 0) {
                        sub_141f87a00(a1, (uint32_t)v19);
                    }
                }
            }
        }
    }
    v20 = a2->f0x4_32;
    if (v20 != a2->f0x0_32) {
        v21 = v20;
        v22 = a2->f0x8_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 6));
        v24 = a2->f0x4_32;
        if (v24 != 0) {
            v26 = a2->f0x8_64 + 24;
            v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 6);
            v27 = 0;
            do {
                v28 = (void *)(v22 + v27);
                if (v28 != NULL) {
                    v29 = (void *)(v26 + v27);
                    *(uint128_u *)v28 = *(uint128_u *)(v29 - 24);
                    *(uint32_u *)(v28 + 16) = *(uint32_u *)(v29 - 8);
                    v30 = *(v256_u *)v29;
                    *(v256_u *)(v28 + 33) = *(v256_u *)(v29 + 9);
                    *(v256_u *)(v28 + 24) = v30;
                }
                v27 = v27 + 72;
            } while (v25 != v27);
        }
        v31 = a2->f0x8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a2->f0x8_64 = v22;
        a2->f0x0_32 = v23;
        v21 = a2->f0x4_32;
    }
    a2->f0x4_32 = v21 + 1;
    if (v22 != 0) {
        v32 = (uint32_t)v21;
        v33 = (void *)(v22 + v32 * 72);
        *(uint128_u *)v33 = *(uint128_u *)a3;
        *(uint32_u *)(v33 + 16) = a3->f0x10_32;
        v34 = *(v256_u *)&a3->f0x18_32;
        *(v256_u *)(v33 + 33) = *(v256_u *)((void *)a3 + 33);
        *(v256_u *)(v33 + 24) = v34;
        v21 = v32 * 9;
    }
    return v21;
}

int32_t sub_141f88510(uint8_t a1, uint32_t a2, struct s_141f88510_2 *a3, struct s_141f88510_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7, v10, v11;
    bool v8;
    uint8_t v9;
    uint8_t local_42;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a4->f0x0_64;
        v3 = a4->f0x8_64;
        v1 = a2;
        v4 = 0;
        do {
            v5 = a3->f0x0_64;
            if (v5 != 0) {
                v6 = a3->f0x8_64;
                if (v6 != 0) {
                    if (((v5 ^ v2) | (v6 ^ v3)) != 0) goto L_b7;
                    goto L_b5;
                }
            }
            v7 = a3->f0x10_32;
            v8 = v2 == 0;
            v9 = v3 == 0;
            local_42 = v9;
            if ((uint8_t)sub_144fc2ca0(v7) != 0 && (v8 | v9) != 0) {
                if ((uint8_t)sub_144fc2ca0(a4->f0x10_32) != 0) goto L_b5;
            }
        L_b7:
            v10 = a3->f0x10_32;
            if ((uint8_t)sub_144fc2ca0(v10) != 0) goto continue_b8;
            if (v10 != a4->f0x10_32) goto continue_b8;
        L_b5:
            v11 = a3->f0x34_32;
            if (v11 < 4 || (a1 & ((v11 & 0xfffffffc) == 4)) != 0) {
                return (uint64_t)(uint32_t)v4;
            }
        continue_b8:
            v4 = v4 + 1;
            a3 = (void *)a3 + 72;
        } while (v1 != v4);
    }
    return v1;
}
