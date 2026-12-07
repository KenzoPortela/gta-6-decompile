#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

void sub_140a7bec0(struct s_140a7bec0_0 *a1, struct s_140a7bec0_1 *a2)
{
    void *v1, *v4, *v15, *v18;
    struct s_140a7bec0_33 *v2;
    int32_t v3, v16, v17;
    uint64_t v5, v10, v11, v13, v14, v21, v22;
    struct s_140a7bec0_32 *v6;
    uint32_t v7;
    uint16_t v8;
    struct s_140a7c190_1 *v9, *v12, *v20;
    int64_t v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if ((a2->f0x4_32 | a2->f0x0_32) != 0) {
        v2 = (struct s_140a7bec0_33 *)sub_141fe8b40(a1->f0x0_64, a1->f0x8_32, a2);
        if (v2 != NULL) {
            sub_140a7c110(v2, a2->f0x40_32);
            if (v2->f0x4_32 == 0) {
                sub_140a7c190(a1, a2);
            }
        }
    } else {
        v3 = a1->f0x8_32;
        if (v3 < 1) {
            sub_144d9dab0(v1); return;
        }
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint32_t)v3 == v5) {
                sub_144d9dab0(v1); return;
            }
        }
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        do {
            sub_140a7c110((void *)v6 + 16, a2->f0x40_32);
            if (v6->f0x14_32 == 0) {
                v10 = (uint16_t)v7;
                local_70 = (uint64_t)v1;
                if ((uint16_t)v7 == v8) {
                    v11 = v10 << 2;
                    v12 = (struct s_140a7c190_1 *)sub_144d9c140(4, (v11 + 64) * 3);
                    local_60 = v10;
                    v13 = v11 + (v10 << 3);
                    memcpy(v12, v9, v13);
                    v14 = v13 + (uint64_t)v12;
                    local_68 = (uint64_t)v12;
                    if (v12 != NULL) {
                        *(uint64_u *)v14 = 0;
                        *(uint32_u *)(v14 + 8) = 0;
                    }
                    *(v256_u *)(v14 + 12) = v256(0, 0, 0, 0);
                    *(v256_u *)(v14 + 44) = v256(0, 0, 0, 0);
                    *(v256_u *)(v14 + 76) = v256(0, 0, 0, 0);
                    *(v256_u *)(v14 + 108) = v256(0, 0, 0, 0);
                    *(v256_u *)(v14 + 140) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v14 + 172) = 0;
                    *(uint32_u *)(v14 + 188) = 0;
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                    v9 = v12;
                    v8 = v10 + 16;
                }
                v15 = (void *)v9 + v10 * 12;
                *(uint32_u *)(v15 + 8) = v6->f0x8_32;
                *(uint64_u *)v15 = v6->f0x0_64;
                v7 = v7 + 1;
            }
            v6 = (struct s_140a7bec0_32 *)v6->f0x20_64;
            if (v6 != NULL) continue;
            v16 = a1->f0x8_32;
            v17 = v5 + 1;
            if (v17 >= v16) continue;
            v18 = (void *)a1->f0x0_64;
            v19 = (int64_t)v17 + 1;
            for (;;) {
                v6 = *(ptr_u *)(v18 + (v19 << 3) - 8);
                if (((v6 == NULL) & (v19 < v16)) != 0) {
                    v19 = v19 + 1;
                } else {
                    break;
                }
            }
            v5 = v19 - 1;
        } while (v6 != NULL);
        if ((uint16_t)v7 != 0) {
            v20 = v9;
            v21 = (uint16_t)v7;
            for (;;) {
                sub_140a7c190(a1, v20);
                v20 = (void *)v20 + 12;
                v22 = v21 - 1;
                if (v21 == 1) break;
                v21 = v22;
            }
        }
        if (v8 != 0 && v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_140a7c110(struct s_140a7c110_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    int32_t v2;
    uint64_t v3, v5;
    int64_t v6;
    void *v7;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 5);
    v4 = v1;
    v5 = 0xffffffffffffffd0 - v3;
    v6 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v7 = (void *)(a1->f0x8_64 + v3);
        if (*(uint32_u *)v7 == a2) {
            memmove(v7, v7 + 48, (uint64_t)v4 * 48 + v5);
            v8 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v8;
            v4 = v8;
        }
        if (v6 > 1) {
            v3 = v3 - 48;
            v5 = v5 + 48;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140a7c190(struct s_140a7c190_0 *a1, struct s_140a7c190_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v9, v11;
    void *v7;
    struct s_140a7c190_32 *v8, *v10;
    uint32_t local_34;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    local_34 = a2->f0x0_32;
    v4 = sub_144dd1900(&local_34, 4, 0);
    local_34 = v2;
    v5 = sub_144dd1900(&local_34, 4, (uint32_t)v4);
    local_34 = v3;
    v6 = sub_144dd1900(&local_34, 4, (uint32_t)v5);
    v7 = (void *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v6 % v1) << 3));
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    for (;;) {
        v9 = sub_145037e50(a2, v8);
        v10 = (struct s_140a7c190_32 *)v8->f0x20_64;
        if ((uint8_t)v9 != 0) break;
        if (v10 == NULL) {
            return;
        }
        v7 = (void *)v8 + 32;
        v8 = v10;
    }
    *(ptr_u *)v7 = v10;
    v8->f0x14_32 = 0;
    v11 = v8->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
