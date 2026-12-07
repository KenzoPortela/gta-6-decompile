#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cda860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_14635de20__vf19(uint64_t a1, struct s_142cda860_1 *a2)
{
    struct s_142cda860_33 *v1;

    v1 = (struct s_142cda860_33 *)sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104));
    if (v1 != NULL) {
        v1 = (struct s_142cda860_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 0x5dd8) = 2;
        }
    }
    return (uint64_t)v1;
}
