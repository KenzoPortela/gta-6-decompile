#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142011050.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142011010.h"

int8_t class_1463e22d0::vf4()
{
    struct s_142011050_32 *v1;
    struct s_142011050_33 *v2, *v10;
    uint64_t v3, v7, v8, v14, v15, v18;
    uint32_t v4, v9, v16, v17;
    void *v5, *v6, *v12, *v13;
    uint32_t v11;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    if (v1 == NULL) {
        v2 = NULL;
        this->f0x28_64 = (uint64_t)v2;
        return 1;
    }
    v3 = *(uint64_u *)sub_1403744e0(((void *)(this->f0x10_64)));
    if (v3 == 0) {
        v2 = NULL;
        this->f0x28_64 = (uint64_t)v2;
        return 1;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            v2 = NULL;
            this->f0x28_64 = (uint64_t)v2;
            return 1;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_1404a22b0_33 *)(((char *)(v6)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                v2 = NULL;
                this->f0x28_64 = (uint64_t)v2;
                return 1;
            }
        }
    } else {
        v11 = v1->f0x14_32 - 1;
        if (v11 < 0) {
            v2 = NULL;
            this->f0x28_64 = (uint64_t)v2;
            return 1;
        }
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v17));
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                v2 = NULL;
                this->f0x28_64 = (uint64_t)v2;
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v2 = v10->f0x19_8 != 0 ? v10 : NULL;
        this->f0x28_64 = (uint64_t)v2;
        return 1;
    }
    v2 = NULL;
    this->f0x28_64 = (uint64_t)v2;
    return 1;
}
