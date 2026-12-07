#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143996b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_1454b8110.h"

void sub_143996b40(struct s_143996b40_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e59120(*(uint32_u *)(v1 + 156)) == 0) {
        v2 = sub_1454b8110((void *)a1 + 200, v1);
        v3 = a1->f0x3cc_8 | (uint8_t)v2;
        a1->f0x3cc_8 = v3;
        if (v3 != 0) {
            a1->f0x3c4_32 = *(uint32_u *)&g_14abbef44;
            sub_140cfba00(v1); return;
        }
    }
    return;
}
