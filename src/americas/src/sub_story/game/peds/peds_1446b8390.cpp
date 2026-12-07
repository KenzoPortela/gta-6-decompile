#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1446b8390(struct class_1466652d0 *a1)
{
    struct s_1446b8390_32 *v1;
    struct s_1414ab3c0_0 *v2;
    uint32_t v3, v6, v7, v9, v11, v12, v14, v17, v18, v21, v22, v24, v26, v27, v28, v29, v33, v34;
    struct s_145302dc0_1 *v4;
    struct s_1446b8390_33 *v5;
    void *v8, *v13, *v25;
    struct s_1446b8390_34 *v10;
    uint64_t v15, v20, v30;
    struct s_1446b8390_35 *v16;
    struct s_1446b8390_36 *v19;
    struct s_1446b8390_37 *v23;
    struct s_14546b690_1 *v31;
    struct s_1446b8390_38 *v32;
    struct class_14651e490 *v35;
    struct s_1450cb0e0_0 *v36;
    uint8_t local_50[32];
    uint64_t local_30;

    v1 = (struct s_1446b8390_32 *)a1->f0x10_64;
    v2 = (struct s_1414ab3c0_0 *)sub_144dd7540(v1->f0x9c_32);
    *(ptr_u *)local_50 = &local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_1446c6610;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)v1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v3 = a1->f0x158_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145302dc0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = ((char *)((void *)v2)) + 1232;
    sub_145302dc0(((char *)((void *)v2)) + 1416, v4);
    sub_1414ab3c0(v2, 0, 0);
    sub_14158e2d0(a1, 1);
    v9 = a1->f0x158_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156), 38) != 0) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 38, 1);
                    }
                    if ((uint8_t)sub_1446c6750(a1) != 0) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 88, 1);
                        v14 = a1->f0x158_32;
                        if (v14 == 0x1ffff) {
                            v15 = 0;
                        } else {
                            v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v17 = v14 & 0x1ffff;
                            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                            if ((~v18 & v16->f0x30_32) != 0) {
                                v15 = 0;
                            } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                                v15 = 0;
                            } else {
                                v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                            }
                        }
                        local_30 = v15;
                        *(ptr_u *)local_50 = &local_30;
                        *(ptr_u *)&local_50[8] = (void *)sub_1446c6860;
                        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                    }
                    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v20 = sub_1412549e0(*(uint32_u *)(v19->f0x0_64 + (a1->f0x158_32 & 0x1ffff) * v19->f0x8_32 + 156));
                    sub_1402d99f0(v1->f0x9c_32, (uint32_t)v20);
                }
            }
        }
    }
    sub_1414d57d0(((struct s_1403c4850_0 *)(v8)), 3);
    *(uint64_u *)local_50 = 0;
    *(uint16_u *)&local_50[12] = 0;
    *(uint32_u *)&local_50[16] = 0xffffffff;
    v21 = a1->f0x158_32;
    if (v21 == 0x1ffff) {
        v22 = 0x1ffff;
    } else {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v24 = v21 & 0x1ffff;
        v25 = (void *)v23->f0x28_64;
        v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
        if ((~v26 & v23->f0x30_32) != 0) {
            v22 = 0x1ffff;
        } else if ((v26 & 0x7fe0000) != (v21 & 0xfffe0000) || v23->f0x0_64 == 0) {
            v22 = 0x1ffff;
        } else {
            v27 = v23->f0x8_32;
            v28 = (v24 * v27 / v27) & 0x1ffff;
            v22 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        }
    }
    *(uint32_u *)&local_50[8] = v22;
    v29 = a1->f0x140_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 == 0x1ffff) {
        v31 = NULL;
    } else {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        if (v32 == NULL) {
            v31 = NULL;
        } else {
            v33 = v32->f0x30_32;
            v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
            v31 = (struct s_14546b690_1 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64 : 0);
        }
    }
    sub_14546b690(local_50, v31);
    *(uint32_u *)&local_50[16] = a1->f0x310_32;
    *(uint8_t *)&local_50[12] = (uint8_t)(a1->f0x1bc_32 >> 11) & 1;
    *(uint8_t *)&local_50[13] = (uint8_t)(a1->f0x1c0_32 >> 23) & 1;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1446c6890(((struct s_1446c6890_0 *)(local_50))))), 0);
    v35 = (struct class_14651e490 *)sub_144f12500(v1->f0x9c_32);
    if (v35 != NULL) {
        ((struct class_14651e490 *)(v35))->vf35(255);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v36 != NULL) {
        sub_1450cb0e0(v36, local_50);
    }
    return;
}
