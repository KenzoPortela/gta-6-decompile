#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429618c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

void sub_1429618c0(void *a1)
{
    sub_1429618d0(a1 + 16); return;
}

void sub_1429618d0(struct s_1429618d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xfc_32;
    if (v1 != -1) {
        sub_141276940(v1);
        a1->f0xfc_32 = 0xffffffff;
    }
    v2 = a1->f0xf8_32;
    if (v2 != -1) {
        sub_141276940(v2);
        a1->f0xf8_32 = 0xffffffff;
    }
    return;
}
