#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425571c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/physics/physics_142c76c70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

int8_t sub_1425571c0(struct s_1425571c0_0 *a1, struct s_1425571c0_1 *a2, struct s_1425571c0_2 *a3, uint64_t a4)
{
    struct s_1425571c0_37 *v1;
    struct s_1425571c0_38 *v2;
    uint32_t v3, v5, v6, v11, v16, v23;
    struct s_1425571c0_39 *v4;
    void *v7, *v10, *v25, *v26;
    struct s_1425571c0_32 *v8;
    struct s_1425571c0_33 *v9;
    struct s_1425571c0_34 *v12;
    struct s_142c76c70_0 *v13;
    struct s_1425571c0_35 *v14, *v27;
    int32_t v15;
    struct s_1425571c0_36 *v17;
    uint64_t v18, v19, v20, v21, v24;
    bool v22;
    uint8_t local_3e8[788];

    if (a2 == NULL) {
        v1 = (struct s_1425571c0_37 *)sub_1450e1520(a1->f0x9c_32);
        if (v1 == NULL || v1->f0xa8_32 == -1) {
            return 0;
        }
        v2 = (struct s_1425571c0_38 *)v1->f0x88_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x18_32;
        if (v3 == 0x1ffff) {
            return 0;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            return 0;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return 0;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return 0;
        }
        a2 = (struct s_1425571c0_1 *)sub_14523f870(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
        if (a2 == NULL) {
            return 0;
        }
    }
    v8 = (struct s_1425571c0_32 *)a2->f0x28_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1425571c0_33 *)v8->f0x28_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (void *)v9->f0x10_64;
    if ((*(uint8_t *)(((char *)(v10)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v10)) + 844) & 0x20) == 0) {
        return 0;
    }
    if ((int32_t)a2->f0x11a0_32 >= 1) {
        if ((a2->f0x11cb_8 & 2) == 0) {
            return 0;
        }
        v11 = a2->f0x338_32;
        if (*(int32_u *)((v11 >= a2->f0x330_16 ? 0 : (uint64_t)v11 * 20 + a2->f0x328_64) + 12) < 1) {
            return 0;
        }
    }
    v12 = (struct s_1425571c0_34 *)sub_144da10f0(a1->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_142c76c70_0 *)sub_144eb7510(((struct class_146628a10 *)(v12->f0x650_64)), 18);
    if (v13 == NULL) {
        v14 = (struct s_1425571c0_35 *)v12->f0x658_64;
        v15 = v14->f0x10_32;
        if (v15 >= 0 && *(uint64_u *)(((char *)((void *)v14)) + ((int64_t)v15 << 3) + 32) != 0) {
            return 0;
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
        if (a3 == NULL || a3->f0x78_64 == 0) {
            v16 = *(uint32_u *)&local_3e8[784];
            if (!((v16 >> 12) & 1)) {
                *(uint32_u *)&local_3e8[784] = v16 | 0x1000;
            }
        }
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x20_64;
        for (;;) {
            if ((uint32_t)v18 == 0x1fffe) break;
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (v18 == v21) {
                v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                v24 = v17->f0x28_64 + v19;
                *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                v25 = (void *)v17->f0x0_64;
                if (v25 == NULL) break;
                v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                if (v17->f0x18_64 != 0) {
                    sub_14004c030(v17, v26);
                }
                ((struct class_1463425e0 *)((struct class_1463425e0 *)v26))->ctor(((struct s_141416500_1 *)(local_3e8)));
                sub_142c76c70(((struct class_1463ca1c0 *)(v26)), ((struct s_14003d350_38 *)(a1)), ((struct s_142c76c70_2 *)(a2)), a3, a4);
                sub_1457c4300(((struct class_1463ca1c0 *)(v26)), 33);
                sub_1457c4300(((struct class_1463ca1c0 *)(v26)), 34);
                v27 = (struct s_1425571c0_35 *)v12->f0x658_64;
                VCALL(v27, 8)(v27, v26, 1);
                VCALL(&v12->f0x640_64, 5)(((char *)((void *)v12)) + 1600);
                return 1;
            }
            v18 = v22 ? v18 : v21;
        }
        __trap("bp");
    }
    sub_142c76c70(v13, ((struct s_14003d350_38 *)(a1)), ((struct s_142c76c70_2 *)(a2)), a3, a4);
    sub_1457c4300(v13, 33);
    return 1;
}
