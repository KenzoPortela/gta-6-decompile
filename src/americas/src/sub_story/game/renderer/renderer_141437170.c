#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141437170.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

int32_t sub_141437170(void)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint8_t local_18[16];

    if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        return 0;
    }
    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0) {
        return 0;
    }
    v2 = (void *)sub_144f4a070(1);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x38e933fa)   != 0) {
            return 0;
        }
    }
    v3 = sub_1450ea1c0();
    v4 = sub_145073c10();
    if (v3 == v4 || v3 == 0 || v4 == 0) {
        sub_144da3570(local_18);
        v5 = sub_144da3550(*(uint64_u *)&local_18[8]);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return 0;
}
