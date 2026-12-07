#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_143c87e00(struct s_143c87e00_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t local_24;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    if (a3 == 0) {
        if (a1->f0x10dc8_32 == a2) {
            sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 7, 0xca7736ed);
            a1->f0x10dc8_32 = 0xffffffff;
        }
    } else {
        v1 = *(ptr_u *)&g_14a9b3e18;
        sub_14013ffd0(v1, &local_24, 7);
        if (local_24 == 0) {
            sub_14156df90(v1, 7, 0xca7736ed);
            a1->f0x10dc8_32 = a2;
        }
    }
    return;
}
