#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156e7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

void sub_14156e7f0(void)
{
    struct class_146194cc0 *v1;

    if (*(uint64_u *)&g_148766868 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v1->vt->vf28(v1, &g_148766860);
        *(uint128_u *)&g_148766860 = 0;
    }
    return;
}
