#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e524a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52580.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int8_t sub_144e524a0(struct s_144e524a0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_144e524a0_32 *v2;
    uint64_t v3, v7;
    struct s_144e524a0_33 *v4;
    uint32_t v5;
    uint8_t v6, v12;
    struct s_144e524a0_34 *v8;
    int16_t v9;
    struct s_14003ee70_0 *v10;
    struct s_144e524a0_35 *v11;

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 256);
    if (v3 != (uint64_t)class_1462e68f0__vf32) {
        v4 = (struct s_144e524a0_33 *)((fn_t)v3)(v2, class_1462e68f0__vf32);
    } else {
        v4 = (struct s_144e524a0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v2, 32);
    }
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
        *(uint32_u *)v1 = v5;
        return v6;
    }
    v7 = *(uint64_u *)(v4->f0x0_64 + 1376);
    if (v7 != (uint64_t)class_146535930__vf172) {
        v8 = (struct s_144e524a0_34 *)((fn_t)v7)(v4);
    } else {
        v8 = (struct s_144e524a0_34 *)class_146535930__vf172((struct class_146535930 *)v4);
    }
    if (v8 == NULL) {
        v5 = 0;
        v6 = 0;
        *(uint32_u *)v1 = v5;
        return v6;
    }
    v9 = *(uint16_u *)((void *)v8 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v9 == -1) {
        v5 = 0;
        v6 = 0;
        *(uint32_u *)v1 = v5;
        return v6;
    }
    v10 = *(ptr_u *)(v8->f0x10_64 + ((uint64_t)(uint32_t)v9 << 3));
    if (v10 == NULL) {
        v5 = 0;
        v6 = 0;
        *(uint32_u *)v1 = v5;
        return v6;
    }
    v11 = (struct s_144e524a0_35 *)sub_14003ee70(v10, a4);
    if (v11 == NULL) {
        v5 = 0;
        v6 = 0;
        *(uint32_u *)v1 = v5;
        return v6;
    }
    v12 = v11->f0x10_8;
    if (v12 != 2) {
        if (v12 != 1) {
            v5 = 0;
            v6 = 0;
            *(uint32_u *)v1 = v5;
            return v6;
        }
        v5 = v11->f0x2c_32;
    } else {
        v5 = v11->f0x70_32;
    }
    v6 = 1;
    *(uint32_u *)v1 = v5;
    return v6;
}
