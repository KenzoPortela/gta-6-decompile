#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400575f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/task/ai_141533190.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2f0.h"
#include "americas/src/sub_story/game/system/system_1456a4960.h"

uint64_t sub_140056f60(struct s_140056f60_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    struct s_140056f60_32 *v8;
    uint8_t local_28[8];

    v1 = a1->f0x126b0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144da9f50(a1, v1);
        a1->f0x126b0_64 = 0;
    }
    v2 = a1->f0x47a00_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144da9f50(a1, v2);
        a1->f0x47a00_64 = 0;
    }
    v3 = a1->f0x47a08_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144da9f50(a1, v3);
        a1->f0x47a08_64 = 0;
    }
    v4 = a1->f0x47a10_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144da9f50(a1, v4);
        a1->f0x47a10_64 = 0;
    }
    v5 = a1->f0x47a18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144da9f50(a1, v5);
        a1->f0x47a18_64 = 0;
    }
    v6 = (void *)a1 + 0x12780;
    if (__builtin_expect(!!(a1->f0x127c8_64 == 0), 0)) {
        v7 = sub_140057300(v6, a2, a1);
    } else {
        sub_140057130(a1);
        sub_140057300(v6, a2, a1);
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_1400570c0)(a1);
    }
    if (a3 != 0) {
        v8 = (struct s_140056f60_32 *)a1->f0x12188_64;
        if (__builtin_expect(!!(v8 != NULL && v8->f0x121a4_8 == 1), 0)) {
            v7 = sub_1456a4960(v8, local_28, 0);
        }
    }
    return v7;
}

void sub_1400570c0(struct s_1400570c0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x127c8_64;
    if (v1 == 0) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = a1->f0x127c8_64;
    }
    local_30 = v1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142474f50;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140057250((void *)a1 + 0x12210, local_28);
    return;
}

void sub_140057130(struct s_140057130_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x127c8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = a1->f0x127c8_64;
    }
    local_30 = v1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[8] = (void *)sub_142475010;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1400571b0((void *)a1 + 0x12210, local_28);
    return;
}

void sub_1400571b0(void *a1, struct s_1400571b0_1 *a2)
{
    uint64_t v1, v2, v3, v8, v9, v10, v11;
    uint32_t v4, v6, v12;
    struct s_1400571b0_32 *v5;
    void *v7;

    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(uint64_u *)(g_1475e7c60 + v2);
        if (v3 == 0) goto continue_b2;
        v4 = *(uint32_u *)(a1 + (v1 << 2));
        if (v4 == -1) goto continue_b2;
        v5 = *(ptr_u *)(g_1475e7d60 + v2);
        v6 = v4;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            v10 = (uint64_t)v6 << 2;
            v11 = *(uint32_u *)(v7 + v10);
            if (v8 == 0) {
                ((fn_t)v9)(v3, v11, v11, v7);
            } else {
                ((fn_t)v9)(v8, v3, v11, v7);
            }
            v12 = *(uint32_u *)(v5->f0x10_64 + v10);
            if (v12 == -1) break;
            v6 = v12;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}

void sub_140057250(void *a1, struct s_140057250_1 *a2)
{
    uint64_t v1, v2, v3, v8, v12, v13;
    uint32_t v4, v6, v10, v11, v14;
    struct s_140057250_32 *v5;
    void *v7, *v9;

    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(uint64_u *)(g_1475e7c60 + v2);
        if (v3 == 0) goto continue_b2;
        v4 = *(uint32_u *)(a1 + (v1 << 2));
        if (v4 == -1) goto continue_b2;
        v5 = *(ptr_u *)(g_1475e7d60 + v2);
        v6 = v4;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            v8 = (uint64_t)v6 << 2;
            v9 = v7 + v8;
            v10 = *(uint32_u *)v9;
            v11 = atomic_add32((uint64_t)&v5->f0x30_32, 1);
            *(uint32_u *)v9 = v11;
            *(uint32_u *)(v5->f0x18_64 + ((uint64_t)v11 << 2)) = v10;
            v12 = a2->f0x0_64;
            v13 = a2->f0x8_64;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                ((fn_t)v13)(v3, v11, v11, v7);
            } else {
                ((fn_t)v13)(v12, v3, v11, v7);
            }
            v14 = *(uint32_u *)(v5->f0x10_64 + v8);
            if (v14 == -1) break;
            v6 = v14;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}

