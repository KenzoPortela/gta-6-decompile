#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d2f00.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"

int8_t class_14667b950::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1428ca690(a2);
    local_4c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_4c, 0.0f);
    sub_144fad540(this, local_4c);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_48, 1);
        local_28 = local_48;
        this->vt->vf4(this, &local_28);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v1 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, &local_48, 1);
        v1 = (uint64_t)&local_48;
    }
    local_38 = *(uint128_t *)v1;
    sub_144ee47b0(this, &local_38);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   >= 1) {
            v2 = sub_1447c2870(a2);
            this->vt->vf12(this, v2, 0xffffffff);
        }
    }
    return 1;
}
