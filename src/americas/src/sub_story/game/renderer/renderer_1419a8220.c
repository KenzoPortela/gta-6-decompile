#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"
#include "americas/src/sub_story/game/audio/audio_145de5a60.h"

void sub_1419a8220(struct s_1419a8220_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1419a8220_34 *v1;
    struct s_1419a8220_33 *v2;
    struct s_1419a8220_32 *v3;
    uint32_t v4;
    void *v5, *v12, *v13;
    uint16_t v6, v11;
    uint64_t v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = (struct s_1419a8220_34 *)a7;
    v2 = (struct s_1419a8220_33 *)a6;
    v3 = (struct s_1419a8220_32 *)a5;
    v4 = a8;
    sub_145bba8e0(a1);
    a1->f0x1b8_32 = v4;
    a1->f0x138_32 = a2;
    v5 = *(ptr_u *)&g_1499aa7d0;
    v6 = *(uint16_u *)&g_1499aa7d8;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            if (*(uint64_u *)(v5 + v8) == (uint64_t)a1) goto L_b7;
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (v6 == *(uint16_u *)&g_1499aa7e0) {
        sub_145de5a60((uint64_t)v6 + 16, v6);
        v9 = *(uint16_u *)&g_1499aa7d8;
        v5 = *(ptr_u *)&g_1499aa7d0;
        v10 = v9;
    } else {
        v9 = v6;
        v10 = v6;
    }
    *(uint16_u *)&g_1499aa7d8 = (uint32_t)v9 + 1;
    *(ptr_u *)(v5 + (v10 << 3)) = a1;
L_b7:
    if (a1->f0x17a_16 < a3) {
        v11 = a1->f0x178_16;
        v12 = (void *)a1->f0x170_64;
        v13 = (void *)sub_144d9c140(8, (int64_t)(int32_t)a3 << 3);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 3);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x17a_16 = a3;
        a1->f0x170_64 = (uint64_t)v13;
    }
    a1->f0x148_16 = a4;
    v14 = a1->f0xc8_64;
    if (v14 != 0) {
        ((fn_t)v14)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    v15 = v3->f0x0_64;
    if (v15 == 0) {
        v16 = v3->f0x8_64;
        if (v16 == 0) {
            *(uint128_u *)&a1->f0xb8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 119) & 0xfffffffffffffff0) = v16;
            a1->f0xb8_64 = (uint64_t)sub_1406127e0;
            a1->f0xc0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xc8_64 = 0;
    } else {
        ((fn_t)v3->f0x10_64)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, v15);
        a1->f0xb8_64 = v3->f0x8_64;
        a1->f0xc0_64 = v3->f0x10_64;
        a1->f0xc8_64 = v3->f0x18_64;
    }
    v17 = a1->f0x60_64;
    if (v17 != 0) {
        ((fn_t)v17)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    v18 = v2->f0x0_64;
    if (v18 == 0) {
        v19 = v2->f0x8_64;
        if (v19 == 0) {
            *(uint128_u *)&a1->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0) = v19;
            a1->f0x50_64 = (uint64_t)sub_1406127e0;
            a1->f0x58_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x60_64 = 0;
    } else {
        ((fn_t)v2->f0x10_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v18);
        a1->f0x50_64 = v2->f0x8_64;
        a1->f0x58_64 = v2->f0x10_64;
        a1->f0x60_64 = v2->f0x18_64;
    }
    v20 = a1->f0x130_64;
    if (v20 != 0) {
        ((fn_t)v20)(((uint64_t)a1 + 223) & 0xfffffffffffffff0);
    }
    v21 = v1->f0x0_64;
    if (v21 == 0) {
        v22 = v1->f0x8_64;
        if (v22 == 0) {
            *(uint128_u *)&a1->f0x120_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 223) & 0xfffffffffffffff0) = v22;
            a1->f0x120_64 = (uint64_t)sub_1406127e0;
            a1->f0x128_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x130_64 = 0;
    } else {
        ((fn_t)v1->f0x10_64)(((uint64_t)a1 + 223) & 0xfffffffffffffff0, v21);
        a1->f0x120_64 = v1->f0x8_64;
        a1->f0x128_64 = v1->f0x10_64;
        a1->f0x130_64 = v1->f0x18_64;
    }
    a1->f0x1bc_8 = 0;
    return;
}
