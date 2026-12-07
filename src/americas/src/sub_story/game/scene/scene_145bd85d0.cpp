#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd85d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd2360.h"
#include "americas/src/sub_story/game/scene/scene_141dd2480.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"

void sub_145bd85d0(struct class_1466e56c0 *a1, uint32_t a2, struct s_145bd85d0_2 *a3, struct s_141dd2480_2 *a4)
{
    struct s_1410a9d40_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_270[80];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 274, a3);
    v1 = (struct s_1410a9d40_0 *)sub_144f68b80(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1459810d0(((struct s_140031a00_38 *)(sub_1410a9d40(v1, 0))));
    }
    sub_141dd2480(a1, a3, a4, (uint32_t)v2);
    sub_141dd2360(((struct class_1466e56b8 *)(local_270)), a2, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 88)), a3, ((uint64_t)(a4)));
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_270))) != 0) {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = (uint32_t)v4 & 0x7fffffff;
        *(uint32_u *)&local_270[76] = v5 + (uint64_t)(v5 / 201 * 0xffffff37) + 200;
        sub_145bd86d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), ((struct class_1466e56c0 *)(local_270)));
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return;
}
