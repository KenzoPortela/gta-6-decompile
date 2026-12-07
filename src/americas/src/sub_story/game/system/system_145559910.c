#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145559910.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b10.h"

void sub_145559910(void)
{
    struct s_145559910_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1450e6b10(v4 + v5 * v1->f0x8_32);
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}
