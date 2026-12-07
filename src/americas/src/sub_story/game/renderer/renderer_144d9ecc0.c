#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"

uint64_t class_146208480__vf4(uint64_t a1, struct s_144d9ecc0_1 *a2)
{
    struct s_144d9ecc0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    v1 = (struct s_144d9ecc0_32 *)a2->f0x20_64;
    sub_144d9ed40(v1->f0x5c_32);
    v2 = v1->f0x78_32;
    v3 = ~v2;
    if ((v3 & 0x3fffff) == 0) {
        v4 = v3;
    } else {
        v5 = (uint32_t)sub_144d9ed20(v1->f0x83_8, v1->f0x84_8) - 1;
        if (v5 <= 2) {
            return sub_144d9ed60(*(uint32_u *)(*(uint64_u *)(g_146208618 + ((uint64_t)v5 << 3)) + 8), v2);
        }
        v4 = v5;
    }
    return v4;
}
