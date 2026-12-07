#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c22140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5a50.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b2280.h"
#include "americas/src/sub_story/game/animation/animation_1444ec7d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_144c22140(void *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[52];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)&local_38[48] = 0;
    *(uint128_u *)&local_38[28] = 0;
    *(uint8_t *)&local_38[44] = 0;
    *(uint32_u *)local_38 = a2;
    *(float_u *)&local_38[4] = a3;
    *(uint8_t *)&local_38[8] = a4;
    *(uint64_u *)&local_38[16] = v2;
    *(uint8_t *)&local_38[24] = v1;
    local_48 = *(uint128_u *)a1;
    ((void (*)(FD_ANYARGS))sub_144c221a0)(&local_48, local_38, __noarg);
    return;
}

void sub_144c221a0(struct s_144c221a0_0 *a1, struct s_144c221a0_1 *a2)
{
    uint64_t v1, v2, v6, v11, v15, v17, v18;
    struct s_144c221a0_32 *v3;
    uint32_t v4, v5, v16, v19, v21;
    struct s_144c221a0_33 *v7;
    struct s_1452feca0_0 *v8;
    struct s_144c221a0_34 *v9;
    struct s_144c221a0_35 *v10;
    struct s_144c221a0_36 *v12;
    float v13;
    uint128_t v14;
    struct s_144c221a0_37 *v20;
    struct s_144c221a0_38 *v22;
    uint8_t local_168[104];
    uint8_t local_f0[118];
    uint8_t local_60[26];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_168 = v1;
    *(uint64_u *)&local_168[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c221a0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_168)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = a2->f0x0_32;
    v6 = sub_1452dd5f0(v4, 1);
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        if ((uint8_t)v6 == 0) {
            if ((uint8_t)sub_1418d5a50(v3, v5, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x8_8) == 0) {
                return;
            }
        } else {
            v7 = (struct s_144c221a0_33 *)sub_144f3e9a0(v4, 0, 0xffffffff);
            if (v7 != NULL) {
                v8 = (struct s_1452feca0_0 *)v7->f0x1e0_64;
                if ((uint8_t)sub_1452fec40(v7->f0xd0_32, v8, 0) != 0) {
                    v9 = (struct s_144c221a0_34 *)sub_145440e00(v8, ((void *)(v7->f0x3f0_64)));
                    if (v9 != NULL && (v9->f0x43_8 & 4) != 0) {
                        return;
                    }
                }
            }
        }
        v10 = (struct s_144c221a0_35 *)sub_1409cb820(v3);
        if (v10 != NULL) {
            v11 = a2->f0x10_64;
            if (v11 != 0) {
                *(uint32_u *)local_168 = 0x3fffff;
                sub_1400bf810(v11, local_168, 0);
                v12 = (struct s_144c221a0_36 *)sub_144e929d0(*(uint32_u *)local_168);
                if (v12 != NULL) {
                    ((struct class_14639cab0 *)((struct class_14639cab0 *)v10))->vf43(((void *)(v12->f0x60_64)));
                }
            }
            sub_141c97ae0(v10, v5);
            v13 = a2->f0x4_f32;
            if (v13 >= 0.0f) {
                sub_1424b2280(v10, v13);
            }
            v10->f0x80_8 = 1;
            v10->f0x81_8 = a2->f0x8_8;
        }
    }
    v14 = *(uint128_u *)(((char *)((void *)a2)) + 28);
    if (v14 == 0) {
        v15 = 0;
    } else {
        *(uint64_u *)local_168 = v14;
        *(uint64_u *)&local_168[8] = (uint64_t)(v14 >> 64);
        if ((uint64_t)v14 == 0) {
            v15 = 0;
        } else {
            v15 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_168)))));
        }
    }
    v16 = v3->f0x9c_32;
    v17 = sub_144da28f0(v16);
    if ((uint8_t)v6 == 0) {
        if (((uint8_t)v17 & (sub_144f3e9a0(v16, 0, 0xffffffff) != 0)) != 0) {
            return;
        }
    }
    sub_140d92eb0(((struct s_140c13470_0 *)(local_168)), v5, 3);
    v18 = a2->f0x10_64;
    if (v18 != 0) {
        *(uint64_u *)&local_168[48] = v18;
    }
    sub_1424aebc0(local_f0, a2->f0x8_8);
    *(uint128_u *)&local_f0[92] = *(uint128_u *)a1;
    *(uint32_u *)&local_168[100] = a2->f0x4_32;
    *(uint32_u *)&local_168[60] = v5;
    *(uint32_u *)&local_f0[108] = 0;
    *(uint16_u *)&local_168[96] = 257;
    *(uint8_t *)&local_168[72] = 1;
    v19 = a2->f0x30_32;
    if (v19 != -1) {
        *(uint32_u *)&local_f0[8] = v19;
    }
    if (a2->f0x18_8 == 1) {
        *(uint8_t *)&local_168[73] = 1;
    }
    *(uint8_t *)&local_f0[117] = 1;
    if (v15 != 0) {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        *(uint8_t *)&local_f0[117] = 0;
        v21 = (uint32_t)((v15 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_168[8] = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        *(uint8_t *)&local_168[12] = 1;
        *(uint8_t *)&local_168[13] = a2->f0x2c_8;
        *(uint32_u *)&local_168[16] = 0x7e665c89;
    }
    if ((uint8_t)v17 == 0) {
        v22 = (struct s_144c221a0_38 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
        if (v22 != NULL) {
            if ((uint8_t)sub_1452fec40(v22->f0xd0_32, ((struct class_146628a10 *)(v22->f0x1e0_64)), 0) == 0) {
                *(uint32_u *)local_60 = 0x1ffff;
                *(uint128_u *)&local_60[4] = 0;
                *(uint64_u *)&local_60[18] = 0;
                if ((uint8_t)sub_1444ed2d0(v3, ((struct s_1444ed2d0_1 *)(local_168)), local_60, 0, 0) != 0) {
                    return;
                }
            }
        }
    }
    sub_140d93a80(v3, ((struct s_140d93a80_1 *)(local_168)));
    return;
}
