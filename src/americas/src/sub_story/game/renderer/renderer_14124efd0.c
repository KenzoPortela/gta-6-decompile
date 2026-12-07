#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14124efd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_14124efd0(struct s_14124efd0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14124efd0_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 104);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14124f130(a3);
    v5 = *(ptr_u *)&g_1499ab068;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_14124f130(void *a1)
{
    sub_14124f140(a1 + 24); return;
}

void sub_14124f140(struct s_14124f140_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1450cb0e0_0 *v5;

    a1->f0x158_64 = 7;
    v1 = (struct s_1452e2b10_0 *)a1->f0x130_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x128_16);
    }
    a1->f0x130_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x108_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x100_16);
    }
    a1->f0x108_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0xf8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0xf0_16);
    }
    a1->f0xf8_64 = 0;
    sub_1452a2430((void *)a1 + 184);
    v4 = (struct s_1452e2b10_0 *)a1->f0xb0_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0xa8_16);
    }
    a1->f0xb0_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, (void *)a1 + 136);
    }
    a1->f0x88_64 = 0;
    sub_1452a2430((void *)a1 + 96);
    sub_1452a2430((void *)a1 + 80);
    sub_1452a2430((void *)a1 + 64);
    sub_1452a2430((void *)a1 + 48);
    sub_1452a2430((void *)a1 + 32);
    sub_1452a2430((void *)a1 + 16);
    sub_1452a2430(a1); return;
}
