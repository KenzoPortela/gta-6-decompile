#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/stats/stats_141fd8600.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint64_t sub_140323c20(struct s_140323c20_0 *a1)
{
    struct s_140323c20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140323c20_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x10_32 != 0 && v1->f0x156_8 != 1) {
        v2 = *(uint32_u *)(sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 1032);
        if (v2 != *(uint32_u *)&g_14abbef44) {
            v1 = (struct s_140323c20_32 *)(uint64_t)v2;
        } else {
            v3 = a1->f0x4ac_32 & 0xf;
            if (v3 == 1) {
                return sub_141fd8600(a1, 2);
            }
            v1 = (struct s_140323c20_32 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}
