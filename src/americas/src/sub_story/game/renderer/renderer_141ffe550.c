#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe550.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int32_t class_14671db90__vf2(uint64_t a1, struct s_141ffe550_1 *a2)
{
    uint64_t rbx;
    struct s_141ffe550_32 *v1;
    struct s_141ffe550_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_141ffe550_32 *)a2->f0x18_64;
    v2 = (struct s_141ffe550_33 *)v1->f0x4b8_64;
    v3 = v1->f0x494_8;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | v2->f0xc0_8);
    }
    return (rbx & 0xffffffffffffff00) | (((v3 & 0x20) >> 5) | (uint8_t)v4);
}
