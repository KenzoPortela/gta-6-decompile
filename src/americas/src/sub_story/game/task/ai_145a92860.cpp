#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

void sub_145a92860(uint32_t a1, uint32_t a2)
{
    struct s_145a92860_33 *v1;
    uint64_t v2, v4, v7, v9, v11;
    struct s_145a92860_34 *v3;
    uint8_t v5;
    void *v6;
    uint16_t v8, v10;
    struct s_145a92860_36 *v12;
    uint8_t local_36[14];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_36)), 57, (uint16_t)a1, (uint16_t)a1, a2, 0, 255, 1, 1);
    *(uint8_t *)&local_36[13] = *(uint8_t *)&local_36[13] | 0x10;
    *(uint64_u *)&g_1487b3370 = ((uint64_u)(sub_141d11a10(0, 0, ((struct class_1461e07f0 *)(*(uint64_u *)&g_1487b3370)), ((struct s_140164db0_1 *)(local_36)), 0)));
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 == -1) {
        return;
    }
    if (a2 != 0) {
        v3 = ((struct s_1415298e0_83 *)(*(ptr_u *)&g_1487b3370));
        v4 = *(uint64_u *)&g_14a943aa8;
        v5 = v3->f0x76_8;
        v6 = (void *)v3->f0x48_64;
        v7 = v5 == 2;
        v8 = v7 * 5 + 1;
        v9 = 0;
        do {
            if (v5 == 3) {
                v10 = 1;
            } else {
                v10 = v3->f0x74_16;
            }
            v11 = *(uint64_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v10 / v8 * (uint32_t)v9) << 3)) + 24) - v4;
            *(uint32_u *)(g_1487b3378 + (v9 << 2)) = (uint32_t)(v11 >> 5);
            v9 = v9 + 1;
            v7 = v11 >> 5;
        } while (a2 != v9);
    }
    *(uint32_u *)&g_1487b3358 = a1;
    *(uint32_u *)&g_1487b335c = a2;
    v12 = (struct s_145a92860_36 *)sub_1401377e0(((struct class_14618dfd0 *)(&g_1484db7d8)), 56);
    *(v256_u *)(((char *)((void *)v12)) + 24) = v256(0, 0, 0, 0);
    *(uint128_u *)v12 = 0;
    v12->f0xe_64 = 0;
    *(ptr_u *)&g_1487b3368 = v12;
    ((void (*)(FD_ANYARGS))sub_145a92b20)(216); return;
}

uint64_t sub_145a929f0(uint64_t a1, struct class_1461e07f0 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_1461e07f0 *v3;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = a5;
    if (a2 != NULL) {
        local_40 = v1;
        local_48 = a4;
        local_30 = a1;
        v2 = (uint64_t)&local_30;
        v3 = a2;
        v4 = (uint64_t)a2;
    } else {
        a2 = (struct class_1461e07f0 *)sub_144f97130(128);
        ((struct class_1461e07f0 *)(a2))->ctor();
        local_40 = v1;
        local_48 = a4;
        local_30 = a1;
        v2 = (uint64_t)&local_30;
        v3 = NULL;
        v4 = (uint64_t)a2;
    }
    ((struct class_1461e07f0 *)(a2))->sub_145a92a70(((void *)(v2)), v3, a3, local_48, local_40);
    return v4;
}

void class_1461e07f0::sub_145a92a70(void *a2, struct class_1461e07f0 *a3, struct s_140164db0_1 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141d11c20_1 *v4;
    uint128_t local_48;

    v1 = a6;
    v2 = a5;
    if (a3 != NULL) {
        sub_142493dc0(((struct class_146197d60 *)(this)));
        v3 = a3->f0x8_64;
    } else {
        v3 = 0;
    }
    local_48 = 0;
    v4 = (struct s_141d11c20_1 *)sub_145204e60(*(uint64_u *)a2, a4, 1, 2, v2, v1, 0, ((uint64_t)(&local_48)), 0, v3);
    if (v4 == NULL) {
        __trap("bp");
    }
    this->sub_141d11c20(v4, a3); return;
}

