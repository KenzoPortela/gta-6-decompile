#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int32_t sub_14006bd00(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14006bee0(a2);
    if (v1 < 64) {
        return sub_144ec39f0(a1, v1);
    }
    return 0;
}
