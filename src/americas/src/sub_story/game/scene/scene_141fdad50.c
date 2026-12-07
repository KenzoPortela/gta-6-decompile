#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdad50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401d7500.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t sub_141fdad50(struct s_141fdad50_0 *a1)
{
    uint8_t v1, v2, v3, v4, v5;
    struct s_141fdad50_32 *v6;
    void *v7;

    v1 = a1->f0x20_8;
    v2 = a1->f0x1a_8;
    v3 = a1->f0x2c_8;
    v4 = a1->f0x26_8;
    v5 = v1 | v2 | v3 | v4;
    if (v5 == 0) {
        return v5 != 0;
    }
    v6 = (struct s_141fdad50_32 *)sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 != NULL) {
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, v6->f0x28_64) != 0) {
            return v5 != 0;
        }
    }
    v7 = (void *)a1 + 1600;
    if (v2 != 0) {
        sub_1401d7500(v7, 0);
    }
    if (v1 != 0) {
        sub_1401d7500(v7, 1);
    }
    if (v3 != 0) {
        sub_1401d7500(v7, 3);
    }
    if (v4 != 0) {
        sub_1401d7500(v7, 2);
    }
    return v5 != 0;
}
