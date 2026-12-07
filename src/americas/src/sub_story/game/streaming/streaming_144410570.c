#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144410570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbca0.h"

int8_t class_14660e390__vf4(uint64_t a1, struct s_144410570_1 *a2)
{
    void *v1;
    struct s_144410570_32 *v2;
    uint64_t v3;
    uint8_t local_c[4];

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144410570_32 *)sub_14055a9a0(v1 + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 2)   != 0) {
                v3 = sub_142dfbca0(v2, local_c, 0);
                if (v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
