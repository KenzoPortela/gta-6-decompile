#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f4fb50.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_144f4fb50(uint32_t a1, struct class_14633aab0 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    if (a3 != 0) {
        v2 = sub_1400be6b0(a2, 0x6b87a91a);
        local_19 = v2;
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = v2;
    } else {
        v4 = sub_1400be6b0(a2, 0xe2d112fd);
        v5 = (uint8_t)v4 ^ 1;
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v5;
        local_19 = v5;
        if ((uint8_t)v4 != 0) {
            return v3;
        }
    }
    sub_140264ac0(sub_144e6e9f0(v1), 0x810f5e15, &local_19, 1);
    return v3;
}
