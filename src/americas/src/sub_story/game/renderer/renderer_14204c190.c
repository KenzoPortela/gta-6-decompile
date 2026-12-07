#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c190.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"

void sub_14204c190(struct s_14204c190_0 *a1)
{
    uint32_t v1;
    struct s_1405e0460_1 *v2;
    int32_t v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v1 << 4) + 8);
        if (v2 != NULL) {
            sub_1405e0460(&g_149dc2a78, v2);
        }
        v3 = v1 + 1;
        if (v3 < a1->f0x10_16) {
            v1 = v3;
        } else {
            v1 = 0;
            a1 = NULL;
        }
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return;
}
