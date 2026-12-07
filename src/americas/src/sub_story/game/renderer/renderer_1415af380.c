#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455225c0.h"

void sub_1415af380(struct s_1415af380_0 *a1)
{
    uint32_t v1, v3;
    struct s_14081be30_0 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14081be30_0 *)sub_144edb7b0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1415af3e0(v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    sub_1415af3c0(v3); return;
}

void sub_1415af3c0(uint32_t a1)
{
    struct s_1415af420_0 *v1;

    v1 = (struct s_1415af420_0 *)sub_1454dcdb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1415af400(v1); return;
    }
    return;
}

void sub_1415af3e0(struct s_14081be30_0 *a1)
{
    sub_14081be30(a1);
    sub_14081be90(a1); return;
}

void sub_1415af400(struct s_1415af420_0 *a1)
{
    sub_1415af420(a1);
    sub_1455225c0(a1); return;
}

void sub_1415af420(struct s_1415af420_0 *a1)
{
    void *v1, *v3, *v8, *v11, *v13;
    int32_t v2, v9, v12;
    uint64_t v4, v7, v10, v15, v16;
    struct s_1415af420_32 *v5;
    int32_t v6;
    int64_t v14;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            sub_144d9dab0(v1); return;
        }
    }
    v6 = 0;
    v7 = 0;
    v8 = NULL;
    v9 = v2;
    do {
        if (v5->f0x90_8 == 1) {
            v10 = v6;
            if (v6 != (uint32_t)v7) {
                v11 = v8;
            } else {
                v7 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v11 = (void *)sub_144d9c140(4, v7 << 2);
                if (v6 != 0) {
                    local_48 = (uint64_t)v11;
                    memcpy(v11, v8, v10 << 2);
                }
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    sub_144d9c130(v8);
                }
            }
            *(uint32_u *)(v11 + (v10 << 2)) = v5->f0x0_32;
            v9 = a1->f0x40_32;
            v6 = v6 + 1;
            v8 = v11;
        }
        v5 = (struct s_1415af420_32 *)v5->f0xe0_64;
        if (v5 != NULL) continue;
        v12 = v4 + 1;
        if (v12 >= v9) continue;
        v13 = (void *)a1->f0x38_64;
        v14 = (int64_t)v12 + 1;
        for (;;) {
            v5 = *(ptr_u *)(v13 + (v14 << 3) - 8);
            if (v5 != NULL) break;
            if (v14 < v9) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        v4 = v14 - 1;
    } while (v5 != NULL);
    sub_144d9dab0(v1);
    if (v6 != 0) {
        v15 = (uint64_t)v6 << 2;
        v16 = 0;
        do {
            sub_1415af5c0(a1, *(uint32_u *)(v8 + v16));
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(v8); return;
}

void sub_1415af5c0(struct s_140c1d1e0_0 *a1, uint32_t a2)
{
    struct s_1415af5c0_32 *v1;
    uint8_t v2;
    struct s_1415af5c0_33 *v3;
    void *v4, *v5, *v8;
    struct class_1466e0090 *v6;
    uint128_t v7;
    struct class_1466e0090 *v9;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[39];

    v1 = (struct s_1415af5c0_32 *)sub_140c37410(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x80_8;
    *(uint128_u *)&local_50[23] = *(uint128_u *)((void *)v1 + 144);
    *(uint128_t *)&local_50[8] = *(uint128_u *)((void *)v1 + 129);
    v3 = (struct s_1415af5c0_33 *)sub_140c1d1e0(a1, a2);
    if (v3 == NULL) {
        return;
    }
    local_78 = 0;
    local_68 = 0;
    if ((v2 & 1) == 0) {
        v4 = (void *)v3->f0xb0_64;
        VCALL(v4, 5)(v4, &local_78);
        v5 = (void *)v3->f0xb0_64;
        VCALL(v5, 6)(v5, &local_68, 3);
    } else {
        local_78 = *(uint128_u *)&local_50[23];
    }
    v6 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v6 != NULL) {
        v7 = v_fadd32x4(local_78, local_68);
        v6->vt = (void *)&g_1466e0090;
        v6->f0x8_16 = 360;
        *(uint128_t *)((void *)v6 + 16) = v7;
    }
    *(ptr_u *)local_50 = v6;
    v8 = (void *)v3->f0xb0_64;
    VCALL(v8, 10)(v8, &local_7a);
    v6->vt->vf14(v6, local_7a);
    sub_144ec8b40();
    sub_14134f990(sub_140c1a840(), v3, local_50);
    v9 = *(ptr_u *)local_50;
    if (v9 != NULL) {
        v9->vt->vf4(v9, 1);
    }
    return;
}
