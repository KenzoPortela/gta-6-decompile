#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142156af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

uint64_t sub_142156af0(struct s_142156af0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_20;

    v1 = (void *)a1->f0x110_64;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 2), 1)) {
        return 0;
    }
    local_20 = 0;
    v2 = (void *)sub_1445ccff0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 68)(a1)   + 96) + 24) + 64) + 496), &local_20);
    v3 = local_20;
    if (v3 == 0) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)(v2 + 16);
        if (v4 <= a2 && v4 + *(uint32_u *)(v2 + 20) > a2) {
            return (uint64_t)v2;
        }
        v2 = v2 + 56;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}
