#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

void sub_142cf7b80(struct s_142cf7b80_0 *a1)
{
    struct s_141544af0_0 *v1;
    struct s_142cf7b80_32 *v2;
    struct s_142cf7b80_33 *v3;
    struct s_145224ba0_1 *v4;
    int32_t v5;
    struct s_142cf7b80_34 *v6;
    uint64_t v7, v8;

    v1 = (struct s_141544af0_0 *)a1->f0x58_64;
    v2 = (struct s_142cf7b80_32 *)sub_145456240(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cf7b80_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_145224ba0_1 *)v3->f0x898_64;
        if (v4 == NULL) {
            v4 = (struct s_145224ba0_1 *)v3->f0x8a8_64;
        }
    }
    v5 = a1->f0x614_32;
    if (v5 < 1) {
        if (v4 != NULL) {
            sub_141544af0(v1, v4, 4, 0); return;
        }
        return;
    }
    v6 = (void *)a1 + 1568;
    v7 = v5;
    while (v6->f0x40_32 != 4) {
        if (v7 == 1) {
            if (v4 != NULL) {
                sub_141544af0(v1, v4, 4, 0); return;
            }
            return;
        }
        v6 = (void *)v6 + 1840;
        v7 = v7 - 1;
    }
    v8 = sub_142cf7c40(v6->f0x84_32, v6->f0x138_32);
    if (v4 == NULL || (uint64_t)v4 == v8) {
        return;
    }
    sub_1415451a0(v6);
    sub_141544af0(v1, v4, 4, 0); return;
}

void *sub_142cf7c40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142cf7c40_32 *v2;

    if (a1 != 0) {
        v1 = a2 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (void *)((((a2 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
