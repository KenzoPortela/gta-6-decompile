#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a1c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"

void *sub_14512a1c0(struct class_1465f7880 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab73a88;
    v2 = *(ptr_u *)&g_14ab73aa0;
    v3 = v1 >> 6;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v1 * *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)(a2 / v3) << 1) + 256) + *(uint64_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    }
    return (void *)(v4 + ((a2 % v3) << 6));
}
