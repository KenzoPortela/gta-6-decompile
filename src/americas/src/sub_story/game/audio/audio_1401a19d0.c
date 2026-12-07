#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_145069df0.h"

uint64_t sub_1401a19d0(uint8_t a1, uint8_t a2)
{
    struct s_1401a19d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1401a19d0_32 *)sub_1401a1a10();
    if (v1 != NULL) {
        if ((v1->f0x297_8 & 4) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (((a1 & 0x60) == 0) | a2);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1401a1a10(void)
{
    if ((uint8_t)sub_145069df0() == 0) {
        return 0;
    }
    return sub_144ed2690();
}
