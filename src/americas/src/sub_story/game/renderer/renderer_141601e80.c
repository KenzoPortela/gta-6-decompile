#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/scene/scene_14159b2f0.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141702c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51c70.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/renderer/renderer_1423077a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142307850.h"
#include "americas/src/sub_story/game/network/network_142307920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

void sub_141601e80(struct s_141601e80_0 *a1, struct s_141502c50_0 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v13, v16, v23, v24, v25, v31;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v12;
    void *v6, *v21, *v30;
    struct s_141601e80_34 *v11;
    struct class_1461af030 *v14;
    struct s_141601c10_0 *v15;
    struct s_141601e80_32 *v17, *v18, *v19, *v26, *v27, *v28;
    uint128_t v20, v29;
    struct s_141601e80_33 *v22, *v32;
    uint8_t local_7c[12];
    uint8_t local_70[17];

    v1 = sub_14159b6c0(*(uint64_u *)&g_1474fa590, a3);
    sub_141502c50(a2);
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_7c[4] = a2;
    v2 = a5;
    v3 = atomic_add32((uint64_t)&a1->f0x788_32, 1);
    v4 = v3 + 1;
    v5 = a1->f0x778_32;
    v6 = (void *)a1->f0x780_64;
    v7 = v4;
    v8 = 0xfffffffe;
    for (;;) {
        if (v7 != 0) {
            if ((uint8_t)sub_1423077a0(v5, v6, v7) == 0) break;
        }
        v9 = atomic_add32((uint64_t)&a1->f0x788_32, 1);
        v10 = v9 + 1;
        if (v8 == 1) {
            v7 = v10;
            break;
        }
        v7 = v10;
        v8 = v8 - 1;
    }
    *(uint32_u *)local_7c = v7;
    if (a1->f0x790_8 != 1) {
        v11 = (struct s_141601e80_34 *)sub_141702c10(v1, a4, v2);
        v11->f0x238_32 = v7;
        sub_141d51c70((void *)a1 + 1912, local_70, local_7c);
        if (*(uint8_t *)&local_70[16] == 1) {
            v12 = *(uint32_u *)&local_70[12];
            v13 = (uint64_t)(v12 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v12 & 0xf) * 24;
            *(uint32_u *)(v13 + 16) = v7;
            *(ptr_u *)(v13 + 24) = v11;
            v14 = (struct class_1461af030 *)sub_144f97130(24);
            if (v14 != NULL) {
                v14->f0x8_64 = 0x100000001;
                v14->vt = (void *)&g_1461af030;
                v14->f0x10_64 = (uint64_t)v11;
            }
            *(ptr_u *)(v13 + 32) = v14;
        }
        v15 = *(ptr_u *)&local_7c[4];
        if (a1->f0x770_8 != 1) goto L_b29;
        v16 = a1->f0x768_64;
        if (v16 <= 15) {
            v17 = (struct s_141601e80_32 *)a1->f0x748_64;
            if ((void *)&a1->f0x748_64 != v17) {
                v18 = (struct s_141601e80_32 *)v17->f0x0_64;
                v19 = (struct s_141601e80_32 *)v17->f0x8_64;
                v18->f0x8_64 = (uint64_t)v19;
                v19->f0x0_64 = (uint64_t)v18;
                v17->f0x8_64 = (uint64_t)v17;
                v17->f0x0_64 = (uint64_t)a1 + 1880;
                v17->f0x8_64 = a1->f0x760_64;
                a1->f0x760_64 = (uint64_t)v17;
                *(ptr_u *)v17->f0x8_64 = v17;
                a1->f0x768_64 = v16 + 1;
                *(uint128_u *)((void *)v17 + 64) = 0;
                v17->f0x50_64 = 0;
                v17->f0x58_32 = 0xffffffff;
                v17->f0x5c_8 = 1;
                v20 = 0;
                v21 = (void *)v17 + 96;
                v22 = (void *)v17 + 16;
                goto L_b21;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        }
        v22 = (struct s_141601e80_33 *)sub_144fac3c0(a1->f0x28_64, 96, 16);
        if (v22 == NULL) goto L_b29;
        v22->f0x40_64 = 0;
        *(uint128_u *)&v22->f0x30_64 = 0;
        v22->f0x48_32 = 0xffffffff;
        v22->f0x4c_8 = 0;
        v20 = 0;
        v21 = (void *)v22 + 80;
    L_b21:
        *(uint128_u *)v21 = v20;
        v23 = ((uint64_t)v22 + 15) & 0xfffffffffffffff0;
        if (v23 != 0) {
            *(ptr_u *)v23 = a1;
            *(uint32_u *)(v23 + 8) = v7;
        }
        v22->f0x30_64 = (uint64_t)sub_142307920;
        v22->f0x38_64 = (uint64_t)sub_1408d04c0;
        v24 = (uint64_t)sub_140004380;
    } else {
        v15 = *(ptr_u *)&local_7c[4];
        if (a1->f0x770_8 != 1) goto L_b29;
        v25 = a1->f0x768_64;
        if (v25 <= 15) {
            v26 = (struct s_141601e80_32 *)a1->f0x748_64;
            if ((void *)&a1->f0x748_64 != v26) {
                v27 = (struct s_141601e80_32 *)v26->f0x0_64;
                v28 = (struct s_141601e80_32 *)v26->f0x8_64;
                v27->f0x8_64 = (uint64_t)v28;
                v28->f0x0_64 = (uint64_t)v27;
                v26->f0x8_64 = (uint64_t)v26;
                v26->f0x0_64 = (uint64_t)a1 + 1880;
                v26->f0x8_64 = a1->f0x760_64;
                a1->f0x760_64 = (uint64_t)v26;
                *(ptr_u *)v26->f0x8_64 = v26;
                a1->f0x768_64 = v25 + 1;
                *(uint128_u *)((void *)v26 + 64) = 0;
                v26->f0x50_64 = 0;
                v26->f0x58_32 = 0xffffffff;
                v26->f0x5c_8 = 1;
                v29 = 0;
                v30 = (void *)v26 + 96;
                v22 = (void *)v26 + 16;
                goto L_b10;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        }
        v22 = (struct s_141601e80_33 *)sub_144fac3c0(a1->f0x28_64, 96, 16);
        if (v22 == NULL) goto L_b29;
        v22->f0x40_64 = 0;
        *(uint128_u *)&v22->f0x30_64 = 0;
        v22->f0x48_32 = 0xffffffff;
        v22->f0x4c_8 = 0;
        v29 = 0;
        v30 = (void *)v22 + 80;
    L_b10:
        *(uint128_u *)v30 = v29;
        v31 = ((uint64_t)v22 + 15) & 0xfffffffffffffff0;
        if (v31 != 0) {
            *(ptr_u *)v31 = a1;
            *(ptr_u *)(v31 + 8) = a4;
            *(uint64_u *)(v31 + 16) = v1;
            *(uint32_u *)(v31 + 24) = v7;
            *(uint32_u *)(v31 + 28) = v2;
        }
        v22->f0x30_64 = (uint64_t)sub_142307850;
        v22->f0x38_64 = (uint64_t)sub_1403a85f0;
        v24 = (uint64_t)sub_140004380;
    }
    v22->f0x40_64 = v24;
    v32 = (struct s_141601e80_33 *)a1->f0x38_64;
    if (v32 == NULL) {
        a1->f0x38_64 = (uint64_t)v22;
        a1->f0x30_64 = (uint64_t)v22;
    } else {
        v32->f0x50_64 = (uint64_t)v22;
        v22->f0x58_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v22;
        if (a1->f0x30_64 == 0) {
            a1->f0x30_64 = (uint64_t)v22;
        }
    }
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v22->f0x48_32 = v7;
L_b29:
    sub_142307410(local_70, v7, a1);
    sub_141601c10(v15, local_70);
    return;
}
