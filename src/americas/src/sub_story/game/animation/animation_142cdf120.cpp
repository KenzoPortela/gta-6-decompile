#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdf120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/animation/animation_142cdf370.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t class_14635cb00__vf20(uint64_t a1, struct s_142cdf120_1 *a2)
{
    uint32_t v1, v4, v5, v20;
    struct s_142cdf120_33 *v2;
    struct s_142cdf120_32 *v3;
    struct s_142cdf120_34 *v6;
    uint64_t v7, v12, v15, v16, v17, v18, v21;
    struct s_142cdf120_35 *v8;
    struct s_142cdf120_36 *v9;
    struct s_142cdf120_37 *v10;
    struct s_142cdf120_39 *v11;
    uint128_t v13;
    struct s_142cdf120_41 *v14;
    bool v19;
    void *v22, *v23;
    uint8_t local_3f0[5];
    uint8_t local_3e8[32];
    uint8_t local_3c8[625];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cdf120_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cdf120_34 *)sub_1450e1520(v2->f0x9c_32);
    if (v6 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v6 = (struct s_142cdf120_34 *)sub_1450e1520(v2->f0x9c_32);
        v7 = ((uint64_t)(sub_14166aa10(v2)));
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v7 = ((uint64_t)(sub_14166aa10(v2)));
    }
    v8 = (struct s_142cdf120_35 *)v6->f0x88_64;
    if (v8 != NULL) {
        v9 = (struct s_142cdf120_36 *)v8->f0x20_64;
        if (v9 != NULL) {
            v10 = (struct s_142cdf120_37 *)v9->f0x28_64;
            if (v10 != NULL) {
                if (*(int8_t *)(v10->f0x10_64 + 849) >= 0 && v10->f0x118_16 != 0) {
                    v11 = ((struct s_142cdf120_39 *)(*(ptr_u *)v10->f0x110_64));
                    if (v11 != NULL && (*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        return 0;
                    }
                }
            }
        }
    }
    *(uint32_u *)local_3f0 = 0x1010000;
    *(uint8_t *)&local_3f0[4] = 1;
    v12 = ((uint64_t)(sub_1413235f0(v2, 4, local_3f0)));
    if (v12 == 0) {
        return 0;
    }
    v13 = *(uint128_u *)(v12 + 32);
    *(ptr_u *)local_3c8 = local_3e8;
    *(ptr_u *)&local_3c8[8] = (void *)sub_142cdf370;
    *(ptr_u *)&local_3c8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_3c8[24] = (void *)sub_140004380;
    *(uint128_u *)&local_3e8[16] = v13;
    *(ptr_u *)local_3e8 = v6;
    *(uint64_u *)&local_3e8[8] = v7;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3c8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v23))->ctor(((struct s_141416500_1 *)(local_3c8)));
            return (uint64_t)v23;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
