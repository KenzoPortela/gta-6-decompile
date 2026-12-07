#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdb90.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_146362810::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ccdc00_32 *v1;
    struct s_142ccdc00_33 *v2;
    struct s_1413fc020_1 *v3;
    struct s_14532e230_0 *v4;
    struct s_14532e230_0 *v5;

    v1 = (struct s_142ccdc00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142ccdc00_33 *)sub_144e6ea00(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1413fc020_1 *)sub_142ccdcc0(v2);
    if (v3 == NULL) {
        if (this->f0x10_8 != 1) {
            return;
        }
        v3 = (struct s_1413fc020_1 *)sub_1413fc510();
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14532e230_0 *)sub_144f013e0(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_142ccdd90(v4, v3);
        }
    }
    v5 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_142ccdd90(v5, v3);
        if (this->f0x11_8 == 1) {
            sub_14546b690(v3, v1); return;
        }
    }
    return;
}

void *sub_142ccdcc0(void *a1)
{
    struct s_142ccdcc0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v8;
    uint8_t local_22[2];

    sub_145302b30(local_22, 1);
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499fd2b0));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = NULL;
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return v7;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = NULL;
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        return v7;
    }
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    for (;;) {
        v7 = ((char *)(v8)) + v9 * (uint32_t)v3;
        if (*(uint64_u *)v7 == (uint64_t)a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if ((uint32_t)v3 == v2) {
            v7 = NULL;
            sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            return v7;
        }
    }
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    return v7;
}
