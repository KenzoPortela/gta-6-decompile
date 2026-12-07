#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142db5d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/camera/camera_140604160.h"
#include "americas/src/sub_story/game/camera/camera_1406041c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0ed0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/peds/peds_142d9c6c0.h"
#include "americas/src/sub_story/game/physics/physics_143c9a3c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"

void sub_142db5d60(struct s_142db5d60_0 *a1)
{
    void *v1, *v2, *v19, *v20, *v30, *v31, *v39;
    uint32_t v3, v5, v17, v28;
    struct s_142d9c6c0_0 *v4;
    struct s_1411a0ed0_0 *v6;
    struct s_142db5d60_32 *v7;
    uint8_t v8;
    struct s_142db5d60_33 *v9, *v21, *v41;
    uint64_t v10, v12, v13, v14, v15, v18, v23, v24, v25, v26, v29, v40;
    struct s_142db5d60_34 *v11;
    bool v16, v27, v34;
    struct s_142db5d60_36 *v22;
    struct s_142db5d60_35 *v32;
    struct s_142db5d60_37 *v33;
    struct s_140a71f30_1 *v35, *v37;
    struct s_142db5d60_38 *v36;
    struct s_140d34590_0 *v38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140483540(a1);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142d9c6c0_0 *)sub_144e23bb0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_142d9c6c0(v4);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_1411a0ed0_0 *)sub_144e591d0(v5);
    if (v6 != NULL) {
        sub_1411a0ed0(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_142db5d60_32 *)sub_140cdd440(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else if ((uint8_t)sub_144e23d10(v7->f0x48_32) == 0) {
        v8 = 0;
    } else {
        sub_143c9a3c0(v7);
        v8 = 1;
    }
    v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
    if (v9->f0x38_64 == 0) {
        v10 = sub_142db60d0(a1->f0x8_64);
        v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
        if (v10 != 0) {
            VCALL(v9, 8)(v9, v10, 3);
            VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
            v9 = (struct s_142db5d60_33 *)a1->f0x650_64;
        }
    }
    if (v9->f0x48_64 == 0) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v20))->ctor(0xffffffff, 0, 1, 1);
                v21 = (struct s_142db5d60_33 *)a1->f0x650_64;
                VCALL(v21, 8)(v21, v20, 5);
                VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
                goto L_b20;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
L_b20:
    if (*(uint64_u *)(a1->f0x660_64 + 40) == 0) {
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) break;
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 == v26) {
                v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                v29 = v22->f0x28_64 + v24;
                *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                v30 = (void *)v22->f0x0_64;
                if (v30 == NULL) break;
                v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                if (v22->f0x18_64 != 0) {
                    sub_14004c030(v22, v31);
                }
                ((struct class_1466d9ae0 *)((struct class_1466d9ae0 *)v31))->ctor();
                v32 = (struct s_142db5d60_35 *)a1->f0x660_64;
                VCALL(v32, 8)(v32, v31, 1);
                VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
                goto L_b29;
            }
            v23 = v27 ? v23 : v26;
        }
        __trap("bp");
    }
L_b29:
    v33 = (struct s_142db5d60_37 *)sub_14501d0a0(*(uint32_u *)v2);
    v34 = v33 == NULL;
    if (v34) {
        if (v8 != 0) {
            return;
        }
    } else if ((v8 | (uint8_t)sub_1406041c0(v33->f0x154_32, v33->f0x158_8)) != 0) goto L_b36;
    v35 = (struct s_140a71f30_1 *)sub_1451db530(*(uint32_u *)v2);
    if (v35 == NULL) {
        v36 = (struct s_142db5d60_38 *)sub_144dd7540(*(uint32_u *)v2);
        if (v36 != NULL) {
            v37 = (struct s_140a71f30_1 *)v36->f0x898_64;
            if (((v37 == NULL) | ((v36->f0x10_8 & 0x20) == 0)) == 0) {
                sub_142db61e0(a1, v37, 0);
            }
        }
    } else {
        sub_142db61e0(a1, v35, 0);
    }
    if (v34) {
        return;
    }
L_b36:
    if ((uint8_t)sub_1406041c0(v33->f0x154_32, v33->f0x158_8) != 0) {
        return;
    }
    v38 = (struct s_140d34590_0 *)sub_144ef6310(*(uint32_u *)v2);
    if (v38 == NULL) {
        return;
    }
    v39 = (void *)sub_140d34590(v38);
    if (v39 == NULL) {
        return;
    }
    v40 = VCALL(v39, 54)(v39, v1);
    if (v40 == 0) {
        return;
    }
    v41 = (struct s_142db5d60_33 *)a1->f0x650_64;
    VCALL(v41, 8)(v41, v40, 3);
    VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600); return;
}

uint64_t sub_142db60d0(uint64_t a1)
{
    uint32_t v1, v11;
    uint64_t v2, v6, v7, v8, v9, v12;
    struct s_142db60d0_32 *v3;
    struct s_142db60d0_33 *v4;
    uint8_t v5;
    bool v10;
    void *v13, *v14;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144e59150(v1);
    if (*(uint8_t *)(v2 + 42) == 29) {
        return 0;
    }
    v3 = (struct s_142db60d0_32 *)sub_144e23bb0(v1);
    if (v3 != NULL && (v3->f0x13_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e23950(v1) != 6) {
        return 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = *(uint8_t *)(v2 + 43);
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v14))->ctor((v5 & 0x10) != 0 ? ((v5 & 0x20) == 0 ? (uint64_t)0x2010080102 : 0x2010080106) : 0x80102, 0);
            return (uint64_t)v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142db61e0(struct s_142db61e0_0 *a1, struct s_140a71f30_1 *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if ((a3 & 8) != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_140a71f30(a1, a2)));
    v2 = (void *)a1->f0x650_64;
    VCALL(v2, 8)(v2, v1, 5);
    VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600); return;
}
