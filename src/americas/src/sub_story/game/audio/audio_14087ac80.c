#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int8_t sub_14087ac80(struct s_14087ac80_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6;

    a1->f0xbc_32 = a2;
    if (a2 == 0) {
        v1 = (void *)&g_14a955138;
        v2 = (void *)&g_14a955134;
        v3 = (void *)&g_14a955120;
        v4 = 1;
    } else {
        v1 = (void *)&g_14a95513c;
        v2 = (void *)&g_14a955130;
        v3 = (void *)&g_14a955124;
        v4 = 0;
    }
    v5 = *(uint32_u *)v1;
    v6 = *(uint32_u *)v2;
    a1->f0x94_32 = *(uint32_u *)v3;
    a1->f0xb0_32 = v6;
    a1->f0xa0_32 = v5;
    a1->f0xa4_8 = v4;
    a1->f0xb4_8 = 0;
    return v4;
}
