#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f6720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/network/network_145e83620.h"

void class_146698670::vf17(uint32_t a2, struct s_1448f6720_2 *a3)
{
    if (a2 == 0) {
        this->sub_14166b310(a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    }
    if (a2 == 2) {
        sub_1448f6750(this, a3->f0x0_32); return;
    }
    if (a2 == 1) {
        sub_145e83620(this, a3->f0x0_32); return;
    }
    return;
}

void sub_1448f6750(struct class_146698670 *a1, uint32_t a2)
{
    struct s_141266040_0 *v1;
    uint32_t local_14;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        v1 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        local_14 = 0;
        sub_141266040(v1, 0x98f5fde0, &local_14);
        if (local_14 == 0xcdd95bc1) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x39a98e90); return;
    }
    return;
}
