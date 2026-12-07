#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_140450720.h"

int8_t sub_1404506d0(void)
{
    sub_1404506e0();
    return 1;
}

void sub_1404506e0(void)
{
    struct class_146194cc0 *v1;

    sub_140450720(*(uint64_u *)&g_149aae570);
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    *(uint32_u *)&g_14ab46804 = *(uint32_u *)(v1->vt->vf9(v1)   + 712);
    return;
}
