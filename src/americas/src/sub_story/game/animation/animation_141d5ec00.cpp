#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146195668::sub_141d5ec00(void *a2)
{
    struct s_141d5ec00_32 *v1;
    struct s_141d5ec00_33 *v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f58)));
    if (this->f0x2a0_64 != 0) {
        v1 = (struct s_141d5ec00_32 *)this->f0x2b0_64;
        if (v1 != NULL) {
            v2 = (struct s_141d5ec00_33 *)sub_14292cf90(v1->f0x30_32, ((void *)(v1->f0x38_64)), *(uint32_u *)a2);
            if (v2 != NULL) {
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x24_32 != 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
                return v3;
            }
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
    return v3;
}
