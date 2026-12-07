#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab8e0.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"

int32_t sub_145eab8e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abce170 + 1;
    *(uint32_u *)&g_14abce170 = v1;
    *(uint32_u *)&g_1498d4ad0 = v1;
    return v1;
}
