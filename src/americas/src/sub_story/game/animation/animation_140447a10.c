#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140447a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int32_t sub_140447a10(uint32_t a1)
{
    struct s_140447a10_32 *v1;
    uint32_t v2;

    v1 = (struct s_140447a10_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (*(uint32_u *)(v1->f0x20_64 + 168) == 4) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = v1->f0x10_32 >> 31;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
