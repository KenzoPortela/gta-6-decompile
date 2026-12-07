#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

int8_t sub_1455bb6d0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0;
    }
    return ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)a1 + 3348) * 3) << 4) + 1) & 0x180) != 0;
}
