#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455857d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c8a130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"

int8_t sub_1455857d0(uint64_t a1, struct s_1455857d0_1 *a2)
{
    void *v1;
    struct s_1455857d0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v9;
    struct s_1455857d0_33 *v5;
    struct s_1455857d0_34 *v7;
    uint32_t v8;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
    L_b2:
        return 0;
    }
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1455857d0_32 *)sub_144dd7510(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xfa_8;
    if (v3 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = sub_144eb3780(v2->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    if (sub_144eb37f0(v4 + 64) != (uint64_t)v1) {
        return 0;
    }
    v5 = (struct s_1455857d0_33 *)sub_144ef3e20(a2);
    if (v5 != NULL) {
        v6 = sub_144efb370(v5->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v7 = (struct s_1455857d0_34 *)VCALL(a2, 2)(a2);
    if (v7 == NULL) {
        return 0;
    }
    sub_1401331f0(&local_3c, v1);
    v8 = local_3c;
    if (v8 == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_38, local_28);
    if ((uint8_t)sub_14037dc10(v8, v7->f0x9c_32, 0x1ffff, local_28) == 0) {
        return 0;
    }
    v9 = sub_14037e5d0(v8, v7, 0, 1);
    if (v9 != 0 && *(uint8_t *)(v9 + 94) != 0) {
        return 1;
    }
    v9 = sub_1400834e0(v8, v7, 0, 1);
    if (v9 == 0 || (*(uint8_t *)(v9 + 64) & 1) == 0) {
        v9 = sub_141c8a130(v8, v7, 0);
        if ((uint8_t)v9 == 0) goto L_b2;
    }
    return 1;
}
