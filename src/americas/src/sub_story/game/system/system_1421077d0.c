#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421077d0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

void sub_1421077d0(struct class_146655fc0 *a1)
{
    uint8_t v1;
    uint32_t local_c;

    v1 = *(uint8_t *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 8044);
    a1->f0x5de_8 = v1;
    local_c = v1 != 0 ? (uint32_t)0xf5d7425a : 0x4577f40b;
    sub_1408e2260((void *)a1 + 584, &local_c);
    return;
}
