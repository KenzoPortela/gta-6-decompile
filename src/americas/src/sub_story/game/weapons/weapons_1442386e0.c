#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442386e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"

int8_t sub_1442386e0(struct s_1442386e0_0 *a1)
{
    struct s_1442386e0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1442386e0_32 *)sub_1411c5ea0(a1->f0x10_32, *(uint64_u *)&g_146d43058);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x1c_32 - 3;
        v2 = v3 < 0xfffffffe;
    }
    return v2;
}
