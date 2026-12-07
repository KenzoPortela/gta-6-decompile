#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459028d0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1459028d0(uint32_t a1)
{
    struct s_1459028d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1459028d0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x14_32 != 0 || v1->f0x44_32 < *(uint32_u *)&g_14abbef44 - 1 || v1->f0x10_32 != 2), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
