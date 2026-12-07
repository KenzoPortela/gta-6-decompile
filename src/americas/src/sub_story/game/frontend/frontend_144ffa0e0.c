#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_144ffa0e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a2, (uint32_t)v1) > 0x240c83ff), 0)) {
        return 0;
    }
    return sub_144e3f230(a2, a1);
}
