#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6ea20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88090.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_141d6ea20(uint32_t a1)
{
    struct s_141d6ea20_35 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v15, v17, v18, v19, v20, v23, v26, v27, v28, v29, v32;
    bool v10, v21, v30;
    uint32_t v11, v22, v31;
    void *v13, *v24, *v33;
    struct s_141d6ea20_33 *v14;
    struct s_141d6ea20_34 *v16;
    struct s_141d6ea20_32 *v25;

    if (a1 == 0x9fde1ac6) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
        if (v1->f0xc_32 == v1->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 452;
            v5 = 0x275828fb;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v6 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0xfffffe) {
                __trap("bp");
            }
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v1->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                break;
            }
        }
        v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v12 = v1->f0x28_64 + v7;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
        v13 = (void *)v1->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = ((struct class_1465283f0 *)(((char *)(v13)) + v1->f0x8_32 * (uint32_t)v6));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v14);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v14))->ctor_5();
        *(uint32_u *)(((char *)((void *)v14)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v14)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v14)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v14)) + 36) = 1;
        v15 = (uint64_t)&g_1466dfc30;
    } else if (a1 == 0x27acc35b) {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945388));
        if (v16->f0xc_32 == v16->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 434;
            v5 = 0x422a6255;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0xfffffe) {
                __trap("bp");
            }
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 != v20) {
                v17 = v21 ? v17 : v20;
            } else {
                break;
            }
        }
        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
        v23 = v16->f0x28_64 + v18;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
        v24 = (void *)v16->f0x0_64;
        if (v24 == NULL) {
            __trap("bp");
        }
        v14 = ((struct class_1465283f0 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
        if (v16->f0x18_64 != 0) {
            sub_14004c030(v16, v14);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v14))->ctor_5();
        *(uint32_u *)(((char *)((void *)v14)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v14)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v14)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v14)) + 36) = 1;
        v15 = (uint64_t)&g_1466d3c90;
    } else {
        if (a1 != 0xe63a0d71) {
            return NULL;
        }
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
        if (v25->f0xc_32 == v25->f0x10_32) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468fdcb8;
            v3 = 1;
            v4 = 416;
            v5 = 0x977204dd;
            sub_1457d1ec0(v2, v3, v4, v5);
            return NULL;
        }
        v26 = v25->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0xfffffe) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 != v29) {
                v26 = v30 ? v26 : v29;
            } else {
                break;
            }
        }
        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v32 = v25->f0x28_64 + v27;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
        v33 = (void *)v25->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v14 = ((struct class_1465283f0 *)(((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26));
        if (v25->f0x18_64 != 0) {
            sub_14004c030(v25, v14);
        }
        ((struct class_1465283f0 *)((struct class_1465283f0 *)v14))->ctor_5();
        *(uint32_u *)(((char *)((void *)v14)) + 32) = 1;
        *(uint64_u *)(((char *)((void *)v14)) + 40) = 0;
        *(uint32_u *)(((char *)((void *)v14)) + 48) = 0;
        *(uint8_t *)(((char *)((void *)v14)) + 36) = 1;
        v15 = (uint64_t)&g_146719470;
    }
    v14->f0x0_64 = v15;
    return (void *)v14;
}
