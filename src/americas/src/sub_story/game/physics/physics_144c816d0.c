#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c816d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1406685d0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/physics/physics_144891dc0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_144c816d0(struct s_144c816d0_0 *a1)
{
    void *v1, *v11;
    struct s_144c81840_0 *v2;
    struct s_1401d89d0_1 *v3;
    struct s_141215fe0_0 *v4;
    uint16_t v5;
    struct s_145bb2730_0 *v6;
    uint32_t v7, v9, v10;
    struct s_144c816d0_32 *v8;
    uint128_t local_28;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144c81840_0 *)a1->f0x0_64;
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141215fe0_0 *)sub_1401d89d0(v1 + 128, v3);
        v1 = (void *)a1->f0x18_64;
    }
    v5 = a1->f0x40_16;
    v6 = (struct s_145bb2730_0 *)a1->f0x10_64;
    local_28 = *(uint128_t *)((void *)a1 + 48);
    sub_142562e50(v6, v1 + 8, (void *)a1 + 32, &local_28, v5);
    v7 = a1->f0x8_32;
    if (v7 == 0x1ffff) {
        if (v4 == NULL || a1->f0x42_8 != 1) {
            return;
        }
        sub_141215fe0(v4, a1->f0x44_32); return;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0) {
        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_144c81840(v2, v11 + v9 * v8->f0x8_32);
            }
        }
    }
    if (v4 == NULL || a1->f0x42_8 != 1) {
        return;
    }
    sub_141215fe0(v4, a1->f0x44_32); return;
}

void sub_144c817b0(struct s_144c817b0_0 *a1, struct s_144c817b0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_8 = 0;
    }
    a1->f0x20_8 = a2->f0x20_8;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    a1->f0x40_64 = a2->f0x40_64;
    return;
}

void sub_144c81840(struct s_144c81840_0 *a1, struct s_144c81840_1 *a2)
{
    void *v1, *v4, *v10, *v13, *v33;
    struct s_144c81840_33 *v2;
    uint64_t v3, v5, v8, v21, v25, v28, v29;
    uint32_t v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v30, v31;
    struct s_144c81840_36 *v11;
    struct s_144c81840_37 *v32;
    struct s_14114fe10_0 *v34;
    uint8_t local_1f8[48];
    uint32_t local_1c8;
    uint8_t local_1c4[20];
    uint32_t local_1ac;
    uint8_t local_1a8[44];
    uint8_t local_178[16];
    uint8_t local_148[8];
    uint8_t local_140[256];

    if (a1->f0xb8_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        return;
    }
    sub_145100600(v1, local_148);
    v2 = *(ptr_u *)local_148;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140890620(a2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)&local_1c4[12] = v3;
    *(uint64_u *)local_148 = 64;
    sub_144f3ef00(local_1a8, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4;
    local_1ac = 0xffffffff;
    v6 = a1->f0xb8_32;
    *(uint64_u *)&local_1c4[4] = v5;
    sub_1405487b0(local_1a8, local_178, v6, &local_1ac, 0);
    sub_14522d530(local_178, local_1a8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v7 = *(uint32_u *)&local_1a8[40];
    if (v7 == -1) {
        v8 = 0;
    } else {
        v9 = v2->f0x550_32;
        v11 = *(ptr_u *)&local_1a8[8];
        v10 = (void *)v2->f0x558_64;
        v8 = 0;
        v12 = v7;
        do {
            v13 = *(ptr_u *)sub_144f3f250(local_1a8);
            sub_140c39280(v13, local_1c4);
            if ((uint8_t)sub_144891dc0(v9, v10, *(uint32_u *)local_1c4) != 0) {
                sub_140c39280(v13, &local_1c8);
                v15 = v8 + 1;
                v14 = local_1c8;
                *(uint32_u *)&local_148[4] = v15;
                *(uint32_u *)(local_1f8 + ((uint64_t)(uint32_t)v8 << 2) + 184) = v14;
                v8 = v15;
            }
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v16 = 63;
            } else {
                v17 = v11->f0x1c_32;
                v16 = v17 == 0 ? 63 : v17 - 1;
            }
            v18 = v16 >> 6;
            for (;;) {
                v19 = v12 + 1;
                v20 = v19 >> 6;
                if (__builtin_expect(!!(v20 > v18), 1)) {
                    v12 = 0xffffffff;
                } else {
                    v21 = *(uint64_u *)(local_1f8 + ((uint64_t)v20 << 3) + 96);
                    if (v21 != 0) {
                        v22 = v19 & 0x3f;
                        if (__builtin_expect(!!(v22 == 0), 1)) {
                            v23 = v20;
                            v24 = (v23 << 6) - (uint32_t)clz64(-v21 & v21) + 63;
                            v12 = v24 > v16 ? 0xffffffff : v24;
                            goto L_b21;
                        }
                        v25 = shl64(lshr64(v21, (uint8_t)v22), (uint8_t)v22);
                        if (v25 != 0) {
                            v26 = v20;
                            v27 = (v26 << 6) - (uint32_t)clz64(-v25 & v25) + 63;
                            v12 = v27 > v16 ? 0xffffffff : v27;
                            goto L_b21;
                        }
                        v28 = v20;
                    } else {
                        v28 = v20;
                    }
                    for (;;) {
                        if (v18 == v28) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v29 = *(uint64_u *)(local_1f8 + (v28 << 3) + 104);
                        v28 = v28 + 1;
                        if (v29 != 0) {
                            v30 = v28;
                            v31 = (v30 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                            v12 = v31 > v16 ? 0xffffffff : v31;
                            break;
                        }
                    }
                }
            L_b21:
                *(uint32_u *)&local_1a8[40] = v12;
                if ((uint8_t)sub_144eb1010(local_1a8, v12) != 0) break;
                if ((uint8_t)sub_144eb1250(v11, v12) == 0) break;
            }
        } while (v12 != -1);
    }
    v32 = *(ptr_u *)&local_1c4[4];
    *(uint32_u *)&local_178[8] = 0;
    *(uint64_u *)local_178 = 0;
    v33 = (void *)v32 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v33 == 0) {
        *(uint32_u *)&local_178[8] = 0;
    }
    v34 = *(ptr_u *)&local_1c4[12];
    *(ptr_u *)local_1a8 = local_140;
    *(uint32_u *)&local_178[12] = 0x1ffff;
    *(uint32_u *)&local_1a8[8] = v8;
    sub_14114fe10(v34, local_1a8, 0, local_178);
    return;
}
