#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9140.h"
#include "americas/src/sub_story/game/renderer/renderer_1431ac2c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_140cd9090(struct s_144d9e2f0_0 *a1, struct s_140cd9090_1 *a2, uint8_t a3)
{
    struct s_140cd9140_0 *v1;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0;
    v1 = (struct s_140cd9140_0 *)sub_140cd90f0(a1, &local_14, &local_18);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140cd9140_0 *)sub_144e6ea40(a2->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_140cd9140_0 *)sub_140cd9140(v1, &local_14, local_18, a3);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140cd90f0(struct s_144d9e2f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if ((uint8_t)sub_1431ac2c0(a1, a2) == 0) {
        v1 = 0;
    } else {
        sub_140092750(&local_18, sub_144d9e2f0(a1, 0x7c64fb8));
        v1 = sub_140092760(local_18, a3);
    }
    return v1;
}
