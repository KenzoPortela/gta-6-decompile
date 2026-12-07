#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

uint64_t sub_140d8f3e0(void *a1, uint32_t a2)
{
    struct s_140d8f3e0_32 *v1;
    struct s_140d8f3e0_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_140d8f3e0_34 *v10;
    uint32_t v11;

    v1 = (struct s_140d8f3e0_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14a922f20;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
            *(uint32_u *)a1 = 0;
            return   (uint64_t)v1;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
                *(uint32_u *)a1 = 0;
                return   (uint64_t)v1;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
            *(uint32_u *)a1 = 0;
            return   (uint64_t)v1;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
                *(uint32_u *)a1 = 0;
                return   (uint64_t)v1;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(v10->f0x10_64 + 20), a1);
    }
    v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
    *(uint32_u *)a1 = 0;
    return   (uint64_t)v1;
}
