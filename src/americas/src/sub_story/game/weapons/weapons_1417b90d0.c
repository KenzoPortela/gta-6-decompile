#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b90d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"

void sub_1417b90d0(struct s_1417b90d0_0 *a1, struct s_1417b90d0_1 *a2)
{
    uint32_t v1;
    struct s_140aeb590_16 *v2;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0xffffffff;
        return;
    }
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(v1, 0, &g_14abc4288);
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = 0xffffffff;
    if (v2 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v2);
    }
    sub_141c03350(v2, a2->f0x8_64); return;
}
