#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140456ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"

int8_t sub_140456ec0(void)
{
    sub_140456ed0();
    return 1;
}

void sub_140456ed0(void)
{
    sub_140456ee0(1); return;
}

void sub_140456ee0(uint8_t a1)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_14758a010 == 1) {
        *(uint8_t *)&g_14758a010 = 0;
        if (a1 == 0) {
            v1 = atomic_add32((uint64_t)&g_149095b08, 0xffffffff);
        }
        v2 = atomic_add32((uint64_t)&g_148562620, 0xffffffff);
    }
    return;
}
