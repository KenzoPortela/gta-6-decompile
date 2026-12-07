#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c88960.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"

void *sub_142c88960(struct s_142c88960_0 *a1, struct s_142c88960_1 *a2, struct s_142c88960_2 *a3)
{
    uint16_t v1, v6, v14;
    struct s_1400ff260_0 *v2;
    void *v3, *v11, *v19;
    struct s_142c88960_32 *v4;
    uint64_t v5, v8, v13, v16, v18, v20, v22;
    struct s_142c88960_33 *v7, *v9;
    int64_t v10;
    struct s_142c88960_34 *v12;
    struct s_142c88960_35 *v15, *v17;
    uint32_t v21, v23;

    v1 = a1->f0xd0_16;
    v2 = (struct s_1400ff260_0 *)a1->f0xc8_64;
    v3 = (void *)sub_1400ff260(v2, v1, 0xc4b893db);
    if (a2 == NULL) {
        return v3;
    }
    v4 = (struct s_142c88960_32 *)a2->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    v6 = a1->f0x118_16;
    if (v6 == 0) {
        return v3;
    }
    v7 = (struct s_142c88960_33 *)a1->f0x110_64;
    v8 = v6;
    v9 = v7;
    v10 = v6;
    do {
        v8 = v8 >> 1;
        v11 = (void *)v9 + v8 * 56;
        if (__builtin_expect(!!(*(uint64_u *)v11 < v5), 0)) {
            v8 = ~v8 + v10;
            v9 = v11 + 56;
        }
        v10 = v8;
    } while (v10 > 0);
    if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v6 * 56 || v9->f0x0_64 != v5) {
        return v3;
    }
    if (a3 != NULL) {
        v12 = (struct s_142c88960_34 *)a3->f0x20_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x60_64;
        }
        v14 = v9->f0x30_16;
        if (v14 != 0) {
            v15 = (struct s_142c88960_35 *)v9->f0x28_64;
            v16 = v14;
            v17 = v15;
            do {
                v18 = v16 >> 1;
                v19 = (void *)v17 + (v18 << 4);
                v20 = *(uint64_u *)v19;
                v16 = v20 >= v13 ? v18 : ~v18 + v16;
                v17 = (struct s_142c88960_35 *)(v20 < v13 ? (uint64_t)v19 + 16 : (uint64_t)v17);
            } while ((int64_t)v16 > 0);
            if ((uint64_t)v17 != (uint64_t)v15 + ((uint32_t)v14 << 4) && v17->f0x0_64 == v13) {
                v21 = v17->f0x8_32;
                if (v21 != 0) {
                    v22 = sub_1400ff260(v2, v1, v21);
                    if (v22 != 0) {
                        return (void *)v22;
                    }
                }
            }
        }
    }
    v23 = v9->f0x18_32;
    if (v23 != 0) {
        v22 = sub_1400ff260(v2, v1, v23);
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v3 = (void *)v22;
        }
    }
    return v3;
}
