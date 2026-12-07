#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b510.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145d534c0.h"

int32_t sub_14333b510(struct s_14333b510_0 *a1)
{
    struct s_14333b510_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17, v18, v19, v20, v22;
    void *v4, *v5, *v11, *v12, *v23, *v26;
    uint64_t v6, v7, v13, v14, v21, v24, v25, v27;
    struct s_14333b510_33 *v9;
    int32_t v10;

    v1 = *(ptr_u *)&g_14856e330;
    if (v1 == NULL) {
        v1 = (struct s_14333b510_32 *)sub_145d534c0();
    } else {
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b20;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = (uint64_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(v4 + v7);
                    v9 = v5 + v8;
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 8) == v2) break;
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_b20;
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) goto L_b20;
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                    v9 = v12 + v16;
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 8);
                    if (v17 == v2) break;
                    if (v17 > v2) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b20;
                }
            }
            if (v9 != NULL) {
                return 0;
            }
        }
    }
L_b20:
    v18 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&g_14ab83ec0;
    v19 = v1->f0x14_32;
    if (v19 == v1->f0x10_32) {
        v20 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = sub_144d9c140(4, (uint64_t)v20 << 2);
        v22 = v1->f0x14_32;
        v23 = (void *)v1->f0x18_64;
        if (v22 != 0) {
            v24 = (uint64_t)v22 << 2;
            v25 = 0;
            do {
                v26 = (void *)(v21 + v25);
                if (v26 != NULL) {
                    *(uint32_u *)v26 = *(uint32_u *)(v23 + v25);
                }
                v25 = v25 + 4;
            } while (v24 != v25);
        }
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        v1->f0x18_64 = v21;
        v1->f0x10_32 = v20;
        v27 = v1->f0x14_32;
    } else {
        v27 = v19;
        v21 = v1->f0x18_64;
    }
    v1->f0x14_32 = v27 + 1;
    if (v21 != 0) {
        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v27 << 2)) = v18;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 0;
}
