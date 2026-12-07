#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eed0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_1455a5b80.h"
#include "americas/src/sub_story/game/network/network_1455d9920.h"

void class_1466d1590__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_144eed0f0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_20[12];

    v1 = (struct s_144eed0f0_32 *)sub_144ed1510(*(uint32_u *)a3);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 40);
    if (v2 != (uint64_t)class_1466d0cb0__vf5) {
        if (v2 != (uint64_t)class_1466d0d20__vf5) {
            v3 = ((fn_t)v2)(v1);
        } else {
            v3 = *(uint32_u *)((void *)v1 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x60ac);
        }
    } else {
        sub_144de5390(v1, local_20);
        v3 = *(uint32_u *)&local_20[8];
    }
    if ((uint32_t)v3 == 0) {
        return;
    }
    v4 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v4 == (uint64_t)class_1466d0cb0__vf3) {
        class_1466d0cb0__vf3((struct class_1466d0cb0 *)v1, a2); return;
    }
    if (v4 != (uint64_t)class_1466d0d20__vf3) {
        ((fn_t)v4)(v1, a2); return;
    }
    class_1466d0d20__vf3((struct class_1466d0d20 *)v1, a2); return;
}
