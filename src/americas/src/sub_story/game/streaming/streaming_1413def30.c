#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413def30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/audio/audio_141fbf210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/physics/physics_145515b40.h"

int32_t sub_1413def30(struct class_14631cdd0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v9, v10, v15, v16, v17, v22, v24, v26, v31, v34;
    uint32_t v3, v6, v8, v11, v14, v20, v23, v25, v32, v33, v35, v36, v37, v38, v39, v40;
    struct s_1413def30_32 *v4;
    void *v5, *v7, *v13, *v18, *v19, *v27, *v28, *v29, *v30;
    struct s_1413def30_33 *v12;
    struct s_144db9200_0 *v21;
    uint64_t local_250;
    uint8_t local_248[256];
    uint8_t local_148[264];

    sub_140004b40(&g_147bc7fa0);
    sub_145515b40(local_248, a2, 256);
    if (a1->f0x27b0_32 != 0) {
        v1 = sub_144db9200(local_248, strlen(local_248));
        v2 = a1->f0x27b8_64;
        v3 = a1->f0x27b0_32 - 1;
        v4 = (struct s_1413def30_32 *)(v2 + ((uint64_t)((uint32_t)v1 & v3) << 4));
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            do {
                if ((uint32_t)strcmp(v5, local_248) == 0) {
                    v6 = v4->f0x8_16;
                    sub_144d9dab0(&g_147bc7fa0);
                    return v6;
                }
                v4 = (struct s_1413def30_32 *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v4 - v2 + 16) >> 4) & v3) << 4));
                v5 = *(ptr_u *)v4;
            } while (v5 != NULL);
            rbp = v3;
        }
    }
    v7 = (void *)sub_140968480(a2, 1);
    v6 = (rbp & 0xffffffffffff0000) | 0xffff;
    if (v7 == NULL) {
        sub_144d9dab0(&g_147bc7fa0);
        return v6;
    }
    if (a3 != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 45))(v7, a2)   == -1) {
            sub_144d9dab0(&g_147bc7fa0);
            return v6;
        }
    }
    VCALL(v7, 40)(v7, local_148, 256, local_248);
    v8 = a1->f0x27b0_32;
    local_250 = (uint64_t)&a1->f0x27b0_32;
    if (v8 != 0) {
        v9 = sub_144db9200(local_148, strlen(local_148));
        v10 = a1->f0x27b8_64;
        v11 = a1->f0x27b0_32 - 1;
        v12 = (struct s_1413def30_33 *)(v10 + ((uint64_t)((uint32_t)v9 & v11) << 4));
        v13 = *(ptr_u *)v12;
        while (v13 != NULL) {
            if ((uint32_t)strcmp(v13, local_148) == 0) {
                v6 = v12->f0x8_16;
                sub_144d9dab0(&g_147bc7fa0);
                return v6;
            }
            v12 = (struct s_1413def30_33 *)(v10 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v10 + 16) >> 4) & v11) << 4));
            v13 = *(ptr_u *)v12;
        }
    }
    v14 = a1->f0x27a8_32;
    v15 = (uint64_t)v14 & 0x3ff;
    if (v15 == 0) {
        v16 = sub_144f97130(0xc000);
        if (v16 != 0) {
            v17 = 16;
            do {
                v18 = (void *)(v16 + v17);
                *(uint128_u *)v18 = 0;
                *(uint64_u *)(v18 + 16) = 0;
                v17 = v17 + 48;
            } while (v17 != 0xc010);
        }
        *(uint64_u *)((void *)a1 + ((uint64_t)(v14 >> 10) << 3) + 9640) = v16;
    } else {
        v16 = *(uint64_u *)((void *)a1 + ((uint64_t)(v14 >> 10) << 3) + 9640);
    }
    a1->f0x27a8_32 = v14 + 1;
    v19 = (void *)(v16 + ((uint32_t)(v15 * 3) << 4));
    VCALL(v7, 53)(v7, local_248, v19);
    *(uint64_u *)(v19 + 32) = sub_144fb5bf0(local_248, 0xffffffff);
    *(uint8_t *)(v19 + 40) = a4;
    v20 = a1->f0x27a8_32 - 1;
    v21 = (struct s_144db9200_0 *)sub_144fb5bf0(local_148, 0xffffffff);
    for (;;) {
        if (*(uint32_u *)local_250 != 0) {
            v22 = sub_144db9200(v21, strlen(v21));
            v23 = a1->f0x27b0_32;
            v24 = a1->f0x27b8_64;
            v25 = v23 - 1;
            v26 = (uint32_t)v22 & v25;
            v27 = (void *)(v24 + (v26 << 4));
            v28 = *(ptr_u *)v27;
            if (v21 == NULL) {
                if (v28 != NULL) {
                    v29 = (void *)(v24 + 16);
                    for (;;) {
                        v26 = (uint32_t)(((v26 << 4) + (uint64_t)v29 - v24) >> 4) & v25;
                        v27 = (void *)(v24 + (v26 << 4));
                        if (*(uint64_u *)v27 == 0) break;
                    }
                }
            } else {
                v30 = (void *)(v24 + 16);
                while (v28 != NULL) {
                    if ((uint32_t)strcmp(v28, v21) != 0) goto continue_1413df1b6;
                    for (;;) {
                        if (v23 == (uint32_t)v26) break;
                        v31 = (uint32_t)v26;
                        if (*(uint64_u *)(v24 + (v31 << 4)) == 0) goto continue_1413df2de;
                        *(uint16_u *)(v24 + ((uint64_t)(uint32_t)v31 << 4) + 8) = v20;
                        v6 = v20;
                        sub_144d9dab0(&g_147bc7fa0);
                        return v6;
                    continue_1413df2de:
                        v26 = (uint32_t)v26 + 1;
                    }
                    v32 = v23;
                    *(uint16_u *)(v24 + ((uint64_t)v32 << 4) + 8) = v20;
                    v6 = v20;
                    sub_144d9dab0(&g_147bc7fa0);
                    return v6;
                continue_1413df1b6:
                    v26 = (uint32_t)(((v26 << 4) + (uint64_t)v30 - v24) >> 4) & v25;
                    v27 = (void *)(v24 + (v26 << 4));
                    v28 = *(ptr_u *)v27;
                }
            }
            if (a1->f0x27b4_32 == v23 * 75 / 100) {
                v33 = v23;
                goto continue_b25;
            }
            *(ptr_u *)v27 = v21;
            a1->f0x27b4_32 = a1->f0x27b4_32 + 1;
            v34 = a1->f0x27b8_64;
            v35 = (uint32_t)(((uint64_t)v27 - v34) >> 4);
            v36 = a1->f0x27b0_32;
            if (v36 == v35) {
                v37 = v35;
                *(uint16_u *)(v34 + ((uint64_t)v37 << 4) + 8) = v20;
                v6 = v20;
                sub_144d9dab0(&g_147bc7fa0);
                return v6;
            }
            v38 = v35;
            do {
                if (*(uint64_u *)(v34 + ((uint64_t)v38 << 4)) != 0) {
                    *(uint16_u *)(v34 + ((uint64_t)v38 << 4) + 8) = v20;
                    v6 = v20;
                    sub_144d9dab0(&g_147bc7fa0);
                    return v6;
                }
                v39 = v38 + 1;
                v38 = v39;
            } while (v36 != v38);
            v40 = v36;
            *(uint16_u *)(v34 + ((uint64_t)v40 << 4) + 8) = v20;
            v6 = v20;
            sub_144d9dab0(&g_147bc7fa0);
            return v6;
        }
        v33 = 0;
    continue_b25:
        sub_141fbf210(local_250, v33 << 1);
    }
}
