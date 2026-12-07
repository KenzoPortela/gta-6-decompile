#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"

void class_14653d3b0::sub_145efc310(struct s_140f398f0_32 *a2)
{
    struct s_145efc310_32 *v1;
    uint32_t v2;

    if (a2 == NULL) {
        this->f0x19e4_32 = 0x1ffff;
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x19e4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x1ac0_32 = a2->f0xb238_32;
    return;
}
