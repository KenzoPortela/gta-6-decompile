#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cc50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

uint64_t sub_145b3cc50(struct s_1456eb0f0_0 *a1)
{
    uint8_t local_20[16];

    sub_145b3cc80(local_20);
    return ((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, *(uint64_u *)&local_20[8], *(uint64_u *)local_20);
}

void sub_145b3cc80(struct s_145b3cc80_0 *a1)
{
    struct class_146472390 *v1;
    void *v2;

    v1 = (struct class_146472390 *)sub_144d9c140(8, 20);
    v2 = (void *)v1 + 16;
    sub_1458ca660(v2, 0);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_146472390;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}
