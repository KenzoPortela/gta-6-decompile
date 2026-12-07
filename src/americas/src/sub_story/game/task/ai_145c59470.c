#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c59470.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/audio/audio_141e7f130.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145c59470(uint32_t a1, uint32_t a2)
{
    struct s_145c59470_32 *v1;

    v1 = *(ptr_u *)&g_147658650;
    if (v1 == NULL) {
        v1 = (struct s_145c59470_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            v1->f0x78_32 = 0x1000000;
            v1->f0x7c_8 = 0;
        }
        *(ptr_u *)&g_147658650 = v1;
    }
    return sub_141e7f130(v1, a1, a2, 61, 61, 77, 0);
}
