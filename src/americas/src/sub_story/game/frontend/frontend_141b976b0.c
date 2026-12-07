#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b976b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void *sub_141b976b0(struct s_141b976b0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    struct s_141b976b0_32 *v2;
    struct s_141b976b0_33 *v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab83d78;
        v3 = (struct s_141b976b0_33 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, a1->f0x8_16);
        if (v3 != NULL) {
            v4 = (void *)sub_141b97710(a1->f0xc_32, v1, v3->f0xc4_32, v3->f0xc8_64, a2);
            return v4;
        }
    }
    return NULL;
}

uint64_t sub_141b97710(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v10, *v11;
    uint64_t v4, v6, v13;
    uint32_t v5, v7, v9, v12;
    struct s_141b97710_32 *v8;

    v1 = (void *)a5;
    if (a3 == 0) {
        v2 = NULL;
    } else {
        v3 = a4;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)v3 == a1) break;
            v4 = v4 + 1;
            if (a3 == v4) {
                return 0;
            }
            v3 = v3 + 112;
        }
        if (v1 != NULL) {
            *(uint32_u *)v1 = v4;
        }
        v5 = *(uint32_u *)(a2 + 72);
        if (v5 == 0) {
            return (uint64_t)a4 + (uint64_t)(uint32_t)v4 * 112;
        }
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(a2 + (v6 << 2) + 40);
            if ((v7 & 0x3f8000) == 0xf0000) break;
            v6 = v6 + 1;
            if (__builtin_expect(!!(v5 == v6), 1)) {
                return (uint64_t)a4 + (uint64_t)(uint32_t)v4 * 112;
            }
        }
        v8 = *(ptr_u *)&g_14ab7f780;
        v9 = v7 & 0x7fff;
        v10 = (void *)v8->f0x0_64;
        if (((v10 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0)) != 0) {
            return (uint64_t)a4 + (uint64_t)(uint32_t)v4 * 112;
        }
        v11 = v10 + v9 * v8->f0x8_32;
        v12 = *(uint32_u *)(v11 + 4);
        if (v12 != 0) {
            v2 = *(ptr_u *)(v11 + 8);
            v13 = (uint64_t)v12 * 112;
            do {
                if (*(uint32_u *)v2 == a1) {
                    return (uint64_t)v2;
                }
                v2 = v2 + 112;
                v13 = v13 - 112;
            } while (v13 != 0);
        }
        v2 = a4 + (uint64_t)(uint32_t)v4 * 112;
    }
    return (uint64_t)v2;
}
