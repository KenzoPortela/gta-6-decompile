#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43ac0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"

void sub_143c43ac0(struct s_143c43ac0_0 *a1, uint32_t a2, struct class_1466854c0 *a3)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4, *v8;
    uint64_t v5, v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1 + 8;
    v4 = v2;
    v5 = (uint64_t)v1 * 1512;
    while (*(uint32_u *)v4 != a2) {
        if (v5 == 1512) {
            return;
        }
        v4 = v4 + 1512;
        v5 = v5 - 1512;
    }
    v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xea53fa95;
    if (v6 != -1) {
        v7 = (uint64_t)v6 * 1512;
        v8 = v2 + v7;
        sub_145a4b9e0(v8, a3);
        if (*(uint32_u *)(v8 + 12) == 0) {
            sub_145a4b8c0(v3, v7 + a1->f0x10_64); return;
        }
    }
    return;
}
