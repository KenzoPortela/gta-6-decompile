#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96840.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"

void *sub_144f96840(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t v2;
    struct s_144f96840_32 *v3;

    v1 = *(uint64_u *)(a1 + (a2 << 3));
    if (v1 > -1) {
        return (void *)(uint64_t)v1;
    }
    v2 = (uint64_t)v1 & 0x7fffffffffffffff;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)*(uint16_u *)(v2 + 6) << 4));
        if (v3 == NULL) {
            return NULL;
        }
        v1 = v3->f0x28_64;
    }
    return (void *)(uint64_t)v1;
}
