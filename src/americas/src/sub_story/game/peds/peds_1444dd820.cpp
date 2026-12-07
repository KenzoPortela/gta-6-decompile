#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dd820.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444dd820(struct s_1444dd820_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1444dd820_32 *v1;
    float v2;
    uint8_t v3, v4;
    struct s_1444dd820_33 *v5;
    uint64_t v6, v8, v9, v10, v11, v14, v17, v18, v20, v22, v23, v24, v25, v28;
    struct s_1444dd820_34 *v7;
    bool v12, v26;
    uint32_t v13, v27;
    void *v15, *v16, *v19, *v29, *v30;
    struct s_1444dd820_35 *v21;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = as_f32(a6);
    v3 = a7;
    v4 = a5;
    v5 = (struct s_1444dd820_33 *)sub_141930a50(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140a2f020(v5->f0x4c_16);
    if ((uint16_t)v6 == 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            local_68 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v16))->ctor((uint32_t)v6, ((uint64_t)v3 << 40) + ((a4 >> 31 << 11) | ((uint32_t)(v4 ^ 1) << 8)) + 128, v5, ((uint64_t)(&local_68)), 0, 0);
            if ((int32_t)a4 >= 1) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v16))->vf134((float)(int32_t)a4 * 0.001f, 1, 1);
            }
            v17 = a1->f0x0_64;
            v18 = a1->f0x8_64;
            *(uint64_u *)local_88 = v17;
            *(uint64_u *)&local_88[8] = v18;
            if (v17 != 0) {
                sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
            }
            v19 = ((char *)(v16)) + 412;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
            if (a3 != NULL && *(uint8_t *)a3 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v20);
                sub_141c87010(((struct s_140321750_0 *)(v16)), (uint32_t)v20);
            }
            if (v2 >= 0.0f) {
                *(float_u *)(((char *)(v16)) + 2760) = v2;
            }
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 == v25) {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    ((struct class_1463fc780 *)((struct class_1463fc780 *)v30))->ctor(((struct class_1463ca1c0 *)(v16)));
                    local_78 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v30)), 182, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v22 = v26 ? v22 : v25;
            }
            __trap("bp");
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
