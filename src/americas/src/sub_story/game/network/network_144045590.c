#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045590.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14155fff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void *sub_144045590(struct s_144045590_0 *a1, void *a2)
{
    uint32_t v1, v6, v12, v15;
    uint64_t v2, v4, v5, v7, v8, v9, v14, v16, v20, v21, v22;
    int32_t v3, v13;
    void *v10, *v19;
    struct s_144045590_32 *v11;
    struct s_144045590_33 *v17, *v18;
    struct s_144045590_34 *v23;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        v4 = (int64_t)v3 << 3;
        sub_144fc9930(&local_40, 0);
        v5 = sub_144d9c140(8, v4);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v5;
        v6 = a1->f0x8_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        a1->f0x17_8 = 1;
        v2 = v6;
    }
    v8 = *(uint64_u *)a2;
    v9 = v8 % (uint32_t)v2;
    v10 = (void *)a1->f0x0_64;
    v11 = *(ptr_u *)(v10 + (v9 << 3));
    for (;;) {
        if (v11 == NULL) {
            v12 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v12;
            if (v12 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v13 = (uint32_t)sub_1400f6200(v2);
                v14 = (int64_t)v13 << 3;
                sub_144fc9930(&local_40, 0);
                v10 = (void *)sub_144d9c140(8, v14);
                sub_144fd9d80(local_40);
                memset(v10, 0, (uint64_t)(uint32_t)v13 << 3);
                v15 = a1->f0x8_32;
                if (v15 != 0) {
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(a1->f0x0_64 + (v16 << 3));
                        while (v17 != NULL) {
                            v18 = (struct s_144045590_33 *)v17->f0x10_64;
                            v19 = v10 + ((v17->f0x0_64 % (uint32_t)v13) << 3);
                            v17->f0x10_64 = *(uint64_u *)v19;
                            *(ptr_u *)v19 = v17;
                            v17 = v18;
                        }
                        v16 = v16 + 1;
                    } while (v16 != v15);
                }
                a1->f0x8_32 = v13;
                v20 = a1->f0x0_64;
                sub_144fc9930(&local_40, 0);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                sub_144fd9d80(local_40);
                a1->f0x0_64 = (uint64_t)v10;
                v9 = *(uint64_u *)a2 % a1->f0x8_32;
            }
            v21 = (uint64_t)(uint32_t)v9 << 3;
            v22 = *(uint64_u *)(v10 + v21);
            sub_144fc9930(&local_40, 0);
            v23 = (struct s_144045590_34 *)sub_144d9c140(8, 24);
            sub_144fd9d80(local_40);
            if (v23 != NULL) {
                v23->f0x0_64 = *(uint64_u *)a2;
                v23->f0x8_64 = 0x3fffffffffffff;
                v23->f0x10_64 = v22;
            }
            *(ptr_u *)(a1->f0x0_64 + v21) = v23;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
        }
        if (v8 == v11->f0x0_64) break;
        v11 = (struct s_144045590_32 *)v11->f0x10_64;
    }
    return (void *)v11 + 8;
}

void *sub_144045780(struct s_144045780_0 *a1, void *a2)
{
    uint32_t v1, v6, v8, v12, v13, v16;
    uint64_t v2, v4, v5, v7, v9, v14, v17, v21, v23;
    int32_t v3;
    struct s_144045780_32 *v10, *v11;
    void *v15, *v20;
    struct s_144045780_33 *v18, *v19;
    struct s_144045780_34 *v22;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        v4 = (int64_t)v3 << 3;
        sub_144fc9930(&local_40, 0);
        v5 = sub_144d9c140(8, v4);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v5;
        v6 = a1->f0x8_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        a1->f0x17_8 = 1;
        v2 = v6;
    }
    v8 = *(uint32_u *)a2;
    v9 = v8 % (uint32_t)v2;
    v10 = *(ptr_u *)(a1->f0x0_64 + (v9 << 3));
    v11 = v10;
    while (v11 != NULL) {
        if (v8 == v11->f0x0_32) {
            return (void *)v11 + 4;
        }
        v11 = (struct s_144045780_32 *)v11->f0x10_64;
    }
    v12 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v12;
    if (v12 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v13 = (uint32_t)sub_1400f6200(v2);
        v14 = (int64_t)(int32_t)v13 << 3;
        sub_144fc9930(&local_40, 0);
        v15 = (void *)sub_144d9c140(8, v14);
        sub_144fd9d80(local_40);
        memset(v15, 0, (uint64_t)v13 << 3);
        v16 = a1->f0x8_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = *(ptr_u *)(a1->f0x0_64 + (v17 << 3));
                while (v18 != NULL) {
                    v19 = (struct s_144045780_33 *)v18->f0x10_64;
                    v20 = v15 + ((uint64_t)(v18->f0x0_32 % v13) << 3);
                    v18->f0x10_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v16);
        }
        a1->f0x8_32 = v13;
        v21 = a1->f0x0_64;
        sub_144fc9930(&local_40, 0);
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        sub_144fd9d80(local_40);
        a1->f0x0_64 = (uint64_t)v15;
        v9 = *(uint32_u *)a2 % a1->f0x8_32;
        v10 = *(ptr_u *)(v15 + (v9 << 3));
    }
    sub_144fc9930(&local_40, 0);
    v22 = (struct s_144045780_34 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_40);
    if (v22 != NULL) {
        v22->f0x0_32 = *(uint32_u *)a2;
        v22->f0x4_64 = 0x3fffffffffffff;
        v22->f0x10_64 = (uint64_t)v10;
    }
    v23 = v9 << 3;
    *(ptr_u *)(a1->f0x0_64 + v23) = v22;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v23) + 4);
}

void sub_144045970(struct s_144045970_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_144045970_32 *v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (void *)a1 + 72;
    local_24 = a2;
    sub_140c75480(v1);
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a2 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a2) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v4 = *(uint32_u *)a3;
    *(uint64_u *)sub_144045780((void *)a1 + 24, &local_24) = (v4 << 32) | 0xffffffff;
    sub_144e9b630(v1); return;
}

void sub_1440459f0(struct s_1440459f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_1440459f0_32 *v4;

    v1 = (void *)a1 + 48;
    sub_140c75480(v1);
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_148560548;
        v4 = *(ptr_u *)(a1->f0x0_64 + ((v3 % v2) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v3 == v4->f0x0_64) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v5 = *(uint32_u *)&g_146ade8f8;
    *(uint64_u *)sub_144045590(a1, &g_148560548) = (v5 << 32) | 0xffffffff;
    sub_144e9b630(v1); return;
}
