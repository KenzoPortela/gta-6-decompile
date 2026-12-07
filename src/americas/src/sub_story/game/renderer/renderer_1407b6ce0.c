#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

void sub_1407b6ce0(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1407b6ce0_32 *v1;
    uint32_t v2, v17, v22, v28;
    struct s_1407b6ce0_33 *v3;
    uint16_t v4, v7, v15;
    struct s_1407b6ce0_34 *v5;
    uint64_t v6, v9, v10, v11, v13, v18, v19, v20, v24, v25, v26;
    void *v8, *v12, *v14, *v16, *v21, *v23, *v27;
    uint32_t local_2c;

    v1 = (struct s_1407b6ce0_32 *)sub_1400ff260(a1, a2, a4);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a3 = v2;
        return;
    }
    v3 = (struct s_1407b6ce0_33 *)a5;
    if (v3 == NULL) {
        v4 = v1->f0x20_16;
    } else {
        v5 = (struct s_1407b6ce0_34 *)v3->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x60_64;
        }
        v7 = v1->f0x38_16;
        if (v7 != 0) {
            v8 = (void *)v1->f0x30_64;
            v9 = v7;
            v10 = (uint64_t)v8;
            do {
                v11 = v9 >> 1;
                v12 = (void *)(v10 + (v11 << 4));
                v13 = *(uint64_u *)v12;
                v9 = v13 >= v6 ? v11 : ~v11 + v9;
                v10 = v13 < v6 ? (uint64_t)v12 + 16 : v10;
            } while ((int64_t)v9 > 0);
            if (v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && *(uint64_u *)v10 == v6) {
                v14 = (void *)(v10 + 8);
                v2 = *(uint32_u *)v14;
                *(uint32_u *)a3 = v2;
                return;
            }
        }
        sub_140d23130(&local_2c, v3);
        v15 = v1->f0x20_16;
        if (v15 == 0) {
            v4 = v15;
        } else {
            v16 = (void *)v1->f0x18_64;
            v17 = local_2c;
            v18 = v15;
            v19 = (uint64_t)v16;
            do {
                v20 = v18 >> 1;
                v21 = (void *)(v19 + (v20 << 3));
                v22 = *(uint32_u *)v21;
                v18 = v22 >= v17 ? v20 : ~v20 + v18;
                v19 = v22 < v17 ? (uint64_t)v21 + 8 : v19;
            } while ((int64_t)v18 > 0);
            if (v19 != (uint64_t)v16 + ((uint64_t)v15 << 3) && *(uint32_u *)v19 == v17) {
                v14 = (void *)(v19 + 4);
                v2 = *(uint32_u *)v14;
                *(uint32_u *)a3 = v2;
                return;
            }
            v4 = v15;
        }
    }
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a3 = v2;
        return;
    }
    v23 = (void *)v1->f0x18_64;
    v24 = v4;
    v25 = v24;
    v19 = (uint64_t)v23;
    do {
        v26 = v25 >> 1;
        v27 = (void *)(v19 + (v26 << 3));
        v28 = *(uint32_u *)v27;
        v25 = v28 > 0xe4df46d4 ? v26 : ~v26 + v25;
        v19 = v28 < 0xe4df46d5 ? (uint64_t)v27 + 8 : v19;
    } while ((int64_t)v25 > 0);
    if (v19 == (uint64_t)v23 + (v24 << 3) || *(uint32_u *)v19 != 0xe4df46d5) {
        v2 = 0;
    } else {
        v14 = (void *)(v19 + 4);
        v2 = *(uint32_u *)v14;
    }
    *(uint32_u *)a3 = v2;
    return;
}
