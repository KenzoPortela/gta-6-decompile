#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9a0e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/script/script_140c9a160.h"

void sub_140c9a0e0(struct s_140c9a0e0_0 *a1, struct s_14012c540_0 *a2, uint64_t a3)
{
    struct s_14012c540_1 *v1;
    uint64_t v2;

    if (a1->f0xc_8 == 1) {
        v1 = (struct s_14012c540_1 *)a1->f0x0_64;
        if (v1 != NULL) {
            v2 = sub_140c9a160(v1, a1->f0x8_32, a3);
            sub_14012c540(a2, a1->f0x0_64, (uint32_t)v2, 0);
            if ((uint8_t)a3 != 0) {
                sub_14012d160(a2, a1->f0x0_64); return;
            }
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a2 + 16) = 0;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}
