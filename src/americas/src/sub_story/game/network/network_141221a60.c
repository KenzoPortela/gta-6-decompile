#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"

void *sub_141221a60(struct s_141221a60_0 *a1)
{
    struct s_141221a60_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_141221a60_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4a8_32;
        if (v2 != 0) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
                v4 = *(uint64_u *)v3;
                return (void *)(v4 != (uint64_t)a1 ? v4 : 0);
            }
        }
    }
    return NULL;
}
