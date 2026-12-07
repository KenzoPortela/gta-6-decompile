#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e8c240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400c6300.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"
#include "americas/src/sub_story/game/task/ai_14056e580.h"
#include "americas/src/sub_story/game/task/ai_14056e650.h"
#include "americas/src/sub_story/game/script/script_140e61630.h"
#include "americas/src/sub_story/game/control/control_14199c8d0.h"
#include "americas/src/sub_story/game/peds/peds_142086ad0.h"
#include "americas/src/sub_story/game/peds/peds_142088010.h"
#include "americas/src/sub_story/game/task/ai_143c7fdd0.h"
#include "americas/src/sub_story/game/task/ai_143c7fdf0.h"
#include "americas/src/sub_story/game/task/ai_143c7feb0.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff50.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145305850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142e8c240(struct s_142e8c240_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v19, v24;
    struct s_142e8c240_36 *v2;
    uint64_t v3, v14, v15, v16, v17, v20;
    struct s_142e8c240_37 *v5;
    struct s_142e8c240_39 *v9;
    void *v10, *v21, *v22;
    struct s_142e8c240_40 *v11;
    struct s_142e8c240_41 *v12;
    struct s_142e8c240_42 *v13;
    bool v18;
    struct s_140e61870_0 *v23;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_30 = 0;
    }
    sub_14056e6c0(&local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = local_30;
    local_28 = a1->f0x10_32 & v1;
    v2 = (struct s_142e8c240_36 *)sub_143c7ff60();
    if (a1->f0xc_32 != 0) {
        v3 = sub_144dd1900(((char *)((void *)a1)) + 12, 4, a1->f0x18_32);
        v4 = v2->f0x8_32;
        if (v4 != 0) {
            v5 = ((struct s_142e8c240_37 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)((uint32_t)v3 % v4) << 3))));
            for (; v5 != NULL; v5 = ((struct s_142e8c240_37 *)(v5->f0x10_64))) {
                if ((uint32_t)v3 == v5->f0x0_32) {
                    sub_143c7feb0(((struct s_143c7feb0_0 *)(v5->f0x8_64)), &local_28, 1);
                    break;
                }
            }
        }
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v1 & a1->f0x4_32;
    local_34 = v6;
    if (v6 == 0) {
        return;
    }
    v7 = (uint32_t)sub_144dd1900(a1, 4, a1->f0x14_32);
    local_2c = v7;
    v8 = v2->f0x8_32;
    if (v8 != 0) {
        v9 = ((struct s_142e8c240_39 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(v7 % v8) << 3))));
        for (; v9 != NULL; v9 = ((struct s_142e8c240_39 *)(v9->f0x10_64))) {
            if (v7 == v9->f0x0_32) {
                v10 = ((char *)((void *)v9)) + 8;
                goto L_b32;
            }
        }
    }
    v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492dcf70));
    if (v11 == NULL || v11->f0xc_32 == v11->f0x10_32) {
        return;
    }
    v12 = (struct s_142e8c240_41 *)sub_142e8c4d0(v2, &local_2c);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf70));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0xfffffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_14653d6c0 *)((struct class_14653d6c0 *)v22))->ctor();
            v12->f0x8_64 = (uint64_t)v22;
            ((struct class_14653d640 *)(v22))->sub_143c7fdd0(a1->f0x0_32, ((char *)((void *)a1)) + 20, &local_34);
            v10 = ((char *)((void *)v12)) + 8;
            goto L_b32;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
L_b32:
    v23 = ((struct class_14653d640 *)(*(ptr_u *)v10));
    if (a1->f0x8_8 != 1) {
        v24 = *(uint32_u *)&g_14abbef40;
        local_24 = a1->f0x4_32;
        sub_143c7fdf0(v23, v24, &local_24);
        return;
    }
    sub_143c7feb0(((struct s_143c7feb0_0 *)(v23)), &local_34, 0);
    return;
}

void sub_142e8c4a0(struct s_142e8c4a0_0 *a1, struct s_142e8c4a0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_64 = a2->f0x14_64;
    }
    return;
}

void *sub_142e8c4d0(struct s_142e8c4d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_142e8c4d0_32 *v12, *v13;
    struct s_142e8c4d0_33 *v20;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_142e8c4d0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_142e8c4d0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = ((char *)(v7)) + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_142e8c4d0_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        v20->f0x8_64 = 0;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}

void sub_142e8c630(struct s_142e8c630_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v19, v24;
    struct s_142e8c630_36 *v2;
    uint64_t v3, v14, v15, v16, v17, v20;
    struct s_142e8c630_37 *v5;
    struct s_142e8c630_39 *v9;
    void *v10, *v21, *v22;
    struct s_142e8c630_40 *v11;
    struct s_142e8c630_41 *v12;
    struct s_142e8c630_42 *v13;
    bool v18;
    struct s_140e61870_0 *v23;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_30 = 0;
    }
    sub_145305850(&local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = local_30;
    local_28 = a1->f0x10_32 & v1;
    v2 = (struct s_142e8c630_36 *)sub_143c7ff50();
    if (a1->f0xc_32 != 0) {
        v3 = sub_144dd1900(((char *)((void *)a1)) + 12, 4, a1->f0x18_32);
        v4 = v2->f0x8_32;
        if (v4 != 0) {
            v5 = ((struct s_142e8c630_37 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)((uint32_t)v3 % v4) << 3))));
            for (; v5 != NULL; v5 = ((struct s_142e8c630_37 *)(v5->f0x10_64))) {
                if ((uint32_t)v3 == v5->f0x0_32) {
                    sub_143c7feb0(((struct s_143c7feb0_0 *)(v5->f0x8_64)), &local_28, 1);
                    break;
                }
            }
        }
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v1 & a1->f0x4_32;
    local_34 = v6;
    if (v6 == 0) {
        return;
    }
    v7 = (uint32_t)sub_144dd1900(a1, 4, a1->f0x14_32);
    local_2c = v7;
    v8 = v2->f0x8_32;
    if (v8 != 0) {
        v9 = ((struct s_142e8c630_39 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(v7 % v8) << 3))));
        for (; v9 != NULL; v9 = ((struct s_142e8c630_39 *)(v9->f0x10_64))) {
            if (v7 == v9->f0x0_32) {
                v10 = ((char *)((void *)v9)) + 8;
                goto L_b32;
            }
        }
    }
    v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492dcf68));
    if (v11 == NULL || v11->f0xc_32 == v11->f0x10_32) {
        return;
    }
    v12 = (struct s_142e8c630_41 *)sub_142e8c4d0(v2, &local_2c);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf68));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0xfffffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_14653d680 *)((struct class_14653d680 *)v22))->ctor();
            v12->f0x8_64 = (uint64_t)v22;
            ((struct class_14653d640 *)(v22))->sub_143c7fdd0(a1->f0x0_32, ((char *)((void *)a1)) + 20, &local_34);
            v10 = ((char *)((void *)v12)) + 8;
            goto L_b32;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
L_b32:
    v23 = ((struct class_14653d640 *)(*(ptr_u *)v10));
    if (a1->f0x8_8 != 1) {
        v24 = *(uint32_u *)&g_14abbef40;
        local_24 = a1->f0x4_32;
        sub_143c7fdf0(v23, v24, &local_24);
        return;
    }
    sub_143c7feb0(((struct s_143c7feb0_0 *)(v23)), &local_34, 0);
    return;
}
