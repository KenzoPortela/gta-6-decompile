#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145365c90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"
#include "americas/src/sub_story/game/script/script_14068b290.h"
#include "americas/src/sub_story/game/script/script_14068b2f0.h"
#include "americas/src/sub_story/game/system/system_14068b750.h"
#include "americas/src/sub_story/game/camera/camera_140a0f600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"

int32_t sub_145365c90(struct s_145365c90_0 *a1, uint32_t a2, void *a3)
{
    struct s_145365c90_32 *v1;
    bool v2;
    uint8_t v3;
    void *v4, *v9, *v12;
    uint32_t v5, v11;
    uint64_t v6, v7, v10, v13, v14;
    struct s_145365c90_36 *v8;
    struct s_145365c90_33 *v15;
    struct s_145365c90_35 *v16;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    *(ptr_u *)&local_6c[4] = a3;
    v1 = (struct s_145365c90_32 *)sub_144e681d0(a2);
    v2 = v1 == NULL;
    if (v2) {
        a1->f0xb16_8 = a1->f0xb16_8 & 0x7f;
        v3 = 0;
    } else {
        a1->f0xb16_8 = (a1->f0xb16_8 & 0x7f) | ((v1->f0x4e8_8 << 2) & 0x80);
        v3 = (v1->f0x4e8_8 >> 6) & 1;
    }
    a1->f0xb17_8 = (a1->f0xb17_8 & 0xfe) | v3;
    v4 = (void *)a1->f0x858_64;
    v5 = a1->f0x854_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v4 + v7);
            if (v8 != NULL) {
                sub_140a0f600(v8);
                sub_14544c9f0(v8->f0xb8_64, v8, 192);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        v4 = (void *)a1->f0x858_64;
    }
    v9 = (void *)a1 + 2144;
    a1->f0x854_32 = 0;
    if (v9 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x858_64 = (uint64_t)v9;
    a1->f0x850_32 = 48;
    v10 = sub_144f60150(a1->f0x848_64);
    *(uint64_u *)local_60 = 0x600000006;
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (v2 || (uint8_t)v10 == 0) {
        return v10;
    }
    v11 = v1->f0x304_32;
    if (v11 == 0) {
        v10 = sub_14068b750(a1, local_60, 0);
        return v10;
    }
    v12 = (void *)v1->f0x308_64;
    v13 = (uint64_t)v11 << 3;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v12 + v14);
        sub_140019da0(*(uint32_u *)(v15->f0x10_64 + 12), local_6c);
        v16 = (struct s_145365c90_35 *)sub_14068b2f0(a1, v15->f0x20_32, *(uint32_u *)local_6c, *(uint64_u *)&local_6c[4]);
        if (v16 != NULL) {
            v16->f0x99_8 = (uint8_t)sub_14068b290(v15->f0x30_64, v15->f0x70_8);
        } else {
            sub_140019da0(*(uint32_u *)(v15->f0x10_64 + 12), &local_70);
            sub_14068b1a0(v15->f0x20_32, local_70, local_60);
        }
        v14 = v14 + 8;
    } while (v13 != v14);
    v10 = sub_14068b750(a1, local_60, 0);
    return v10;
}
