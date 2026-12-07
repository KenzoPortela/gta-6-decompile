#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"

int32_t sub_145eab8a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_1498d4ac0 = v1;
    return v1;
}
