#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14060a980.h"

int32_t sub_14060a980(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 >> 2;
    return (uint32_t)(((uint32_t)((a1 & 0x70) + ((uint64_t)(v1 & 1) << 1)) | ((a1 >> 16) & 1 ? 1 : a1 & 1)) + ((uint64_t)(a1 & 2) << 2)) | ((a1 & 8) << 4) | (v1 & 0x300) | ((a1 >> 7) & 0x400);
}
