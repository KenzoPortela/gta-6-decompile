#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_14522e150(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140066b50(sub_144e6e9f0(v1), 0x552a80ed);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}
