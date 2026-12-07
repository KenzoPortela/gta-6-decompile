#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/network/network_140863d60.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/peds/peds_143d676b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"

int8_t sub_140cde150(struct s_140cde150_0 *a1)
{
    uint32_t v1, v3, v5, v8, v17, v19, v21;
    struct s_140cde150_36 *v2;
    void *v4, *v18;
    struct s_140cde330_0 *v6;
    struct s_140cde150_32 *v7;
    struct s_140cde150_33 *v9;
    struct s_140cde150_35 *v10;
    bool v11;
    uint8_t v12;
    struct s_143d676b0_0 *v13;
    struct s_140acef20_0 *v14;
    struct s_140cde150_34 *v15;
    struct s_140cde150_37 *v16;
    struct s_140cde330_0 *v20;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = (struct s_140cde150_36 *)sub_144eb3780(v1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = v1;
        } else {
            v4 = (void *)v2 + 64;
            v5 = 0;
            for (;;) {
                if (v5 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
                v6 = (struct s_140cde330_0 *)sub_144db6390(v4, v5);
                if (v6 != NULL) {
                    sub_140cde330(v6, 0);
                }
                v5 = v5 + 1;
            }
            v3 = a1->f0x9c_32;
        }
    } else {
        v3 = v1;
    }
    v7 = (struct s_140cde150_32 *)sub_144dd7540(v3);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return sub_140cde330(a1, 0);
    }
    v8 = a1->f0xb4_32 & 0x3e;
    v9 = (struct s_140cde150_33 *)sub_144e591d0(v3);
    if (v8 == 52 || (v9 != NULL && (v9->f0x10_8 & 8) != 0)) {
        v10 = (struct s_140cde150_35 *)v7->f0x898_64;
        v11 = v10 == NULL;
        v12 = v11 | ((v7->f0x10_8 & 0x20) == 0);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            if ((v7->f0x15_8 & 0x20) != 0) {
                if ((uint8_t)sub_1452d20d0(v10) == 0) {
                    v13 = (struct s_143d676b0_0 *)sub_144fe39f0(v10->f0x9c_32);
                    if (v13 != NULL) {
                        sub_143d676b0(v13);
                    }
                } else {
                    sub_1409ea7e0(v10, 0);
                }
            }
        } else if (v8 == 52 && !v11) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 62))(v10, v12)   != 0) {
                v14 = (struct s_140acef20_0 *)sub_144f855e0(v10->f0x9c_32);
                if (v14 != NULL) {
                    sub_140acef10(v14, 1);
                }
            }
        }
    }
    v15 = (struct s_140cde150_34 *)v7->f0x8e8_64;
    if (__builtin_expect(!!(((v15 == NULL) | ((v7->f0x11_8 & 8) == 0)) != 0), 1)) {
        sub_140cde400(a1);
        return sub_140cde330(a1, 0);
    }
    sub_140cde330(v15, 0);
    v16 = (struct s_140cde150_37 *)sub_144eb3780(v15->f0x9c_32);
    if (v16 == NULL) {
        sub_140cde400(a1);
        return sub_140cde330(a1, 0);
    }
    v17 = (uint32_t)sub_144db6280(v16->f0x8_64);
    if (v17 == 0) {
        sub_140cde400(a1);
        return sub_140cde330(a1, 0);
    }
    v18 = (void *)v16 + 64;
    v19 = 0;
    do {
        v20 = (struct s_140cde330_0 *)sub_144db6390(v18, v19);
        if ((((void *)v20 == a1) | (v20 == NULL)) == 0) {
            sub_140cde330(v20, 0);
        }
        v21 = v19 + 1;
        v19 = v21;
    } while (v17 != v19);
    sub_140cde400(a1);
    return sub_140cde330(a1, 0);
}

int8_t sub_140cde330(struct s_140cde330_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v3, v5, v6, v11, v12, v14;
    bool v7;
    void *v9, *v15;
    uint8_t v10;
    struct s_140cde330_33 *v13;

    v1 = sub_144e59150(a1->f0x9c_32) + 20;
    if (__builtin_expect(!!((*(uint8_t *)v1 & 1) != 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 | 2;
    if ((v2 >> 1) & 1) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a4a03f0;
    v4 = *(uint32_u *)&g_14a4a0400;
    for (;;) {
        v5 = (uint32_t)(v4 + 1) % v3;
        v6 = atomic_cas32((uint64_t)&g_14a4a0400, (uint32_t)v4, v5);
        v7 = (uint32_t)v4 == v6;
        v8 = v7 ? (uint64_t)(uint32_t)v4 : (uint64_t)v6;
        if ((uint32_t)v4 != (uint32_t)v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    v9 = *(ptr_u *)&g_14a4a03f8;
    if (v9 == NULL) {
        __trap("bp");
    }
    v10 = a1->f0x30_8;
    v11 = v5 - 1;
    v12 = v3 - 1;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = v9 + ((uint64_t)(v11 < v12 ? v11 : v12) << 3);
    *(uint32_u *)v15 = (((uint32_t)v10 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v15 + 4) = 0;
    return 1;
}

void sub_140cde400(struct s_140cde400_0 *a1)
{
    struct s_140cde400_32 *v1;
    struct s_140863d60_0 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140cde400_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140863d60_0 *)v1->f0x898_64;
    }
    if ((uint8_t)sub_140863d60(v2) != 0) {
        sub_1409ea7e0(v2, 0); return;
    }
    return;
}
