#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404658b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c97d0.h"
#include "americas/src/sub_story/game/task/ai_1412fcba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a30d0.h"
#include "americas/src/sub_story/game/animation/animation_14554e490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141351b30(void)
{
    uint32_t v1, v2, v6, v7, v15;
    uint64_t v3, v9, v11, v12, v13, v14;
    void *v4, *v5, *v8, *v10;
    uint8_t local_2018[8];
    uint8_t local_2010[8192];

    __chkstk();
    v1 = *(uint32_u *)&g_147c1efbc;
    *(uint64_u *)local_2018 = 1024;
    sub_1408e9850(local_2018, v1);
    v2 = *(uint32_u *)&g_147c1dfac;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + (uint64_t)g_147c1dfb0;
        v4 = (void *)g_147c1dfb0;
        v5 = *(ptr_u *)&g_147c1cd00;
        do {
            v6 = *(uint32_u *)v4;
            v7 = *(uint32_u *)&g_147c1ccfc;
            if (v7 == 0) {
                v8 = v5;
            } else {
                v9 = (uint64_t)v7 << 2;
                v10 = v5 + v9;
                v8 = v5;
                while (*(uint32_u *)v8 != v6) {
                    if (v9 == 4) {
                        v8 = v10;
                        break;
                    }
                    v8 = v8 + 4;
                    v9 = v9 - 4;
                }
            }
            v11 = *(uint32_u *)&g_147c1ccfc;
            v12 = (uint64_t)v8 - (uint64_t)v5;
            if ((~v12 & 0x3fffffffc) == 0 || (uint64_t)v8 == (uint64_t)v5 + (v11 << 2)) goto continue_b9;
            v13 = (v12 >> 2) & 0xffffffff;
            v14 = *(uint32_u *)&g_147c1ccfc - 1;
            if (v13 != v14) {
                *(uint32_u *)(v5 + (v13 << 2)) = *(uint32_u *)(v5 + (v14 << 2));
                v5 = *(ptr_u *)&g_147c1cd00;
            }
            v15 = atomic_add32((uint64_t)&g_147c1ccfc, 0xffffffff);
        continue_b9:
            v4 = v4 + 4;
        } while ((uint64_t)v4 != v3);
    }
    sub_141351c40(local_2010, *(uint32_u *)&local_2018[4]);
    *(uint32_u *)&g_147c1dfac = 0;
    *(uint32_u *)&g_147c1efbc = 0;
    return;
}

