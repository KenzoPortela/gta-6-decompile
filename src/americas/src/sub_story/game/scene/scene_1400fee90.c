#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fee90.h"
#include "americas/src/sub_story/game/renderer/renderer_144058bf0.h"

int32_t sub_1400fee90(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144058bf0(a1);
    return (int32_t)v1 > -1 ? (uint32_t)(v1 + 1) << ((uint8_t)ctz32(*(uint32_u *)&g_14ab56370) & 0x1f) : 0;
}
