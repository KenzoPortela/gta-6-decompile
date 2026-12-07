#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383a020.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"

void sub_14383a020(void *a1, struct s_143685aa0_1 *a2, void *a3)
{
    struct s_14383a020_32 *v1;
    uint16_t v2;
    uint32_t v3, v9;
    struct s_14383a020_33 *v4, *v6;
    uint64_t v5, v7;
    void *v8, *v11;
    struct s_14383a020_34 *v10;
    struct s_14383a020_35 *v12;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = (struct s_14383a020_33 *)v1->f0x80_64;
    v5 = v2;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0x1a10b2a0 ? v7 : ~v7 + v5;
        v6 = (struct s_14383a020_33 *)(v9 < 0x1a10b2a1 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v2 << 4) || v6->f0x0_32 != 0x1a10b2a1) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v10 = (struct s_14383a020_34 *)v6->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0xb80c9200, a3, v6)   != 0) {
        v11 = (void *)sub_143685aa0(v10, a2, a3);
        if (v11 != NULL) {
            v12 = (struct s_14383a020_35 *)sub_1418ed7f0(v11);
            if (v12 == NULL) {
                v3 = 0;
                *(uint32_u *)a1 = v3;
                return;
            }
            v3 = v12->f0x8_32;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}
