#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433402e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_1433402e0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = sub_144fd53c0();
        return sub_144e3f230((uint32_t)v1, a1);
    }
    return 1;
}
