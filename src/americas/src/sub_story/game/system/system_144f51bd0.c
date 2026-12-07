#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f51bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_144f51bd0(struct s_144f51bd0_0 *a1, struct s_144f51bd0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2->f0x8_64 + (v2 << 3));
        if ((uint32_t)sub_145024890(a1->f0x4_32, a1->f0x8_64, v3) == -1) {
            sub_140058f30(a1, v3);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
