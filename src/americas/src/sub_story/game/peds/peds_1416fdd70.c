#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/network/network_141b46bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1416fdd70(struct s_1416fdd70_0 *a1, struct s_14116f820_1 *a2)
{
    struct s_1416fdd70_32 *v1, *v13;
    uint32_t v2, v4, v6, v14, v16, v27, v28, v30;
    struct s_1416fdd70_36 *v3;
    struct s_1416fe050_0 *v5;
    struct s_1416fdd70_37 *v7;
    struct s_1416fe050_0 *v8;
    struct s_1416fdd70_34 *v9;
    struct s_1416fdd70_35 *v10;
    uint64_t v11, v15, v18, v24, v25, v26;
    struct s_1452dfd90_0 *v12;
    uint8_t v17;
    void *v19, *v21, *v23, *v29;
    uint16_t v20, v22;
    uint32_t local_34;

    v1 = (struct s_1416fdd70_32 *)a1->f0xb0_64;
    if ((void *)v1 == a2) {
        return;
    }
    if (v1 != NULL && (v1->f0xe8_32 & 0x3c0000) == 0x100000) {
        v2 = a1->f0x30_32;
        if (v2 != 2) {
            if (v2 == 1) {
                v3 = (struct s_1416fdd70_36 *)sub_141b46bf0(v1);
                if (v3 != NULL) {
                    for (;;) {
                        v4 = v3->f0x9c_32;
                        v5 = (struct s_1416fe050_0 *)sub_1408a1820(v4);
                        if (v5 == NULL) {
                            v6 = v4;
                        } else {
                            sub_1416fe050(v5);
                            v6 = v3->f0x9c_32;
                        }
                        v7 = (struct s_1416fdd70_37 *)sub_144e2a320(v6);
                        if (v7 == NULL) break;
                        v3 = (struct s_1416fdd70_36 *)v7->f0x28_64;
                        if (v3 == NULL) break;
                    }
                }
            }
        } else {
            v8 = (struct s_1416fe050_0 *)sub_1408a1820(v1->f0x9c_32);
            if (v8 != NULL) {
                sub_1416fe050(v8);
            }
        }
    }
    v9 = (struct s_1416fdd70_34 *)sub_144fdec90(*(uint64_u *)(a1->f0x20_64 + 56));
    if (v9 != NULL) {
        if (a2 != NULL) {
            v10 = (struct s_1416fdd70_35 *)sub_141b61240(v9);
        } else {
            v10 = (struct s_1416fdd70_35 *)sub_144dd7540(v9->f0x9c_32);
        }
        if (v10 != NULL) {
            v11 = v10->f0x898_64;
            if (a1->f0xb0_64 == v11) {
                if (v11 != 0 && (v10->f0x10_32 & 0x20) != 0) {
                    sub_14078d0c0(v10, 0x400000010);
                }
                sub_1414ab410(v10, a2);
            }
        }
    }
    sub_14546b690((void *)a1 + 176, a2);
    if (a1->f0xc0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v12 = (struct s_1452dfd90_0 *)a1->f0xc0_64;
        if (v12 != NULL) {
            sub_1452dfd90(v12, (void *)a1 + 192);
        }
        a1->f0xc0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v13 = (struct s_1416fdd70_32 *)a1->f0xb0_64;
    if (v13 == NULL) {
        sub_1413b17e0(a1);
        sub_141a602d0(a1, 0); return;
    }
    v14 = 2 - (uint32_t)((uint8_t)(v13->f0xfa_8 - 12) < 3);
    a1->f0x30_32 = v14;
    a1->f0x3c_32 = 0x3fffff;
    a1->f0x4c_32 = 0;
    v15 = a1->f0x50_64;
    if (v15 == 0) {
        v16 = v14;
    } else {
        sub_144d9c130(v15);
        v16 = a1->f0x30_32;
        v13 = (struct s_1416fdd70_32 *)a1->f0xb0_64;
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 255;
    if (v16 != 2) {
        v17 = *(uint8_t *)(sub_144db6340(v13->f0x9c_32) + 24);
        a1->f0x38_8 = v17;
        if (v17 == 255) {
            return;
        }
        v18 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v17 * 72;
        v19 = (void *)(v18 + 40);
        v20 = *(uint16_u *)v19;
        if (v20 == 0) {
            return;
        }
        v21 = (void *)(v18 + 32);
        sub_140c10e10((void *)a1 + 72, v20);
        v22 = *(uint16_u *)v19;
        if (v22 == 0) {
            return;
        }
        v23 = *(ptr_u *)v21;
        v24 = (uint64_t)((uint32_t)v22 << 3) * 5;
        v25 = 0;
        do {
            v26 = *(uint64_u *)(v23 + v25);
            local_34 = 0x3fffff;
            sub_1400bf810(v26, &local_34, 0);
            v27 = local_34;
            if ((~v27 & 0x3fffff) == 0) goto continue_b41;
            v28 = a1->f0x4c_32;
            v29 = (void *)a1->f0x50_64;
            a1->f0x4c_32 = v28 + 1;
            if (v29 == NULL) {
                v30 = v27;
            } else {
                *(uint32_u *)(v29 + ((uint64_t)v28 << 2)) = 0x3fffff;
                v30 = local_34;
            }
            *(uint32_u *)(v29 + ((uint64_t)v28 << 2)) = v30;
        continue_b41:
            v25 = v25 + 40;
        } while (v24 != v25);
    } else {
        a1->f0x3c_32 = *(uint32_u *)(v13->f0x20_64 + 92);
    }
    return;
}
