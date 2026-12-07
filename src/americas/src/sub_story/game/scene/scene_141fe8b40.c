#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

void *sub_141fe8b40(void *a1, uint32_t a2, struct s_141fe8b40_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_141fe8b40_32 *v6;
    uint32_t local_3c;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a3->f0x4_32;
        v3 = a3->f0x8_32;
        local_3c = a3->f0x0_32;
        v4 = sub_144dd1900(&local_3c, 4, 0);
        local_3c = v2;
        v5 = sub_144dd1900(&local_3c, 4, (uint32_t)v4);
        local_3c = v3;
        v6 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)sub_144dd1900(&local_3c, 4, (uint32_t)v5) % a2) << 3));
        if (v6 == NULL) {
            return NULL;
        }
        for (;;) {
            if ((uint8_t)sub_145037e50(a3, v6) != 0) break;
            v6 = (struct s_141fe8b40_32 *)v6->f0x20_64;
            if (v6 == NULL) {
                return NULL;
            }
        }
        v1 = (void *)v6 + 16;
    }
    return v1;
}
