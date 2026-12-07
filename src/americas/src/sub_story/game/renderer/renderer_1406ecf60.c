#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int32_t sub_1406ecf60(uint32_t a1, uint32_t a2)
{
    struct s_1406ecf60_32 *v1;
    struct s_1406ecf60_33 *v2;
    int32_t v3;
    struct s_1404a2380_0 *v4;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = (struct s_1406ecf60_32 *)sub_144e929d0(a1);
        v2 = *(ptr_u *)&g_14a9ec8e0;
        v3 = (uint32_t)sub_1452afef0(v2, 1, a2);
        if (v3 >= 0) {
            v4 = *(ptr_u *)(v2->f0x58_64 + ((uint64_t)(uint32_t)v3 << 3));
            if (v4 != NULL) {
                return sub_1404a2380(v4, v1->f0x60_64, 0);
            }
        }
    }
    return 0;
}
