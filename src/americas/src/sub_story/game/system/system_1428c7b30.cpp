#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c7b30.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

int32_t sub_1428c7b30(struct class_1462fcaa0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint32_t)a2 & 0xffffffc0) == 0), 1)) {
        v1 = (uint64_t)((uint32_t)a2 & 0x3f) * 24;
        if (*(uint64_u *)(g_1478f6280 + v1) != 0 && (int32_t)(*(uint32_u *)(g_1478f6288 + v1) - *(uint32_u *)(g_1478f628c + v1)) >= a4) {
            return ((struct class_1462fcaa0 *)(a1))->vf51(((void *)(a2)), a3, (uint32_t)a4);
        }
    }
    return 0;
}
