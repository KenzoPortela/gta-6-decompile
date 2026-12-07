#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141087960.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/peds/peds_1439850f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

uint64_t sub_141087960(struct s_141087960_0 *a1)
{
    uint64_t v1, v8, v9, v10, v11;
    struct s_1404b8950_0 *v2;
    int32_t v3, v5, v6, v7, v14;
    void *v4, *v12, *v13;

    if (a1->f0x34_32 == 0) {
        sub_141087b10(a1);
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
    v3 = a1->f0x20_32;
    v4 = (void *)a1->f0x28_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1936 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v1 = (uint64_t)(v6 >> 4) * 1936;
    v9 = v1 + (v6 & 0xf) * 120;
    if (v9 == v8) {
        return v1;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = v4 + v11;
        v13 = *(ptr_u *)(v12 + 64);
        if (v13 != NULL) {
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                sub_1404b8950(v2, v14, v12 + 76, 0x8000);
            }
        }
        if (v6 == v5) {
            v1 = v5;
            goto continue_b18;
        }
        v1 = v6 + 1;
        for (;;) {
            if ((uint32_t)v1 >= v5) {
                if (__builtin_expect(!!((uint32_t)v1 == v5), 1)) {
                    v1 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v1 >> 4) * 1936 + ((uint32_t)v1 & 0xf)))) break;
            v1 = (uint32_t)v1 + 1;
        }
    continue_b18:
        v11 = (uint64_t)((uint32_t)v1 >> 4) * 1936 + ((uint32_t)v1 & 0xf) * 120 + 16;
        v6 = v1;
    } while (v11 != v10);
    return v1;
}

struct s_141087ac0_0 *sub_141087ac0(struct s_141087ac0_0 *a1, struct s_141087ac0_1 *a2)
{
    void *v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = a2->f0x4_64;
    v1 = (void *)a2 + 16;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)v1;
    a1->f0x20_8 = (a1->f0x20_8 & 0xfe) | (a2->f0x20_8 & 1);
    a2->f0x4_64 = 0;
    *(uint128_u *)v1 = 0;
    return a1;
}

void sub_141087b10(struct s_141087b10_0 *a1)
{
    uint64_t v1, v3, v5, v6, v14, v15, v16, v17, v20, v25, v26;
    void *v2, *v10, *v18, *v21, *v24;
    uint32_t v4, v7, v9, v11, v12, v13, v19, v22, v23, v27, v29;
    struct s_141087b10_32 *v8;
    struct s_1455b9fd0_0 *v28;
    uint8_t local_59[25];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x34_32 != 0), 0)) {
        sub_140991c30(a1);
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = *(uint32_u *)(v3 + 156);
    *(uint64_u *)&local_59[17] = v3;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        return;
    }
    v6 = sub_144e6e9f0(v5);
    v7 = *(uint32_u *)v2;
    *(uint64_u *)&local_59[9] = v6;
    v8 = (struct s_141087b10_32 *)sub_141087d70(v7);
    if (v8 == NULL) {
        return;
    }
    a1->f0xf0_64 = (uint64_t)v8;
    v9 = v8->f0x0_32;
    v10 = (void *)v8->f0x8_64;
    v11 = v9 << 4;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v9 & 0xfffffff) * 400;
    v15 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24;
    if (v15 == v14) {
        return;
    }
    v16 = v14 + 16;
    v17 = v15 + 16;
    do {
        v18 = v10 + v17;
        if (*(uint32_u *)(v18 + 12) != 0) {
            v19 = a1->f0x34_32;
            if (v19 != a1->f0x30_32) {
                v20 = v19;
                v21 = (void *)a1->f0x38_64;
            } else {
                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v23 = a1->f0x34_32;
                if (v23 != 0) {
                    v24 = (void *)a1->f0x38_64;
                    *(ptr_u *)&local_59[1] = v21;
                    memcpy(v21, v24, (uint64_t)v23 << 2);
                    v21 = *(ptr_u *)&local_59[1];
                }
                v25 = a1->f0x38_64;
                if (v25 != 0) {
                    *(ptr_u *)&local_59[1] = v21;
                    sub_144d9c130(v25);
                    v21 = *(ptr_u *)&local_59[1];
                }
                a1->f0x38_64 = (uint64_t)v21;
                a1->f0x30_32 = v22;
                v20 = a1->f0x34_32;
            }
            v26 = *(uint64_u *)&local_59[17];
            a1->f0x34_32 = v20 + 1;
            v27 = *(uint32_u *)v18;
            *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = v27;
            v28 = *(ptr_u *)&local_59[9];
            *(uint8_t *)local_59 = 255;
            sub_1409e5a90(v28, v27, sub_1439850f0, v26, local_59);
        }
        if (v12 == v11) {
            v29 = v11;
            goto continue_b20;
        }
        v29 = v12 + 1;
        for (;;) {
            if (v29 >= v11) {
                if (v29 == v11) {
                    v29 = v11;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b20:
        v17 = (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf) * 24 + 16;
        v12 = v29;
    } while (v17 != v16);
    return;
}

void *sub_141087d70(uint32_t a1)
{
    struct s_141087d70_32 *v1;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    if ((uint8_t)sub_140a80ce0() == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147894c58;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_141087de7;
                v14 = (v7 << 4) | v13;
                v15 = v14 != -1 ? (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16 : 0;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)(v15 + 8);
            continue_141087de7:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
