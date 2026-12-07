#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141556ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"

void sub_141556ab0(struct s_141556ab0_0 *a1)
{
    uint64_t v1, v2;
    struct s_141556b00_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141556b00_0 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            if ((uint8_t)sub_141556b00(v3) != 0) {
                *(uint128_u *)a1 = 0;
            }
        }
    }
    return;
}

int32_t sub_141556b00(struct s_141556b00_0 *a1)
{
    void *v1;
    struct s_141556b00_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141556b00_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 == NULL) {
        return 0;
    }
    if (VCALL(&v2->f0x8_64, 7)((void *)v2 + 8)   == 0) {
        return 0;
    }
    v3 = VCALL(&v2->f0x8_64, 7)((void *)v2 + 8);
    if (v3 != sub_140a54d90()) {
        return 0;
    }
    v4 = (v3 & 0xffffffffffffff00) | 1;
    sub_145253d10(a1, 1);
    return v4;
}
