#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14149a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_14149a710(struct s_14149a710_0 *a1, uint32_t a2, struct s_14149a870_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14149a710_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 187);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14149a870(a3);
    v5 = *(ptr_u *)&g_1499aade0;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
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

void sub_14149a870(struct s_14149a870_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6, v7;
    struct s_1450cb0e0_0 *v5;

    a1->f0x20_64 = 6;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x978_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, (void *)a1 + 2424);
    }
    a1->f0x978_64 = 0;
    v2 = (void *)a1->f0x970_64;
    v3 = a1->f0x96c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 << 3;
        do {
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = v2 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = (void *)a1->f0x970_64;
    }
    a1->f0x96c_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x968_32 = 0;
    a1->f0x970_64 = 0;
    a1->f0x95c_32 = 0;
    v6 = a1->f0x960_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x958_32 = 0;
    a1->f0x960_64 = 0;
    a1->f0x94c_32 = 0;
    v7 = a1->f0x950_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x948_32 = 0;
    a1->f0x950_64 = 0;
    a1->f0x92c_64 = 5;
    a1->f0x910_64 = 5;
    sub_14149a9d0((void *)a1 + 432);
    a1->f0x20_64 = 6;
    a1->f0x10_64 = 3;
    return;
}

void sub_14149a9d0(struct s_14149a9d0_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 + 16;
        v4 = (uint64_t)v2 * 232;
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (__builtin_expect(!!(v3 != v6 && v6 != NULL), 1)) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 16;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 232;
            v4 = v4 - 232;
        } while (v4 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 24 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
