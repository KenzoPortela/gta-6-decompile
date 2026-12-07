#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14018a000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/physics/physics_142079210.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/task/ai_1453b7d90.h"

int32_t class_14652ba50::vf9(struct s_14018a000_1 *a2)
{
    uint64_t r15;
    struct s_14018a000_32 *v1;
    uint64_t v2, v5, v6, v12, v16, v22;
    struct s_14018a000_33 *v3;
    uint32_t v4, v14, v17, v19;
    bool v7;
    struct s_14018a000_34 *v8;
    struct s_1400910d0_0 *v9;
    struct s_144feb630_0 *v10;
    struct s_14018a000_37 *v11;
    struct s_14018a000_38 *v13;
    struct s_141b21600_3 *v15;
    struct s_14018a000_39 *v18;
    void *v20;
    struct s_14018a000_40 *v21;

    if ((uint8_t)sub_144eba540(a2->f0xb8_32) == 0) {
        return 0;
    }
    v1 = (struct s_14018a000_32 *)a2->f0x88_64;
    if (v1 != NULL) {
        return (r15 & 0xffffffffffffff00) | (uint8_t)(v1->f0x60_64 == (uint64_t)this);
    }
    v2 = a2->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14018a000_33 *)this->f0x18_64;
    v4 = *(uint32_u *)(v2 + 160);
    v5 = v3->f0x58_64;
    v6 = sub_144d9d7a0((uint16_t)v4, v4 >> 16);
    v7 = v5 == 0;
    if (v7) {
        if ((uint8_t)v6 != 0) {
            return 0;
        }
    } else {
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        if ((uint32_t)(int16_t)v4 != (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32)) {
            return 0;
        }
    }
    v9 = ((struct s_1400910d0_0 *)(*(ptr_u *)(*(uint64_u *)(v3->f0x0_64 + 8) + 80)));
    if (v9 != NULL) {
        if ((uint8_t)sub_142079210(v9, ((struct s_14000b830_32 *)(*(uint64_u *)(v2 + 32)))) == 0) {
            return 0;
        }
    }
    v10 = (struct s_144feb630_0 *)sub_144e23bb0(*(uint32_u *)(v2 + 156));
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_14018a000_37 *)sub_145130ee0(v10);
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1453b7d90(v11, 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1453b7d90(v11, 2048) != 0) {
        return 0;
    }
    if (((void * (*)(FD_ANYARGS))sub_14075a460)(v11, 0)   != 0) {
        if (((uint64_t)(sub_14075a460(((struct s_1400b0140_32 *)(v11))))) != v2) {
            return 0;
        }
    }
    if ((uint8_t)sub_1406df9a0(v11) == 0) {
        return 0;
    }
    if (v7) {
        if ((uint8_t)sub_1452dd820(v11) != 0) {
            return 0;
        }
    } else {
        v12 = sub_144ee5920(v11);
        v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        if ((uint32_t)v12 != (uint32_t)((v5 - v13->f0x0_64) / v13->f0x8_32)) {
            return 0;
        }
    }
    v14 = v11->f0x48_32;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(((char *)((void *)v11)) + (v16 << 2) + 40);
            if ((v17 & 0x3f8000) == 0x50000) break;
            v16 = v16 + 1;
            if (v14 == v16) {
                v15 = NULL;
                goto L_b32;
            }
        }
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
        v19 = v17 & 0x7fff;
        v20 = (void *)v18->f0x0_64;
        if (((v20 == NULL) | ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0)) == 0) {
            v21 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
            v15 = (struct s_141b21600_3 *)sub_14513c970(v21->f0x0_32, ((void *)(v21->f0x8_64)), *(uint64_u *)(((char *)(v20)) + v19 * v18->f0x8_32));
        } else {
            v15 = NULL;
        }
    }
L_b32:
    v22 = ((uint64_t)(sub_144feb630(v10, 0)));
    sub_141b21600(this, v11, (uint16_t)v22, v15, v2);
    v1 = (struct s_14018a000_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    r15 = 0;
    return (r15 & 0xffffffffffffff00) | (uint8_t)(v1->f0x60_64 == (uint64_t)this);
}
