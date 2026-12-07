#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143866180.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad970.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_143866180(uint32_t a1, int32_t a2)
{
    struct s_143866180_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_143866180_34 *v6;

    if (a2 > 4) {
        return NULL;
    }
    v1 = (struct s_143866180_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x118_64;
    v4 = 0;
    v5 = (uint32_t)a2;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 72);
        if (v6 == NULL || v6->f0x30_8 != 2) goto continue_b8;
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_1420ad970(v7) != 0) {
            return (void *)v6;
        }
        v5 = (uint32_t)v5 + 1;
        v6 = (struct s_143866180_34 *)sub_143866180(v7, v5);
        if (v6 != NULL) {
            return (void *)v6;
        }
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v2);
    return NULL;
}
