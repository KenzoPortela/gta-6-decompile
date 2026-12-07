#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7ea0.h"
#include "americas/src/sub_story/game/camera/camera_142f56820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int32_t sub_140d34500(struct s_140d34500_0 *a1, struct s_140d34500_1 *a2, struct s_140493a30_0 *a3, struct s_140d34500_3 *a4)
{
    uint64_t rsi;
    struct s_140d34500_32 *v1;
    uint32_t v2;
    struct s_140d34590_0 *v3;

    v1 = (struct s_140d34500_32 *)sub_1452a8db0(a4, a3, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140d34590_0 *)sub_144ef6310(a4->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!(sub_140d34590(v3) == (uint64_t)v1), 1)) {
            if ((uint8_t)sub_140d34630(a2->f0x0_32, a2->f0x8_64, a3, a1->f0x10_32, v1->f0xb224_32) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void *sub_140d34590(struct s_140d34590_0 *a1)
{
    struct s_140d34590_32 *v1;
    struct s_140d34590_33 *v2;
    uint32_t v3, v6, v7, v8;
    void *v4;
    struct s_140d34590_34 *v5;

    v1 = (struct s_140d34590_32 *)sub_144fce000(a1->f0x14_32);
    if (v1 != NULL) {
        return sub_144fcdfb0(v1->f0x88_32);
    }
    v2 = (struct s_140d34590_33 *)sub_14513b8b0(a1->f0x18_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_142f56820(v2->f0x20_32);
    }
    v3 = a1->f0x20_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14a02ceb8;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v3 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
            v4 = NULL;
        } else {
            v4 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    return v4;
}

int8_t sub_140d34630(uint32_t a1, void *a2, struct s_141dc7ea0_0 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v3, v4, v11, v18;
    uint64_t v5, v6, v7, v8, v13, v14, v16;
    void *v9, *v12;
    struct s_140d34630_32 *v10;
    struct s_140d34630_33 *v15;
    struct s_140d34630_34 *v17;
    bool v19;

    v1 = a5;
    v2 = a1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(a1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 == v5) {
        return 0;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    do {
        v9 = a2 + v8;
        v10 = *(ptr_u *)(v9 + 8);
        if (v10 != NULL) {
            if ((uint8_t)sub_1401337d0(*(uint32_u *)v9, a4) != 0) {
                v11 = v10->f0x4_32;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x8_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(v12 + v14);
                        v16 = sub_141dc7ea0(a3, *(uint32_u *)v9, v15->f0xd4_32, 1);
                        if (v15->f0x118_64 == v16) goto continue_140d34732;
                        v17 = (struct s_140d34630_34 *)sub_141140040(v15->f0xd0_32);
                        if (v17 != NULL && (int32_t)v17->f0x4_32 > v1) {
                            return 1;
                        }
                    continue_140d34732:
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
            }
        }
        if (__builtin_expect(!!(v3 == v2), 0)) {
            v18 = v2;
            goto continue_b24;
        }
        v18 = v3 + 1;
        for (;;) {
            v19 = v18 == v2;
            if (v18 >= v2) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b24;
            v18 = v18 + 1;
        }
        v18 = v2;
    continue_b24:
        v8 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
        v3 = v18;
    } while (v8 != v7);
    return 0;
}
