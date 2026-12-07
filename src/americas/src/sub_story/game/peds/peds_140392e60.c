#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392e60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_140392e60(struct s_140392e60_0 *a1)
{
    void *v1;
    v256_t v2;
    uint8_t local_68[16];
    uint8_t local_58[52];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        sub_140392ef0(a1, 0);
        if ((a1->f0x18_8 & 0x10) != 0) {
            sub_140073530(local_68, a1->f0x58_32, a1->f0x5c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
                v2 = *(v256_u *)((void *)a1 + 36);
                *(v256_u *)&local_58[20] = *(v256_u *)((void *)a1 + 56);
                *(v256_u *)local_58 = v2;
                sub_14062fb70(local_58, v1);
                sub_14062fb00(a1, 0, 0, local_58);
            }
        }
    }
    return;
}
