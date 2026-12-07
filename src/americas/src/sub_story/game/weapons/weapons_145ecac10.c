#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_145ecac10(struct s_145ecac10_0 *a1, struct s_145ecac10_1 *a2)
{
    a1->f0x51_8 = 0;
    sub_145118560(a1);
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_8 = 1;
    if (a2 != NULL) {
        a1->f0x51_8 = 1;
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0xd_64 = a2->f0xd_64;
        sub_1453c60b0((void *)a1 + 24, (void *)a2 + 24);
        a1->f0x30_64 = a2->f0x30_64;
    }
    return;
}
