#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1437a3510.h"

void sub_140a2a080(struct s_140a2a080_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140a2a0f0(v1, v2, a2) != 0), 0)) {
        if (v1 == a1->f0x0_32) {
            sub_1437a3510(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = (void *)a1->f0x8_64;
        } else {
            v3 = v1;
        }
        a1->f0x4_32 = v3 + 1;
        *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}

int8_t sub_140a2a0f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a1;
    v2 = (v1 << 3) - 8;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(a2 + v3);
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 != a3);
        if (v4 == a3) break;
        v5 = v3 + 8;
        if (v2 == v3) break;
        v3 = v5;
    }
    return v1;
}
