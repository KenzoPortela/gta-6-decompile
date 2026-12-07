#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31230.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d30fd0.h"

uint64_t class_146375670::vf38(uint64_t a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint128_t v3;
    void *v4;

    v1 = a5;
    v2 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc9ac7c9e, (a4 & 0xffffffffffffff00) | this->f0x30_8);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v3);
    v4 = (void *)(uint64_t)this->vt;
    if ((uint8_t)v2 != 0) {
        v5 = 0x7f7fffff;
    } else {
        v5 = 0xbf800000;
    }
    return ((struct class_146375670_vtbl *)v4)->vf36(this, a2, a3, 1, (uint32_t)v3, v5, v1);
}
