#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

int32_t sub_141f82d70(struct class_14641c978 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;

    if (a1 != NULL) {
        sub_1453752a0(a1, &local_18);
        v1 = local_18;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (*(uint64_u *)v2 != 0));
        }
    }
    return 0;
}
