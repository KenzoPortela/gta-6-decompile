#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"

uint64_t sub_144d9fb20(struct s_144d9fb20_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144d9fb20_32 *v1;
    uint32_t v2;

    if (a1->f0x51_8 == 1) {
        sub_140004b40((void *)a1 + 16);
        a3 = (uint32_t)a3;
    }
    v1 = (struct s_144d9fb20_32 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, a3);
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + a2;
        v1->f0x0_32 = v1->f0x0_32 % a1->f0xc_32;
        v2 = v1->f0xc_32;
        v1->f0x0_32 = v1->f0x0_32 + v2;
        v1->f0x8_32 = v1->f0x8_32 - a2;
        if (a1->f0x51_8 == 1) {
            return sub_144d9dab0((void *)a1 + 16);
        }
        v1 = (struct s_144d9fb20_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