void sub_145a92b20(void)
{
    struct s_145a92b20_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v14, v16, v17;
    void *v4, *v13, *v18, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36;
    uint64_t v9, v10, v11, v12, v19, v20;
    bool v15;

    sub_145a92dd0(((struct s_1445f5f10_1 *)(*(uint64_u *)&g_1487b3368)));
    v1 = ((struct s_145a92b20_32 *)(*(ptr_u *)&g_1487b3368));
    v2 = *(uint32_u *)&g_1487b3358;
    v1->f0x0_64 = 0;
    v1->f0x8_32 = v2;
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0xc_64 = 0;
    v1->f0x14_16 = 0;
    *(uint8_t *)&g_1487b3360 = 1;
    v3 = *(uint32_u *)&g_1487b3390;
    v4 = *(ptr_u *)&g_1487b3398;
    v5 = v3 << 4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 4176 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = v6 & 0xf;
    v9 = (uint64_t)(v3 & 0xfffffff) * 4176;
    v10 = (uint64_t)(v6 >> 4) * 4176 + ((v8 << 8) + ((uint64_t)v8 << 2));
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v10 + 16;
        for (;;) {
            v13 = ((char *)(v4)) + v12;
            *(v256_u *)(((char *)(v13)) + 4) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 36) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 68) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 100) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 132) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 164) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 196) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            *(v256_u *)(((char *)(v13)) + 228) = v256(0xff000000ff, 0xff000000ff, 0xff000000ff, 0xff000000ff);
            if (v6 != v5) {
                v14 = v6 + 1;
                for (;;) {
                    v15 = v14 == v5;
                    if (v14 >= v5) {
                        if (v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 4176 + (v14 & 0xf)))) goto L_b10;
                    v14 = v14 + 1;
                }
                v14 = v5;
            } else {
                v14 = v5;
            }
        L_b10:
            v16 = v14 & 0xf;
            v12 = (uint64_t)(v14 >> 4) * 4176 + ((v16 << 8) + ((uint64_t)v16 << 2)) + 16;
            if (v12 == v11) break;
            v6 = v14;
        }
    }
    v17 = *(uint32_u *)&g_1487b33a0;
    if (v17 == 0) {
        *(uint32_u *)&g_1487b33a4 = 0;
        return;
    }
    v18 = *(ptr_u *)&g_1487b33a8;
    v19 = (uint64_t)v17 * 336;
    v20 = 0;
    for (;;) {
        v21 = ((char *)(v18)) + v20;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v21)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v21)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v21)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v21)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v21)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v21)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v21)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v21)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v21)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v21)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v21)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v21)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v21)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v21)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v21)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v20 = v20 + 336;
        if (v19 == v20) break;
    }
    *(uint32_u *)&g_1487b33a4 = 0;
    return;
}

void sub_145a92dd0(struct s_145a92dd0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_145a92dd0(((struct s_1445f5f10_1 *)(v1)));
        sub_144ea5b80(((struct class_14618dfd0 *)(&g_1484db7d8)), ((void *)(a1->f0x18_64)));
    }
    a1->f0x18_64 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_145a92dd0(((struct s_1445f5f10_1 *)(v2)));
        sub_144ea5b80(((struct class_14618dfd0 *)(&g_1484db7d8)), ((void *)(a1->f0x20_64)));
    }
    a1->f0x20_64 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_145a92dd0(((struct s_1445f5f10_1 *)(v3)));
        sub_144ea5b80(((struct class_14618dfd0 *)(&g_1484db7d8)), ((void *)(a1->f0x28_64)));
    }
    a1->f0x28_64 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_145a92dd0(((struct s_1445f5f10_1 *)(v4)));
        sub_144ea5b80(((struct class_14618dfd0 *)(&g_1484db7d8)), ((void *)(a1->f0x30_64)));
    }
    a1->f0x30_64 = 0;
    return;
}
