#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb9ad0.h"

void *sub_144fb9a80(void *a1, uint16_t a2)
{
    sub_144fb9aa0(a1, a2);
    return a1;
}

void sub_144fb9aa0(void *a1, uint16_t a2)
{
    if (*(uint16_u *)a1 != a2) {
        sub_144de1390(a1);
        *(uint16_u *)a1 = a2;
        sub_144fb9ad0(a2); return;
    }
    return;
}
