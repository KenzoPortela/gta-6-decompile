#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431a2cc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"

uint64_t sub_1431a2cc0(void *a1, uint16_t a2, uint8_t a3)
{
    return sub_1427ff7a0(a1, a2, *(uint32_u *)(g_146660540 + ((uint64_t)a3 << 2)));
}

int8_t sub_1431a2ce0(uint32_t a1, uint8_t a2)
{
    struct s_1431a2ce0_32 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = (struct s_1431a2ce0_32 *)sub_1403004d0(a1);
        if (v1 != NULL) {
            v2 = sub_1431a2cc0(v1->f0x8_64, v1->f0x10_16, a2);
            return v2 != 0;
        }
    }
    return 0;
}
