#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da3280.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"

void sub_144da3280(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a5;
    local_24 = 0x3f800000;
    local_28 = 0x3f800000;
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    sub_144da33f0(a1, &local_24, &local_28, &local_30, &local_34, v1, &local_2c);
    v2 = sub_144da3340(local_30, local_34, local_24, local_28, *(uint32_u *)v1, local_2c, a2, a3);
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = (uint32_t)(v2 >> 32);
    return;
}

uint64_t sub_144da3340(uint32_t a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a2 * 60;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_144da33c0(v3) % v5;
    }
    v7 = a1 * 60 + v6 > v4;
    if (v7) {
        v8 = as_u32(a4);
    } else {
        v8 = as_u32(a3);
    }
    return ((uint64_t)(v7 ? v2 : v1) << 32) | v8;
}

int32_t sub_144da33c0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    return (v2 >> 16) ^ v2;
}

void sub_144da33f0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4, v6, v7, v8, v11;
    uint8_t v5;
    uint32_t v9, v10, v13, v14, v15, v16, v17;
    bool v12;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    if (__builtin_expect(!!(*(uint32_u *)&g_1475289ac <= a1), 0)) {
        *(uint32_u *)a2 = 0x3f800000;
        *(uint32_u *)a3 = 0x3f800000;
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v2 = 0;
        *(uint32_u *)v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
        v5 = *(uint8_t *)(v4 + 20);
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            *(uint32_u *)a2 = 0;
            *(uint32_u *)a3 = 0;
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v2 = 0;
            *(uint32_u *)v1 = 0;
            *(uint32_u *)v3 = 0;
        } else {
            v6 = ((uint64_t)*(uint32_u *)(v4 + 4) << 6) + *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v4 << 5) + 8);
            v7 = *(uint32_u *)(v4 + 12);
            if ((v5 & 6) == 2) {
                v8 = *(uint64_u *)(v6 + 8) + (v7 << 4);
                v9 = *(uint32_u *)(v8 + 4);
                *(uint32_u *)a2 = v9;
                *(uint32_u *)a3 = v9;
                *(uint32_u *)a4 = 0;
                *(uint32_u *)v2 = 0;
                v10 = *(uint32_u *)(v8 + 8);
                *(uint32_u *)v3 = v10;
                *(uint32_u *)v1 = v10;
            } else {
                v11 = (v7 << 5) + *(uint64_u *)(v6 + 24);
                v12 = (v5 & 2) != 0;
                if (__builtin_expect(!!(v12), 0)) {
                    v13 = *(uint32_u *)(v11 + 4);
                    *(uint32_u *)a2 = v13;
                    *(uint32_u *)a3 = v13;
                    v14 = *(uint32_u *)(v11 + 12);
                    *(uint32_u *)v3 = v14;
                    v15 = v14;
                } else if ((v5 & 8) != 0) {
                    *(uint32_u *)a2 = 0x3f800000;
                    *(uint32_u *)a3 = 0x3f800000;
                    v16 = *(uint32_u *)(v11 + 12);
                    *(uint32_u *)v3 = v16;
                    v15 = v16;
                } else {
                    *(uint32_u *)a2 = *(uint32_u *)(v11 + 4);
                    *(uint32_u *)a3 = *(uint32_u *)(v11 + 8);
                    *(uint32_u *)v3 = *(uint32_u *)(v11 + 12);
                    v15 = *(uint32_u *)(v11 + 16);
                }
                *(uint32_u *)v1 = v15;
                *(uint32_u *)a4 = *(uint32_u *)(v11 + 20);
                if (v12) {
                    v17 = 0;
                } else {
                    v17 = *(uint32_u *)(v11 + 28);
                }
                *(uint32_u *)v2 = v17;
            }
        }
    }
    return;
}
