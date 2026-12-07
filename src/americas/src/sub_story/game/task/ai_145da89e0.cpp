#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da89e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/audio/audio_143b9cf00.h"

int8_t class_146534330::vf4(struct s_140032520_53 *a2)
{
    uint32_t v1, v4;
    struct s_145da89e0_33 *v2;
    uint8_t v3;

    v1 = a2->f0x44_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_145da89e0_33 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v1);
    if (v2 != NULL) {
        v3 = 1;
        if ((v2->f0x78_32 & this->f0x8_32) != 0 || (v2->f0x7c_32 & this->f0xc_32) != 0) {
            return v3;
        }
        v4 = this->f0x10_32;
        return (v2->f0x80_32 & v4) != 0;
    }
    return 0;
}
