#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb4b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/control/control_1433fccb0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cb4b70(struct s_144cb4b70_0 *a1, struct s_144cb4b70_1 *a2, uint32_t a3)
{
    struct s_144cb4b70_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4b70_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb4c10(v1->f0x70_8);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}

void sub_144cb4bb0(struct s_144cb4bb0_0 *a1, struct s_144cb4bb0_1 *a2, uint32_t a3)
{
    struct s_144cb4bb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4bb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x80_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb4bf0(struct s_144cb4bf0_0 *a1, struct s_144cb4bf0_1 *a2, uint32_t a3)
{
    struct s_144cb4bf0_32 *v1;

    v1 = (struct s_144cb4bf0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x84_32); return;
}

int32_t sub_144cb4c10(uint8_t a1)
{
    return sub_1433fcee0(a1);
}
