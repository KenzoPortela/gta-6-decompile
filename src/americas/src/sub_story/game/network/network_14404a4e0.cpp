#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/network/network_1420a9320.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/network/network_14404a8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

struct class_14659d360 *class_14659d360::ctor_2()
{
    this->vt = ((struct class_14659d360_vtbl *)((void *)&g_14659d360));
    this->f0x8_64 = 0x1ffff0001ffff;
    this->f0x10_32 = 0x1ffff;
    return this;
}

int32_t class_14659d360__vf1(void)
{
    return *(uint32_u *)&g_149dc628c;
}

uint64_t sub_14404a520(struct s_14404a520_0 *a1)
{
    void *v1, *v11, *v19, *v27, *v33;
    struct s_14404a520_32 *v2, *v20, *v22;
    struct s_14404a520_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v31, v32;
    bool v8, v15;
    uint32_t v9, v16, v17, v18, v24, v26, v29, v30, v34, v35, v36, v37;
    uint128_t v12;
    struct s_14404a520_0 *v13, *v21;
    struct s_14404a520_36 *v14;
    struct s_14404a520_34 *v23;
    struct s_14404a520_35 *v25;
    struct s_14404a520_37 *v28;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14404a520_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc628c);
    if (v2 == NULL) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b098));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = ((struct class_14659d360 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                ((struct class_14659d360 *)((struct class_14659d360 *)v2))->ctor_2();
                sub_145290d80(sub_144e3bfa0(a1), v2);
                goto L_b8;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b8:
    if (v2->f0x10_16 != 0xffff) {
        sub_1404327b0(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((char *)((void *)v2)) + 16);
    }
    sub_1401e0070(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((int64_t)(((char *)((void *)v2)) + 16)), 0, 0);
    if (v2->f0x10_16 != 0xffff) {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_58);
        v12 = *(uint128_t *)local_58;
        sub_1401dfc40(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14999b0a0)), ((char *)((void *)v2)) + 16, v12, *(uint32_u *)&local_58[4], (uint32_t)(v12 >> 64), 1);
    }
    if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, local_68);
        v13 = (struct s_14404a520_0 *)sub_1420a9320(local_68, a1, 0);
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v13 == NULL;
        if (v15) {
            v16 = 0x1ffff;
        } else {
            v17 = (uint32_t)(((uint64_t)v13 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        }
        v2->f0x8_32 = v16;
        v18 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v2->f0xc_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        if (v15) {
            return v18;
        }
        v19 = (void *)sub_144e3bfa0(v13);
        v20 = (struct s_14404a520_32 *)sub_144e8f430(v19, *(uint32_u *)&g_149dc628c);
        v21 = a1;
        v22 = v2;
        a1 = v13;
        v2 = v20;
    } else {
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v2->f0x8_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, local_78);
        v21 = (struct s_14404a520_0 *)sub_1420a9320(local_78, 0, a1);
        if (v21 == NULL) {
            v2->f0xc_32 = 0x1ffff;
            return (uint64_t)v21;
        }
        v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v26 = (uint32_t)(((uint64_t)v21 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        v2->f0xc_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        v27 = (void *)((void * (*)(FD_ANYARGS))sub_144e3bfa0)(v21, __noarg);
        v22 = (struct s_14404a520_32 *)sub_144e8f430(v27, *(uint32_u *)&g_149dc628c);
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(0, 0, 0);
    v2->f0x13_8 = 1;
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v29 = (uint32_t)(((uint64_t)v21 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    v2->f0xc_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v30 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    v22->f0x8_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    v31 = v28->f0x0_64;
    v32 = v28->f0x8_32;
    v33 = (void *)v28->f0x28_64;
    v34 = (uint32_t)(((uint64_t)v21 - v31) / v32) & 0x1ffff;
    v35 = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    v36 = (uint32_t)(((uint64_t)a1 - v31) / v32) & 0x1ffff;
    v37 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v36 << 2)) & 0xfffe0000;
    *(ptr_u *)local_58 = local_b0;
    *(uint32_u *)local_b0 = v35;
    *(ptr_u *)&local_58[8] = (void *)sub_14404a8e0;
    *(uint32_u *)&local_b0[4] = v37 | v36;
    *(ptr_u *)&local_58[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v21 = (struct s_14404a520_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return (uint64_t)v21;
}
