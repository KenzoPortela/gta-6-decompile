#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14133e2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4f10.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14133e2c0(uint64_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5;
    struct s_140fc6570_0 *v6;
    struct s_14168ffa0_0 *v7;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 3) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (void *)sub_1450e1520(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_14133e330(v4);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_140fc6570_0 *)sub_144edb7b0(v5);
    if (v6 != NULL) {
        sub_140fc6570(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_14168ffa0_0 *)sub_1451cada0(v5);
    if (v7 != NULL) {
        sub_14168ffa0(v7); return;
    }
    return;
}

void sub_14133e330(void *a1)
{
    sub_14133e340(a1 + 88); return;
}

void sub_14133e340(struct s_14133e340_0 *a1)
{
    uint64_t v1, v8, v14, v16, v20;
    void *v2;
    uint32_t v3, v5, v9, v11, v12, v13, v17, v18, v19;
    struct s_14133e340_33 *v4;
    struct s_14133e340_36 *v6;
    struct s_14133e340_37 *v7;
    struct s_14133e340_41 *v10;
    struct s_14133e340_42 *v15;
    uint8_t local_ac[12];
    uint8_t local_a0[16];
    uint8_t local_70[48];

    sub_1407b4f20(a1);
    v1 = 64;
    do {
        v2 = (void *)a1 + v1;
        v3 = *(uint32_u *)v2;
        if (v3 == 0) goto continue_b2;
        v4 = *(ptr_u *)(v2 - 16);
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
        } else {
            v5 = 0;
        }
        if (v5 == v3) goto continue_b2;
        sub_144f3ef00(local_70, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_ac = 0xffffffff;
        sub_140545750(local_70, local_a0, *(uint32_u *)v2, local_ac);
        v6 = (struct s_14133e340_36 *)sub_144f3f090(local_a0);
        v7 = *(ptr_u *)(v2 - 8);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x18_32;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v11 * v10->f0x8_32 + v10->f0x0_64;
                }
            } else {
                v8 = 0;
            }
        }
        if ((v6->f0x3c_8 & 0x20) != 0) goto continue_b2;
        if (v8 != 0) {
            v13 = v6->f0x8_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v18 = v15->f0x30_32;
                    v16 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                }
            } else {
                v16 = 0;
            }
            if (v16 == v8) goto continue_b2;
        }
        v19 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
        v20 = sub_140890620(v19);
        if (v20 == 0) goto continue_b2;
        *(uint64_u *)local_a0 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(uint64_u *)&local_ac[4] = v20;
            sub_1455db994();
            v20 = *(uint64_u *)&local_ac[4];
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_a0[8] = 0;
        }
        *(uint32_u *)&local_a0[12] = 0x1ffff;
        sub_14133e5b0(v20, *(uint32_u *)v2, 5, local_a0);
    continue_b2:
        v1 = v1 + 40;
    } while (v1 != 304);
    return;
}
