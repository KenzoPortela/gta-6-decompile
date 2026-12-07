#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"

void *sub_144dc05e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144dc05e0_32 *v1;
    struct s_144dc05e0_34 *v2;
    struct s_144dc05e0_33 *v3;

    v1 = (struct s_144dc05e0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = (struct s_144dc05e0_34 *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL) goto L_b10;
    }
    if ((uint32_t)sub_144dc06c0(v1->f0x994_32) <= a2) {
        v2 = (struct s_144dc05e0_34 *)sub_1451ee110(v1->f0x9a0_64);
        if (v2 != NULL) goto L_b10;
    }
    if ((uint8_t)a3 != 0) {
        return sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
    }
    v3 = (struct s_144dc05e0_33 *)sub_144fa1860(a1);
    if (v3 != NULL && (v3->f0xe40_8 & 0x20) != 0) {
        return sub_1451e8a50(v1->f0x8_64, 0);
    }
    return NULL;
L_b10:
    if (v2->f0x30_8 != 4) {
        return (void *)v2;
    }
    if (*(uint8_t *)(sub_144f515e0(v2) + 48) == 2) {
        return sub_144f515e0(v2);
    }
    return (void *)v2;
}
