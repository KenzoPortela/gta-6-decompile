#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2280.h"

int32_t sub_141f68eb0(void)
{
    uint64_t rax;

    if ((*(uint8_t *)&g_147453f09 & 1) == 0) {
        return sub_144fd2280();
    }
    if ((*(uint8_t *)&g_147453f08 & 1) == 0) {
        return sub_144fd2280();
    }
    return (rax & 0xffffffffffffff00) | 1;
}
