#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456b6b10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ada0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140787b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14185a690.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6b750.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

void sub_1456b6b10(struct s_1456b6b10_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v5;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_1456b6c20(a1, *(uint32_u *)a2, a3, a4); return;
    }
    v2 = *(uint64_u *)&g_14abce178;
    if (v2 > a3 || v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= a3) {
        v3 = *(uint32_u *)a2;
        *(ptr_u *)local_40 = (void *)&g_1461af680;
        *(uint64_u *)&local_40[8] = a3;
        *(uint32_u *)&local_40[16] = v3;
        *(uint32_u *)&local_40[20] = a4;
        sub_141f6b750((void *)a1 + 6728, local_40);
    } else {
        local_48 = 0;
        v4 = (uint32_t)sub_141c294f0(a3, &local_48);
        if (v4 != 0) {
            v5 = *(uint32_u *)a2;
            v6 = local_48;
            *(uint32_u *)&local_40[8] = v4;
            *(uint32_u *)&local_40[16] = v5;
            *(uint32_u *)&local_40[20] = a4;
            *(ptr_u *)local_40 = (void *)&g_1461af630;
            *(uint64_u *)&local_40[24] = v6;
            sub_141f6b750((void *)a1 + 6728, local_40);
            *(ptr_u *)local_40 = (void *)&g_1461af4f0;
            sub_141290ab0(local_40);
        }
    }
    return;
}

void sub_1456b6c20(struct s_140787b50_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t local_18;

    local_2c = a2;
    sub_1456b6c80(a1, local_28, &local_2c, a3, a4);
    v1 = *(uint32_u *)local_28;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_28[4];
        if (v2 != 0) {
            *(uint32_u *)local_20 = v1;
            *(uint32_u *)&local_20[4] = v2;
            local_18 = 0;
            sub_140787b50(a1, local_20, &local_18);
        }
    }
    return;
}

void sub_1456b6c80(struct s_1456b6c80_0 *a1, struct s_1456b6c80_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v9, v12, v13;
    uint64_t v2, v5, v6;
    void *v3, *v7, *v10;
    struct s_1456b6c80_32 *v8;
    struct s_1456b6c80_33 *v11;

    v1 = a5;
    a2->f0x0_64 = 0;
    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v2 = sub_144de8620();
    if (v2 != a1->f0x8_64) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint32_t)sub_14185a690(a1->f0x18_32, v3, *(uint32_u *)a3);
    v5 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 24;
    v6 = v4 != -1 ? v5 + 16 : 0;
    if (v4 == -1) {
        return;
    }
    v7 = (void *)(v5 + 32);
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    if ((int32_t)v8->f0x8_32 < 1) {
        return;
    }
    v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
    v10 = *(ptr_u *)(v6 + 8);
    v11 = *(ptr_u *)v7;
    if (v10 != NULL) {
        sub_14038ada0(v10, a4, a2, v1);
    }
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11); return;
            }
        }
    }
    return;
}
