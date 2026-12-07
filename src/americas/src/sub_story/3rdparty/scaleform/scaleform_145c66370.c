#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c66370.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb59e0.h"

int32_t sub_145c66370(struct s_145c66370_0 *a1, struct s_141eb59e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    bool v3, v7;
    uint32_t local_c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
        v3 = v2 == 0;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                local_c = 0;
                v5 = 0;
                for (;;) {
                    if (v5 >= v4) break;
                    v5 = v5 + 1;
                    local_c = v5;
                }
                v6 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
                v7 = v6 == 0;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
                if ((uint32_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
            }
        }
        v1 = sub_141eb59e0((void *)a1 + 16, a2);
        a1->f0x8_32 = 0;
    }
    return v1;
}
