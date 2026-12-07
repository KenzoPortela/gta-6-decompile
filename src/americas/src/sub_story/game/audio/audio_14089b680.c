#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"

int8_t sub_14089b680(void)
{
    sub_14089b690();
    return 1;
}

void sub_14089b690(void)
{
    uint64_t v1, v2, v4;
    struct class_146300770 *v3;

    v1 = *(uint64_u *)&g_1476b3f70;
    if (v1 != 0) {
        v2 = sub_144e60030();
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 56))(v1, g_1476aab00 + (uint64_t)(uint32_t)v2 * 8164);
    }
    v3 = *(ptr_u *)&g_1476b48a0;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e60030();
    v3->vt->vf7(v3, g_1476aab00 + (uint64_t)(uint32_t)v4 * 8164); return;
}