int32_t sub_140057300(struct s_140057300_0 *a1, void *a2, struct s_140057300_2 *a3)
{
    void *v1, *v2, *v8, *v10, *v13;
    uint64_t v3, v5, v7;
    uint32_t v4, v6, v9, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v38;
    struct s_140057300_32 *v11, *v12;
    bool v21, v27, v37;

    v1 = (void *)a1 - 1504;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    sub_1400575f0(v2);
    if (a1->f0x48_64 == 0) {
        a1->f0x8_64 = 0;
    } else {
        sub_140007270(a1);
        v4 = a1->f0x98_32;
        v3 = a1->f0x90_64;
        v5 = a1->f0x10_64;
        v6 = (uint32_t)v3 & 0x7f;
        v7 = v6 < v4 ? (uint64_t)v6 : (uint64_t)v4;
        a1->f0x90_64 = v3 - v7;
        a1->f0x98_32 = v4 - (uint32_t)v7;
        if (v5 != a1->f0x88_64) {
            a1->f0x8_64 = 0;
        }
    }
    sub_144daa1c0(a1);
    v8 = (void *)a1 - 1400;
    v9 = *(uint32_u *)v8;
    *(uint64_u *)((void *)a1 - 1408) = 0;
    *(uint32_u *)v8 = 0;
    v10 = (void *)a1 - 1424;
    v11 = *(ptr_u *)v10;
    v11->f0x10_8 = 1;
    v11->f0x8_64 = sub_1455ac2f0((void *)a1 - 1488);
    sub_141533190(v11->f0x58_64, a3->f0x12190_32, a3->f0x12194_32);
    *(uint128_t *)((void *)a3 + 0x12760) = 0;
    sub_1402a42d0(v11);
    sub_1450bb280(&g_1475e0e98, a2);
    v12 = (struct s_140057300_32 *)sub_144e8a480(v2);
    *(ptr_u *)v10 = v12;
    a1->f0x58_64 = (uint64_t)&v12->f0x58_64;
    v13 = *(ptr_u *)((void *)a1 - 1512);
    if ((void *)v13 == &g_1475a4828) {
        v14 = *(uint32_u *)&g_1475a4828;
        v15 = (v14 >> 16) & 0xff;
        if (v15 == 0) {
            v16 = atomic_and32((uint64_t)&g_1475a4828, 0xffff00ff);
            v17 = v15;
        } else {
            v18 = (uint8_t)v14;
            v19 = v15 < v18 ? v15 : v18;
            v20 = atomic_cas32((uint64_t)&g_1475a4828, v14, (v14 & 0xffff00ff) - ((v19 << 16) | v19));
            v21 = v14 == v20;
            v17 = v21 ? (uint64_t)v14 : (uint64_t)v20;
            if (v14 == v17) {
                v22 = v19;
            } else {
                for (;;) {
                    v23 = (v17 >> 16) & 0xff;
                    v24 = (uint8_t)v17;
                    v25 = v23 < v24 ? v23 : v24;
                    v26 = atomic_cas32((uint64_t)&g_1475a4828, v17, (v17 & 0xffff00ff) - ((v25 << 16) | v25));
                    v27 = v17 == v26;
                    v28 = v27 ? (uint64_t)v17 : (uint64_t)v26;
                    if (v17 != v28) {
                        v17 = v28;
                    } else {
                        v22 = v25;
                        v17 = v28;
                        break;
                    }
                }
            }
            v29 = atomic_add32((uint64_t)&g_149c3d7ec, v22);
        }
    } else {
        v30 = (uint8_t)(*(uint32_u *)v13 >> 8) - v9;
        v31 = v30 << 8;
        v32 = *(uint32_u *)v13;
        for (;;) {
            v33 = (v32 >> 16) & 0xff;
            v34 = (uint8_t)v32 - v30;
            v35 = v33 < v34 ? v33 : v34;
            v36 = atomic_cas32((uint64_t)v13, v32, (v32 & 0xffff00ff) + v31 - ((v35 << 16) | v35));
            v37 = v32 == v36;
            v17 = v37 ? (uint64_t)v32 : (uint64_t)v36;
            if (v32 != v17) {
                v32 = v17;
            } else {
                break;
            }
        }
        v38 = atomic_add32((uint64_t)&g_149c3d7ec, v35);
    }
    return v17;
}
