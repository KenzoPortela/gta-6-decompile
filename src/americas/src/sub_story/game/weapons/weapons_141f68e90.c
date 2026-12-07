#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68e90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"

uint64_t sub_141f68e90(void)
{
    if (*(uint8_t *)&g_14801335c != 1) {
        return sub_140121830();
    }
    return sub_14031a7b0();
}
