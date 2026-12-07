#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_1419cdaf0(struct s_1419cdaf0_0 *a1, struct s_1419cdaf0_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_68[64];

    v1 = (void *)a1 + 48;
    sub_145072400(local_68, v1);
    if ((uint8_t)sub_1451ab600(local_68, a2, 1.1920929e-7f) != 0) {
        v2 = sub_14134d040(a1->f0x80_64);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v2 = sub_144fa4610(a2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    a1->f0x3d_64 = a2->f0xd_64;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 72, (void *)a2 + 24);
    a1->f0x60_64 = a2->f0x30_64;
    v2 = VCALL(a1, 9)(a1, a2, local_68, a3);
    return v2;
}
