#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be2420.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"

void *sub_142be2420(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147c18248;
    return (void *)(*(int8_t *)&g_147c18257 < 0 ? (uint64_t)&g_147c18248 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}
