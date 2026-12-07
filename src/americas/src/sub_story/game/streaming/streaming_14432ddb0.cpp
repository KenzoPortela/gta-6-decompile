#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14432ddb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"

void class_1465d2b50__vf3(uint64_t a1, struct s_14432ddb0_1 *a2, struct s_14432ddb0_2 *a3)
{
    void *v1, *v2, *v16, *v17, *v20, *v23;
    struct s_14432ddb0_32 *v3;
    struct s_14432ddb0_33 *v4;
    uint64_t v5, v9, v10, v11, v12, v15, v21, v22, v26;
    uint32_t v6, v7, v14, v18, v19, v24, v25, v27, v28, v29;
    struct s_14432ddb0_34 *v8;
    bool v13;
    uint8_t local_59[1];
    uint8_t local_58[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_58, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_14432ddb0_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_14432ddb0_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 >= 1) {
        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != 0) {
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v9 = v8->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == 0x1fffe) break;
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                v13 = v9 == v12;
                if (v9 == v12) {
                    v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                    v15 = v8->f0x28_64 + v10;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                    v16 = (void *)v8->f0x0_64;
                    if (v16 == NULL) break;
                    v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                    if (v8->f0x18_64 != 0) {
                        sub_14004c030(v8, v17);
                    }
                    v18 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                    ((struct class_1466503a0 *)((struct class_1466503a0 *)v17))->ctor();
                    *(ptr_u *)v17 = (void *)&g_1465d15b0;
                    *(uint128_t *)(((char *)(v17)) + 560) = 0;
                    *(uint8_t *)(((char *)(v17)) + 576) = 0;
                    *(uint64_u *)(((char *)(v17)) + 584) = v5;
                    *(ptr_u *)(((char *)(v17)) + 592) = v4;
                    v19 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                    v20 = ((char *)(v17)) + 208;
                    *(uint32_u *)v20 = (*(uint32_u *)v20 & 0xfffff800) | 0xa3;
                    if ((*(uint8_t *)&g_14a955024 & 8) == 0) {
                        v21 = atomic_or64((uint64_t)&g_14a955020, 0x800000000);
                    }
                    if ((*(uint64_u *)&g_14a9550a0 & 0x800000000) == 0) {
                        v22 = atomic_or64((uint64_t)&g_14a9550a0, 0x800000000);
                    }
                    v23 = ((char *)(v17)) + 197;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
                    v24 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v4, 1)(v4);
                        v25 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                        if (v25 == 1) {
                            VCALL(v4, 2)(v4);
                        }
                    }
                    sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v17)));
                    v26 = a3->f0x48_64 + 196;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 0x800;
                    a3->f0x68_8 = 1;
                    goto L_b21;
                }
                v9 = v13 ? v9 : v12;
            }
            __trap("bp");
        }
    L_b21:
        v27 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v4, 1)(v4);
            v28 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v29 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v29 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
