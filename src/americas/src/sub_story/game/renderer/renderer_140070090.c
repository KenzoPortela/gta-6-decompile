#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b5f0.h"

int8_t sub_140070090(struct s_140070090_0 *a1, uint16_t a2, uint16_t a3)
{
    int16_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = *(uint16_u *)(a1->f0x428_64 + (uint64_t)a2 * 2000 + 1988);
    v2 = (uint32_t)a2 << 5;
    if (*(uint32_u *)(a1->f0x3918_64 + v2) != -32) {
        return 0;
    }
    v3 = a1->f0x3918_64 + v2;
    v4 = atomic_cas32(v3, 0xffffffe0, 1);
    if (v4 == -32) {
        sub_144f4b5f0(a1->f0x3960_64, (uint32_t)v1);
        if (a3 != 0xffff) {
            *(uint16_u *)(a1->f0x3918_64 + v2 + 4) = a3;
        }
        v5 = atomic_add32((uint64_t)&a1->f0x3954_32, 1);
        sub_1402b5780(a1->f0x3960_64, (uint32_t)v1, 0);
        return 1;
    }
    return 0;
}
