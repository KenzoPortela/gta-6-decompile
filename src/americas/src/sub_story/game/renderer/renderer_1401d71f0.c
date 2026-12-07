#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d71c0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"

void sub_1401d71f0(struct s_1401d71f0_0 *a1, uint32_t a2, float a3)
{
    struct s_1401d71f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1401d71f0_32 *)sub_1401d7260(a1->f0xc_32, a1->f0x10_64, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x26_8;
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v2) - 1) > 1) {
        if (v2 == 0) {
            sub_143182e00(a1, a2); return;
        }
    } else {
        v1->f0x26_8 = 2;
        v1->f0x0_32 = as_u32(a3);
    }
    return;
}

uint64_t sub_1401d7260(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1401d71c0(a1, a2, a3);
}
