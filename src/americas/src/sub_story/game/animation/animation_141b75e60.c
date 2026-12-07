#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

uint64_t sub_141b75e60(struct s_141b75e60_0 *a1, float a2)
{
    struct s_141b75e60_32 *v1;
    uint32_t v2, v4;
    struct s_141b75e60_33 *v3;

    a1->f0xb48_32 = 2;
    a1->f0xb00_32 = as_u32(a2);
    a1->f0xb04_32 = 0;
    v1 = (struct s_141b75e60_32 *)a1->f0xb10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0xb10_64 = 0;
    }
    a1->f0xb20_64 = 0;
    v3 = (struct s_141b75e60_33 *)a1->f0xb18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x228_32, 0xffffffff);
        if (v4 == 1) {
            v3 = (struct s_141b75e60_33 *)VCALL(v3, 0)(v3, 1);
        }
        a1->f0xb18_64 = 0;
    }
    a1->f0xb38_64 = 0;
    a1->f0xaa8_8 = 0;
    return (uint64_t)v3;
}
