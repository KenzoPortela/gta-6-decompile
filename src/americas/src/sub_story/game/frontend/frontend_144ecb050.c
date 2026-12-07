#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb050.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

int32_t sub_144ecb050(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0;
    }
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)a1 + 3348) * 3) << 4) + 1) & 4) >> 2;
}
