#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f6d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_141f6d890(struct s_141f6d890_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_141f6d890_32 *v2;
    struct class_1465007f0 *v4;
    struct s_141f6d890_33 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1404f6a10(a1, a2, 1) != 0) {
        return 0;
    }
    v2 = (struct s_141f6d890_32 *)sub_144fe0500(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_140447980(v2) == 0) {
        return v1;
    }
    v3 = v2->f0x20_32;
    v4 = (struct class_1465007f0 *)sub_1408e7d50(v3);
    if (v4 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141111de0(v4, a2, 1) == 0) {
        return v1;
    }
    v5 = (struct s_141f6d890_33 *)sub_140083360(v3);
    if (v5 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_1414087e0(v5->f0xf0_64, v5->f0xf8_16, a2, 12) != 0) {
        return v1;
    }
    return 0;
}
