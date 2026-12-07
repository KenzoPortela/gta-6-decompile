#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d36b0.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667bba0::vf23(struct s_1402bc310_32 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    local_6c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_6c, 0.0f);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("radiusA:")), 1) == 0) {
        if ((uint8_t)sub_1428ca730(a2, ((void *)("radius0:")), 1) == 0) {
            sub_1428ca690(a2);
        }
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    local_70 = v1;
    local_74 = v1;
    if ((uint8_t)sub_1428ca730(a2, ((void *)("radiusB:")), 1) == 0) {
        if ((uint8_t)sub_1428ca730(a2, ((void *)("radius2:")), 1) == 0) goto L_1447d3778;
    }
    local_74 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
L_1447d3778:
    sub_1447caa40(&local_70, 0.0f);
    sub_1447caa40(&local_74, 0.0f);
    sub_144ee4910(this, local_70, local_74, local_6c);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_38, 1);
        local_48 = local_38;
        this->vt->vf4(this, &local_48);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v2 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, local_58, 1);
        v2 = (uint64_t)local_58;
    }
    local_68 = *(uint128_t *)v2;
    sub_144ee47b0(this, &local_68);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 1) {
            v3 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v3 >> 32);
            this->f0x4c_32 = v3;
        }
    }
    return 1;
}
