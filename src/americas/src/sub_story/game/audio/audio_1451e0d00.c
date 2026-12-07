#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/network/network_14402b020.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/audio/audio_1451e0e80.h"

void *sub_1451e0d00(struct s_1451e0d00_0 *a1, uint32_t a2, struct s_1450e1b40_1 *a3)
{
    uint32_t v1;
    struct s_1451e0d00_32 *v2;
    struct s_1451e0d00_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1451e0d00_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if (a3 == NULL) {
        a3 = (struct s_1450e1b40_1 *)sub_144e58980(v1);
    }
    v3 = (struct s_1451e0d00_33 *)sub_1451e0db0(v2->f0x724_32);
    if (__builtin_expect(!!(((a3 == NULL) | (v3 != NULL)) == 0), 0)) {
        v3 = (struct s_1451e0d00_33 *)sub_1450e1b40(a1, a3, 1);
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return NULL;
    }
    if (a2 == 0x579ffac8) {
        return sub_1451e0e80(v3, a3);
    }
    if (__builtin_expect(!!(a2 == 0x77f4b616), 0)) {
        return (void *)v3->f0x38_64;
    }
    if (a2 == 0x9b59e553) {
        return (void *)v3->f0x30_64;
    }
    return NULL;
}

void *sub_1451e0db0(uint32_t a1)
{
    struct s_1451e0db0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_1451e0db0_33 *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149fefb08;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return NULL;
                }
                return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_1451e0e14;
        if (v9 == NULL) {
            return NULL;
        }
        return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
    continue_1451e0e14:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}
