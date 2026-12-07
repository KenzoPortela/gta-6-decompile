#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444de860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_142e95110.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_1446983b0.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4c7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_1444de860(void *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint128_t a4)
{
    struct s_1444de860_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v22, v23, v24, v25, v28, v32, v33, v34, v35,
        v38;
    bool v6, v16, v26, v36;
    uint32_t v7, v17, v27, v37;
    void *v9, *v10, *v19, *v20, *v29, *v30, *v39, *v40;
    struct s_1444de860_33 *v11;
    struct s_1444de860_34 *v21;
    struct s_1444de860_35 *v31;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a3 = (uint32_t)a3;
            }
            ((struct class_14665f3d0 *)((struct class_14665f3d0 *)v10))->ctor(a2, (uint8_t)a3 ^ 1, a4);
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
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
                    ((struct class_14638fe50 *)((struct class_14638fe50 *)v20))->ctor(((struct s_14048a690_39 *)(local_88)));
                    sub_1452dfc40(((char *)(v20)) + 328, ((struct class_1463ca1c0 *)(v10)));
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
                            ((struct class_1466ca950 *)((struct class_1466ca950 *)v30))->ctor_4(((struct s_144a4c7e0_1 *)(v20)));
                            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v32 = v31->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v32 == 0x1fffe) break;
                                v33 = (uint64_t)(uint32_t)v32 << 2;
                                v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                                v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                                v36 = v32 == v35;
                                if (v32 == v35) {
                                    v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                                    v38 = v31->f0x28_64 + v33;
                                    *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                                    v39 = (void *)v31->f0x0_64;
                                    if (v39 == NULL) break;
                                    v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                                    if (v31->f0x18_64 != 0) {
                                        sub_14004c030(v31, v40);
                                    }
                                    ((struct class_14665f830 *)((struct class_14665f830 *)v40))->ctor_3(((struct class_1466ca950 *)(v30)));
                                    local_98 = *(uint128_u *)a1;
                                    sub_141a5f680(((struct s_141322e40_0 *)(&local_98)), ((struct s_1400016d0_33 *)(v40)), 174, 0.0, 0, 0, 0, 0, 0);
                                    return;
                                }
                                v32 = v36 ? v32 : v35;
                            }
                            __trap("bp");
                        }
                        v22 = v26 ? v22 : v25;
                    }
                    __trap("bp");
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
