#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"

int8_t class_1463cf3a0::vf6()
{
    uint32_t v1, v3, v4;
    struct s_14148db70_32 *v2;

    v1 = this->f0x38_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            v4 = v1 & 0xfffe0000;
            if ((v3 & 0x7fe0000) == v4) {
                return v2->f0x0_64 != 0;
            }
        }
    }
    return 0;
}
