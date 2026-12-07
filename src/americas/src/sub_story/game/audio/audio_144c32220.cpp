#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32220.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_144c31d50.h"

uint64_t class_146718d60::vf45()
{
    struct s_141a9b770_0 *v1;
    uint32_t v2, v4;
    struct s_144c32220_32 *v3;
    uint64_t v5, v6, v7, v8, v11, v12;
    uint8_t v9, v13;
    void *v10;
    uint8_t local_18[9];

    v1 = (struct s_141a9b770_0 *)sub_141a9b770(((struct s_140337170_32 *)(local_18)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = (((uint64_t)this >> 33) ^ (uint64_t)this) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v1 = (struct s_141a9b770_0 *)(uint64_t)(((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4);
        v8 = *(uint64_u *)(v7 + ((uint64_t)v1 << 4));
        if (((v8 == (uint64_t)this) | (v8 == 0)) != 0) {
            v9 = v8 != 0;
        } else {
            v10 = (void *)(v7 + 16);
            do {
                v1 = (struct s_141a9b770_0 *)(uint64_t)((uint32_t)((((uint64_t)v1 << 4) + (uint64_t)v10 - v7) >> 4) & v4);
                v11 = (uint64_t)v1 << 4;
                v12 = *(uint64_u *)(v7 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != (uint64_t)this)) != 0);
            v9 = v13;
        }
        if (v9 == 0) {
            v3 = NULL;
        } else {
            v1 = (struct s_141a9b770_0 *)((uint64_t)v1 << 4);
            v3 = ((struct s_14007f130_32 *)(*(ptr_u *)(((char *)((void *)v1)) + v7 + 8)));
        }
    }
    if (*(uint8_t *)&local_18[8] == 1) {
        v1 = (struct s_141a9b770_0 *)sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_18)));
    }
    if (v3 != NULL) {
        v3->f0x58_8 = v3->f0x58_8 | 0x40;
    }
    return (uint64_t)v1;
}
