#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c78030.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/animation/animation_144c77f70.h"

void class_146710d00::vf40(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 == 7) {
        v1 = *(uint32_u *)(this->f0x8_64 + 56);
        if (v1 <= 3) {
            *(uint32_u *)*(uint64_u *)&g_14ab6cc68 = v1 + 1;
        }
    }
    return;
}
