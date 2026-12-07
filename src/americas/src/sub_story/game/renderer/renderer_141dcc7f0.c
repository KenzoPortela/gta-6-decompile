#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_14580ffc0.h"
#include "americas/src/sub_story/game/network/network_145eff320.h"
#include "americas/src/sub_story/game/network/network_145eff3a0.h"
#include "americas/src/sub_story/game/network/network_145eff400.h"

void sub_141dcc7f0(struct s_141dcc7f0_0 *a1, struct class_14655d1a0 *a2)
{
    struct s_141dcc7f0_32 *v1, *v5, *v9, *v13;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    sub_1410ff7b0((void *)a1 + 12, (void *)a2 + 24);
    a2->f0x34_8 = a1->f0x1c_8;
    v1 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_141dcc7f0_32 *)local_18;
        }
    }
    if ((uint8_t)sub_145eff320(a2, v1) != 0) {
        return;
    }
    v5 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v6 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v5;
    if (((v6 + 0x1fffff >= (uint64_t)v5) & (v6 <= (uint64_t)v5)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_20 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_20 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v5 = (struct s_141dcc7f0_32 *)local_20;
        }
    }
    if ((uint8_t)sub_145eff3a0(a2, v5) != 0) {
        return;
    }
    v9 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v10 = *(uint64_u *)&g_14abce178;
    local_28 = (uint64_t)v9;
    if (((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_28 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_28 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v9 = (struct s_141dcc7f0_32 *)local_28;
        }
    }
    if ((uint8_t)sub_145eff400(a2, v9) != 0) {
        return;
    }
    v13 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v14 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v13;
    if (((v14 + 0x1fffff >= (uint64_t)v13) & (v14 <= (uint64_t)v13)) == 1) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)&local_30 - v15;
        if (((v16 > 0xffffff) | ((uint64_t)&local_30 < v15)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            v13 = (struct s_141dcc7f0_32 *)local_30;
        }
    }
    sub_14580ffc0(a2, v13);
    return;
}
