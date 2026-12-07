#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void *sub_1410f5f80(uint32_t a1)
{
    uint64_t v1;
    struct s_1410f5f80_33 *v2;
    struct s_1410f5f80_34 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return NULL;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
        v3 = (struct s_1410f5f80_34 *)v2->f0x48_64;
        if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            return (void *)v3;
        }
    }
    return NULL;
}
