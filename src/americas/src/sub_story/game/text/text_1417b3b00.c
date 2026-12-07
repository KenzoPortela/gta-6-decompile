#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140e14280.h"
#include "americas/src/sub_story/game/vfx/vfx_14150e730.h"

void sub_1417b3b00(struct s_1417b3ba0_0 *a1, struct s_1417b3b00_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1417b3b40(a2->f0x50_32) != 0), 0)) {
        sub_1417b3cc0(a1, a2); return;
    }
    sub_1417b3ba0(a1, a2); return;
}

int8_t sub_1417b3b40(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1417b3b40_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
        if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
            v4 = v2->f0x30_32;
            v5 = v3 & v4;
            if (v5 == v4) {
                if (v2->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1417b3ba0(struct s_1417b3ba0_0 *a1, struct s_140e14280_1 *a2)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2;
    bool v4, v6, v11, v15;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_50;

    v1 = a1->f0xf8_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 == v3) {
                sub_140e14280(&local_50, a2);
                sub_14150e730(a1, a2, &local_50);
                sub_140465670((void *)a1 + 248); return;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v5 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v2 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x108_64;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = a1->f0x108_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x108_64;
            do {
                local_50 = v13;
                for (; v13 <= 4294967295; v13 = local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_50) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_50 != (uint64_t)v13);
        L_b17:
            v1 = v2;
        }
    }
}

void sub_1417b3cc0(struct s_1417b3cc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    int32_t v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0xf8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe8_32;
            if (v4 != 24) {
                a1->f0xe8_32 = v4 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3) + 40) = a2;
            }
            sub_140465670((void *)a1 + 248); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x108_64;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x108_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x108_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
