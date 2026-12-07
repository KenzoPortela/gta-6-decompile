#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144410c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"
#include "americas/src/sub_story/game/network/network_1419101a0.h"

int8_t class_14660e090__vf4(uint64_t a1, struct s_144410c90_1 *a2)
{
    void *v1;
    struct s_144410c90_32 *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144410c90_32 *)sub_14055a9a0(v1 + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 1)   != 0) {
                v3 = sub_1419101a0(v2);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
