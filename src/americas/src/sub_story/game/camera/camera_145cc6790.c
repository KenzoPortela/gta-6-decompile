#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cc6790.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

uint64_t sub_145cc6790(uint32_t a1, uint32_t a2, float a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;

    v1 = sub_144da28f0(a1);
    v2 = (uint8_t)v1 ^ 1;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((!(a3 > 0.0f) | v2) == 0) {
        v4 = (uint8_t)sub_144e72530(a2) != 0 ? (uint32_t)0xd41df8ea : 0x29a3cdb6;
        sub_140b2cb00(v4, 0, 0, 1.0f, 0);
        return sub_140b2b210(v4, 1.0f, 0);
    }
    return v3;
}