void sub_141351c40(void *a1, int32_t a2)
{
    bool v1, v14;
    int64_t v2;
    uint64_t v3, v5, v8, v11, v13, v15, v24, v25, v28, v29, v30, v33, v34;
    struct s_14554e490_0 *v4;
    struct s_141351c40_33 *v6;
    struct s_141351c40_34 *v7;
    struct s_141351c40_35 *v9;
    struct s_1412fcba0_0 *v10;
    struct s_141351c40_36 *v12;
    struct s_144e8f3d0_0 *v16;
    struct s_141351c40_37 *v17;
    uint32_t v18;
    void *v19, *v20;
    struct s_141351c40_38 *v21;
    uint128_t v22, v23, v26;
    struct s_141351c40_40 *v27;
    uint8_t v31;
    struct s_141351c40_41 *v32;
    uint8_t local_a8[64];

    v1 = a2 == 0;
    if (v1) {
        return;
    }
    v2 = (uint32_t)a2;
    if (v1 | (((uint32_t)a2 >> 31) & 1)) {
        sub_1401ddbe0(a1, v2, 13);
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1 + (v3 << 3));
            if (v4 != NULL) {
                sub_14554e490(v4);
            }
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1 + (v5 << 3));
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_141351c40_34 *)sub_1451a30d0(v6->f0x9c_32);
            if (v7 != NULL) {
                sub_14509c0b0(v6, v7->f0x18_32, 1, 1);
            }
        continue_b10:
            v5 = v5 + 1;
        } while ((uint64_t)v2 != v5);
        sub_1401ddbe0(a1, v2, 13);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(a1 + (v8 << 3));
            if (v9 == NULL) goto continue_b15;
            v10 = (struct s_1412fcba0_0 *)sub_144fbbe70(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_1412fcba0(v10);
            }
        continue_b15:
            v8 = v8 + 1;
        } while ((uint64_t)v2 != v8);
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1 + (v11 << 3));
            if (v12 == NULL) goto continue_b20;
            v13 = sub_144eb0080(v12->f0x9c_32);
            if (v13 != 0) {
                sub_140150850(v13);
            }
        continue_b20:
            v11 = v11 + 1;
        } while ((uint64_t)v2 != v11);
    }
    v14 = a2 < 1;
    sub_1409c97d0(a1, (uint32_t)a2);
    if (((*(uint32_u *)&g_147c1cca4 == 0) | v14) != 0) {
        return;
    }
    *(ptr_u *)&local_a8[56] = a1;
    *(uint64_u *)&local_a8[48] = v2;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(a1 + (v15 << 3));
        if (v16 == NULL) goto continue_b52;
        v17 = (struct s_141351c40_37 *)sub_144e8f3d0(v16);
        if ((void *)v17 == &g_14aad4060) goto continue_b52;
        if ((((uint128_t)v17->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)v17 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b52;
        v18 = *(uint32_u *)&g_147c1cca4;
        if (v18 == 0) goto continue_b52;
        v19 = *(ptr_u *)&g_147c1cca8;
        v20 = v19 + ((uint64_t)v18 << 3);
        do {
            v21 = *(ptr_u *)v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = *(uint128_t *)v21;
                v23 = *(uint128_t *)v17;
                v24 = v21->f0x10_64;
                v25 = v17->f0x10_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v23 = *(uint128_t *)v17;
                v22 = *(uint128_t *)v21;
                v25 = v17->f0x10_64;
                v24 = v21->f0x10_64;
            }
            v26 = *(uint64_u *)&g_14aad4070;
            *(uint128_t *)local_a8 = v23 & v22;
            if ((((uint128_t)(v25 & v24) ^ v26) | (*(uint128_t *)local_a8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b48;
            v27 = (struct s_141351c40_40 *)v21->f0x20_64;
            *(ptr_u *)&local_a8[8] = v27;
            *(ptr_u *)&local_a8[16] = (void *)v21 + 32;
            *(uint64_u *)&local_a8[24] = 0;
            *(ptr_u *)&local_a8[32] = (void *)v21 + 32;
            *(uint8_t *)&local_a8[40] = 255;
            v28 = v21->f0x38_64;
            *(uint64_u *)local_a8 = v28;
            v21->f0x38_64 = (uint64_t)local_a8;
            if (v27 != NULL) {
                for (;;) {
                    v29 = v27->f0x0_64;
                    v30 = v27->f0x8_64;
                    if (v29 != 0) {
                        ((fn_t)v30)(v29, v16);
                    } else {
                        ((fn_t)v30)(v16);
                    }
                    v31 = *(uint8_t *)&local_a8[40];
                    if ((v31 & 1) == 0) {
                        *(uint8_t *)&local_a8[40] = v31 | 1;
                        v27 = *(ptr_u *)&local_a8[8];
                    } else {
                        v32 = *(ptr_u *)&local_a8[8];
                        if (v32 == NULL) {
                            v33 = *(uint64_u *)&local_a8[16];
                            if (((((uint8_t)v33 & 1) == 0) | (v33 < 2)) != 0) {
                                v27 = NULL;
                            } else {
                                v34 = v33 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_a8[16] = v34;
                                v27 = *(ptr_u *)v34;
                                *(ptr_u *)&local_a8[8] = v27;
                            }
                        } else {
                            v27 = (struct s_141351c40_40 *)v32->f0x10_64;
                            *(ptr_u *)&local_a8[8] = v27;
                        }
                    }
                    if ((uint64_t)v27 == *(uint64_u *)&local_a8[24]) break;
                }
                v28 = *(uint64_u *)v21->f0x38_64;
            }
            v21->f0x38_64 = v28;
        continue_b48:
            v19 = v19 + 8;
        } while (v19 != v20);
    continue_b52:
        v15 = v15 + 1;
        a1 = *(ptr_u *)&local_a8[56];
    } while (v15 != *(uint64_u *)&local_a8[48]);
    return;
}
