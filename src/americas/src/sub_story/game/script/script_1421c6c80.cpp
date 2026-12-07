#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c6c80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/camera/camera_1406040e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

void sub_1421c6c80(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1421c6c80_32 *v3;

    ((void (*)(FD_ANYARGS))sub_1405489f0)(  &v1);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v2 = 0;
            v3 = ((struct s_1421c6c80_32 *)(*(ptr_u *)&g_1499aad40));
            v3->f0x6f9_8 = v2;
            ((struct class_1461867f0 *)(v3))->sub_1406040e0(); return;
        }
    }
    v2 = 1;
    v3 = ((struct s_1421c6c80_32 *)(*(ptr_u *)&g_1499aad40));
    v3->f0x6f9_8 = v2;
    ((struct class_1461867f0 *)(v3))->sub_1406040e0(); return;
}
