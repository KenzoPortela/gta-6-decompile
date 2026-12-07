#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141916e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_141916e60(struct s_141916e60_0 *a1, struct s_141916e60_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v7, v8;
    struct s_141916e60_1 *v4, *v11;
    struct s_141916e60_33 *v5;
    struct s_141916e60_32 *v9;
    uint32_t v10, v12, v13;
    void *v14;
    uint8_t local_148[304];

    v1 = a1->f0x68_32;
    if (v1 > 0) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 16);
            if (v4 != NULL) {
                *(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = *(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32);
                if ((v5->f0xd0_32 & 0x7ff) == 355) {
                    sub_14306eed0(v5, a2);
                    break;
                }
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 >= 1) {
                    v7 = (int64_t)v6 + 1;
                    do {
                        v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v8;
                            v3 = v3 + 1;
                        }
                        v7 = v7 - 1;
                    } while (v7 > 1);
                }
                if (v3 == 0) break;
            }
        }
    }
    v9 = (struct s_141916e60_32 *)a1->f0x10_64;
    if (v9 == NULL) {
        sub_141916fb0(a1, 1, v9, a2); return;
    }
    if ((uint8_t)sub_144da28f0(v9->f0x9c_32) == 0) {
        sub_141916fb0(a1, 1, v9, a2); return;
    }
    v10 = a2->f0x15c_32;
    if (v10 == 0x1ffff) {
        sub_141916fb0(a1, 1, v9, a2); return;
    }
    v11 = *(ptr_u *)&g_14abbe2e8;
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) == 0) {
        if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1425f6a50(v14 + v12 * v11->f0x8_32);
            }
        }
    }
    sub_141916fb0(a1, 1, v9, a2); return;
}

void sub_141916fb0(struct s_141916fb0_0 *a1, uint8_t a2, struct s_141916fb0_2 *a3, struct s_141916fb0_3 *a4)
{
    uint64_t v1, v4, v5;
    struct s_141916fb0_32 *v2;
    struct s_141916fb0_33 *v3;
    uint8_t local_21;

    local_21 = a2;
    if ((uint8_t)sub_1409cca30(a1->f0x1e0_64, a1->f0x3f0_64) == 0) {
        return;
    }
    if (a2 != 0) {
        if (a4 == NULL) {
            a1->f0xb18_64 = 0;
            v1 = 0;
        } else {
            v2 = *(ptr_u *)&g_14abbe2e8;
            v3 = *(ptr_u *)(v2->f0x0_64 + (a4->f0x15c_32 & 0x1ffff) * v2->f0x8_32 + 32);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = v3->f0x60_64;
            }
            a1->f0xb18_64 = v4;
            v1 = a4->f0x160_64;
        }
        a1->f0xb20_64 = v1;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            v5 = a1->f0xb20_64;
            sub_140d8e2d0(0x10246219, &local_21, (void *)a1 + 2840, v5 == 0 ? v5 : (uint64_t)&a1->f0xb20_64, 0);
        }
    }
    if (a2 == 0) {
        *(uint128_u *)&a1->f0xb18_64 = 0;
    }
    return;
}
