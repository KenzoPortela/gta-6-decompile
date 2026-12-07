#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/system/system_141f7b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_141742ba0(struct s_141f7b6e0_0 *a1, uint32_t a2, struct s_141742ba0_2 *a3, uint8_t a4)
{
    struct s_141f7b6e0_1 *v1, *v21;
    struct s_141742ba0_32 *v2;
    int32_t v3, v15;
    uint8_t v4;
    uint32_t v5, v8, v9, v10, v11, v13, v18, v20;
    void *v6, *v7, *v12, *v19;
    struct s_141742ba0_33 *v14;
    uint64_t v16, v17, v22;
    uint8_t local_68[40];

    if (a4 == 0) {
        sub_141f7b6e0(a1, 0, 0);
    }
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_14a9ec8e0;
        v3 = (uint32_t)sub_1452afef0(v2, 0, a2);
        if (v3 < 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(uint32_t)v3 << 3));
        }
    }
    v4 = 1;
    *(uint128_t *)local_68 = 0;
    if (a3 != NULL) {
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v7 = (void *)a3->f0x8_64;
            v8 = a3->f0x4_32;
            *(ptr_u *)&local_68[8] = v6;
            *(uint32_u *)local_68 = v5;
            if (v8 != 0) {
                *(ptr_u *)&local_68[24] = v1;
                *(ptr_u *)&local_68[32] = a1;
                *(ptr_u *)&local_68[16] = v6;
                v9 = 0;
                v10 = v5;
                v11 = v8;
                v12 = v7;
                do {
                    v13 = *(uint32_u *)v7;
                    if (v13 == 0) goto continue_b19;
                    v14 = *(ptr_u *)&g_14a9ec8e0;
                    v15 = (uint32_t)sub_1452afef0(v14, 0, v13);
                    if (v15 >= 0) {
                        v16 = v9;
                        v17 = *(uint64_u *)(v14->f0x20_64 + ((uint64_t)(uint32_t)v15 << 3));
                        if (v9 == v10) {
                            v18 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                            v6 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                            v19 = *(ptr_u *)&local_68[16];
                            if (v9 != 0) {
                                memcpy(v6, v19, v16 << 3);
                            }
                            if (v19 != NULL) {
                                sub_144d9c130(v19);
                            }
                            *(ptr_u *)&local_68[8] = v6;
                            *(uint32_u *)local_68 = v18;
                            v11 = a3->f0x4_32;
                            v10 = v18;
                        }
                        v20 = v9 + 1;
                        *(ptr_u *)&local_68[16] = v6;
                        *(uint32_u *)&local_68[4] = v20;
                        *(uint64_u *)(v6 + (v16 << 3)) = v17;
                        v12 = (void *)a3->f0x8_64;
                        v9 = v20;
                    }
                continue_b19:
                    v7 = v7 + 4;
                } while ((uint64_t)v7 != (uint64_t)v12 + ((uint64_t)v11 << 2));
                v1 = *(ptr_u *)&local_68[24];
                a1 = *(ptr_u *)&local_68[32];
                v4 = v9 == 0;
            }
        }
    }
    if (v1 == NULL) {
        if (v4 == 0) {
            v21 = NULL;
            sub_141f7b6e0(a1, v21, local_68);
        }
    } else {
        sub_141f7b6e0(a1, v1, local_68);
    }
    *(uint32_u *)&local_68[4] = 0;
    v22 = *(uint64_u *)&local_68[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}
