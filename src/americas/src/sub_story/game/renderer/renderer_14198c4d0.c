#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_14198c4d0(struct s_142855360_0 *a1, struct s_14198c500_0 *a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_142855360(a1, a3, a4); return;
    }
    sub_14198c4f0(a2, a3, a4); return;
}

uint64_t sub_14198c4f0(struct s_14198c500_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_14198c500(a1, a2, a3);
}

uint64_t sub_14198c500(struct s_14198c500_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1, v2;
    bool v3;
    struct s_14198c500_32 *v4;
    void *v5;
    int16_t v6;
    uint64_t v7;

    v1 = a1->f0x1a4_8;
    v2 = (uint8_t)a2 != 0 ? (uint32_t)(v1 | (uint8_t)a3) : (uint32_t)(~(uint8_t)a3 & v1);
    a1->f0x1a4_8 = v2;
    if (v1 == v2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v3 = v1 != 0;
    if ((v2 == 0) ^ v3) {
        v4 = (struct s_14198c500_32 *)((rax & 0xffffffffffffff00) | (uint8_t)v3);
    } else {
        v4 = (struct s_14198c500_32 *)a1->f0x180_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (void *)v4->f0x38_64;
            if (v5 != NULL) {
                sub_145308840(v5);
            }
        }
    }
    v6 = a1->f0x138_16;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            v4 = (struct s_14198c500_32 *)sub_14198c500(*(uint64_u *)(a1->f0x130_64 + (v7 << 3)), a2, a3);
            v7 = v7 + 1;
            if (v6 == v7) break;
        }
    }
    return (uint64_t)v4;
}
