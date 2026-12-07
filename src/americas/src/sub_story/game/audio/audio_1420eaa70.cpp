#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420eaa70.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/audio/audio_1420eaa30.h"

int8_t class_146606c50::vf4()
{
    struct s_1420eaa70_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 != NULL) {
        v2 = this->f0x10_32;
        v3 = (void *)sub_140504440(((void *)(v1->f0x48_64)), v1->f0x50_32, v2);
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            v5 = VTCALL(v4, 4)(v3, v4, v2);
            return (uint32_t)v5 != 0;
        }
    }
    return 0;
}
