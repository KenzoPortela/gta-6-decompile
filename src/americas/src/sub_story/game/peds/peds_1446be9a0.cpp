#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446be9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/network/network_1419db5c0.h"
#include "americas/src/sub_story/game/network/network_1419db670.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446b8070.h"
#include "americas/src/sub_story/game/network/network_14498e3a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815d90.h"
#include "americas/src/sub_story/game/peds/peds_145b97a10.h"
#include "americas/src/sub_story/game/peds/peds_145b97a60.h"

void sub_1446be9a0(struct class_14666aed0 *a1)
{
    struct s_14167d380_0 *v1;
    uint32_t v2, v3, v5, v6, v8, v10, v11, v12;
    struct s_1446be9a0_32 *v4;
    void *v7;
    struct s_1446be9a0_33 *v9;
    uint64_t v13;
    struct s_141495290_1 *v14;
    uint8_t v15;

    v1 = (struct s_14167d380_0 *)a1->f0x10_64;
    sub_145b97a60(((struct class_1463fa7c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0xd4_f32 > 8.0f), 1)) {
        v2 = 10;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
    }
    sub_145815f50(a1);
    v3 = a1->f0x140_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_1446beed0(a1, v1, ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32))) == 0) {
                    v2 = 10;
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
                }
            }
        }
    }
    v8 = a1->f0x128_32;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    v10 = v8 & 0x1ffff;
    v11 = v9->f0x30_32;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    v13 = ((uint64_t)(sub_1400f7490(*(uint32_u *)(((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0) + 156))));
    v14 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v13 + 280)), a1->f0x158_32);
    v15 = (uint8_t)sub_141495290(a1->f0x10_64, v14);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        return;
    }
    v2 = 6;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
}

void sub_1446beae0(struct class_14666aed0 *a1)
{
    uint32_t v1, v4, v5, v8, v16, v20, v21, v24, v25;
    uint64_t v2, v7, v11, v12, v13, v14, v17, v22;
    struct s_1446beae0_32 *v3;
    void *v6, *v18, *v19;
    struct s_141593ee0_1 *v9;
    struct s_1446beae0_33 *v10;
    bool v15;
    struct s_1446beae0_34 *v23;
    struct s_1450caf90_0 *v26;

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((uint64_t)(sub_1400f7490(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156))));
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x158_32;
    if (v8 == -1) {
        return;
    }
    v9 = (struct s_141593ee0_1 *)sub_14528e880(((struct class_1465a9410 *)(v7 + 280)), v8);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_141593ee0(a1->f0x10_64, v9) == 0) {
        return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            v20 = a1->f0x128_32;
            v21 = a1->f0x158_32;
            v22 = (uint64_t)v20 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v23 != NULL) {
                    v24 = v23->f0x30_32;
                    v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    v26 = (struct s_1450caf90_0 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0);
                    ((struct class_14666a670 *)((struct class_14666a670 *)v19))->ctor(v26, v21, 16);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0); return;
                }
            }
            v26 = NULL;
            ((struct class_14666a670 *)((struct class_14666a670 *)v19))->ctor(v26, v21, 16);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0); return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_1446becd0(struct class_14666a240 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 188) != 0), 0)) {
        ((struct class_14666a240 *)(a1))->vf132(10); return;
    }
    return;
}

void sub_1446bed00(struct class_14666aed0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0xd4_f32;
    v2 = sub_14158f000(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v1 > 5.0f || (uint8_t)v2 == 0) {
        sub_145b97a10(((struct class_14666a240 *)(a1))); return;
    }
    return;
}

int32_t sub_1446bed50(void *a1)
{
    return sub_141cc8570(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

void sub_1446bed60(struct class_14666aed0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8;
    struct s_1446bed60_32 *v3;
    void *v6;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                        if (v7 != 0) {
                            v8 = ((uint64_t)(sub_144db6390(((void *)(v7 + 64)), a1->f0x158_32)));
                            if (v8 != 0) {
                                *(ptr_u *)local_28 = &local_30;
                                *(ptr_u *)&local_28[8] = (void *)sub_1446b8070;
                                local_30 = v8;
                                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14498e3a0(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1232)));
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(3);
    return;
}

void sub_1446bee70(struct s_1446bee70_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x288_8;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e90 : (uint64_t)a1 + 0x2b1c), *(uint8_t *)(v1 == 0 ? (uint64_t)a1 + 0x2b1e : (uint64_t)a1 + 0x2e92));
    return;
}

int32_t sub_1446beed0(struct class_14666aed0 *a1, struct s_14167d380_0 *a2, struct s_1446beed0_2 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v12, v13, v15, v16;
    uint64_t v3, v6;
    struct s_1446beed0_35 *v4;
    struct s_1446beed0_36 *v11;
    struct s_1446beed0_37 *v14;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
    }
    if ((uint8_t)sub_14167d380(a2, a3, ((struct s_14167d380_2 *)(local_58))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x128_32;
        v3 = ((uint64_t)((v2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        v5 = v2 & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6);
        v8 = v4->f0x30_32;
        v9 = v7 >> 17;
        v10 = v2 >> 22;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143858120)(((v10 ^ (v9 & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v4->f0x8_32 * v5 + v4->f0x0_64, a3, (uint8_t)v9)   == 0) {
            v1 = 0;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + v6);
            if (__builtin_expect(!!(*(uint8_t *)((((v10 ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * v5 + v11->f0x0_64 : 0) + 48) != 2), 0)) {
                v1 = 1;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + v6);
                if ((uint8_t)sub_140549cc0(*(uint8_t *)((((v10 ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v5 * v14->f0x8_32 + v14->f0x0_64 : 0) + 250)) != 0) {
                    return sub_144e3fa30(a3->f0x9c_32);
                }
                v1 = 1;
            }
        }
    }
    return v1;
}
