#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d299f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/scene/scene_14132b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"

struct s_14032b530_0 *class_1463dd9c0::vf13()
{
    uint64_t v1, v2, v3;
    int32_t v4;
    uint8_t local_28;

    if ((*(uint8_t *)&g_1484dda00 & 1) == 0) {
        local_28 = 0;
        v1 = 28;
        v2 = (uint64_t)sub_140d299f0;
    } else {
        if ((int32_t)this->f0x49e8_32 >= 1) {
            v3 = 0;
            do {
                sub_144ff02e0(((struct class_1463dd760 *)(this)), (uint32_t)(v3 + 23), ((uint64_t)(sub_14111c540)), (uint32_t)v3, 0);
                v4 = (uint32_t)v3 + 1;
                v3 = (uint32_t)v4;
            } while (v4 < (int32_t)this->f0x49e8_32);
        }
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 48, ((uint64_t)(sub_14132b9a0)), 0, 0);
        local_28 = 0;
        v1 = 27;
        v2 = (uint64_t)sub_1406b6700;
    }
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), v1, v2, 0, local_28);
}
