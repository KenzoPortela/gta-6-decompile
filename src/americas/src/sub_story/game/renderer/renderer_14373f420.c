#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f420.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int8_t class_1463fe070__vf4(uint64_t a1, struct s_14373f420_1 *a2)
{
    struct s_14373f420_32 *v1;
    uint64_t v2;

    v1 = (struct s_14373f420_32 *)a2->f0x58_64;
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 114) {
        v2 = sub_14118c5e0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
