#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ff80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_141d579f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void sub_145b1ff80(struct class_1465a8b10 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v5, *v6;
    uint32_t v3, v4;

    v1 = a5;
    v2 = (void *)(a1->f0x40_64 + (uint64_t)a2 * 72);
    *(uint16_u *)(v2 + 64) = a3;
    *(uint64_u *)(v2 + 48) = v1;
    *(uint32_u *)(v2 + 56) = a4;
    v3 = a1->f0x80_32;
    *(uint32_u *)(v2 + 60) = v3;
    v4 = (v3 >> 16) * a3;
    if (v4 > *(uint16_u *)(v2 + 10)) {
        sub_145b20040(v2, v4, *(uint16_u *)(v2 + 8));
    }
    *(uint16_u *)(v2 + 8) = v4;
    if ((uint16_t)v4 != 0) {
        memset(*(uint64_u *)v2, 0, (uint16_t)v4);
    }
    if (*(uint16_u *)(v2 + 26) < a3) {
        sub_141d579f0(v2 + 16, a3, *(uint16_u *)(v2 + 24));
    }
    *(uint16_u *)(v2 + 24) = a3;
    v5 = v2 + 36;
    if (*(uint32_u *)v5 < a3) {
        v6 = v2 + 32;
        if (*(uint32_u *)v6 < a3) {
            sub_1452febe0(v6, a3);
        }
    }
    *(uint32_u *)v5 = a3;
    memset(*(uint64_u *)(v2 + 40), 0, (uint64_t)a3 << 1); return;
}

void sub_145b20040(struct s_145b20040_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(1, a2);
    memcpy(v2, v1, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
