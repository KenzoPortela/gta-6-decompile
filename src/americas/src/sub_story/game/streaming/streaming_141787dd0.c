#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/audio/audio_1457c0e40.h"
#include "americas/src/sub_story/game/audio/audio_1457c0ee0.h"

struct s_141787e30_0 *sub_141787dd0(struct s_141787dd0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141787e30_0 *v1;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = (struct s_141787e30_0 *)sub_1408fb9b0(a1->f0x20_64, a1->f0x68_32);
    } else {
        v1 = (struct s_141787e30_0 *)sub_141787e20(a1);
    }
    if (v1 == NULL) {
        return v1;
    }
    return sub_141787e30(v1, a2, a3);
}

uint64_t sub_141787e20(struct s_141787f30_0 *a1)
{
    return sub_141787f30(a1);
}

struct s_1457c0ee0_0 *sub_141787e30(struct s_141787e30_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14050c730_0 *v1;
    uint32_t v2;
    struct s_141787eb0_0 *v3;
    struct s_1457c0ee0_0 *v4;

    if (a3 == 0) {
        v1 = (struct s_14050c730_0 *)a1->f0x20_64;
        v2 = a1->f0x68_32;
        v3 = (struct s_141787eb0_0 *)sub_14050c730(v1, v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            return sub_141787eb0(v3, a2);
        }
        v4 = (struct s_1457c0ee0_0 *)sub_1408fba90(v1, v2);
    } else {
        v3 = (struct s_141787eb0_0 *)sub_141787fd0(a1);
        if (v3 != NULL) {
            return sub_141787eb0(v3, a2);
        }
        v4 = (struct s_1457c0ee0_0 *)sub_1457c0e40(a1);
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return sub_1457c0ee0(v4, a2);
    }
    return v4;
}

uint64_t sub_141787eb0(struct s_141787eb0_0 *a1, uint32_t a2)
{
    struct s_14050c810_0 *v1;
    uint32_t v2;
    struct s_141787eb0_33 *v3;
    uint8_t local_f8[160];

    v1 = (struct s_14050c810_0 *)a1->f0x20_64;
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(sub_14050c810(v1, v2) == 0), 0)) {
        v3 = (struct s_141787eb0_33 *)sub_1433d1690(v1, v2);
        if (v3 != NULL) {
            v3->f0x1f0_32 = 0;
        }
    } else {
        sub_141134ca0(local_f8);
        *(uint32_u *)&local_f8[152] = 13;
        *(uint32_u *)&local_f8[156] = a2;
        v3 = (struct s_141787eb0_33 *)sub_141187220(local_f8, *(uint32_u *)(a1->f0x10_64 + 156));
    }
    return (uint64_t)v3;
}

uint64_t sub_141787f30(struct s_141787f30_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141787f30_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    do {
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        if ((v5->f0xd0_32 & 0x7ff) == 116) {
            return (uint64_t)v5;
        }
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) continue;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    } while (v3 != 0);
    return 0;
}

void *sub_141787fd0(struct s_141787fd0_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141787fd0_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    do {
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        if ((v5->f0xd0_32 & 0x7ff) == 113) {
            return (void *)v5;
        }
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) continue;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    } while (v3 != 0);
    return NULL;
}
