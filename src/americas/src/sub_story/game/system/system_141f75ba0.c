#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75ba0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

int32_t sub_141f75ba0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (a1 & 0xffffffffffff0000) | 28;
    } else {
        v1 = (uint32_t)sub_14048d8d0((uint32_t)a1);
    }
    return sub_144dbffb0(v1, 0);
}
