#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c37b0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720420 *sub_1448c37b0(void)
{
    struct class_146720420 *v1;

    v1 = (struct class_146720420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146720420;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = (uint64_t)&g_146720420;
        *(uint32_u *)((void *)v1 + 24) = 0;
        *(ptr_u *)((void *)v1 + 32) = (void *)&g_146720420;
        *(uint32_u *)((void *)v1 + 40) = 0;
        *(ptr_u *)((void *)v1 + 48) = (void *)&g_146720420;
        *(uint32_u *)((void *)v1 + 56) = 0;
        *(ptr_u *)((void *)v1 + 64) = (void *)&g_146720420;
        *(uint32_u *)((void *)v1 + 72) = 0;
        *(ptr_u *)((void *)v1 + 80) = (void *)&g_146720420;
        *(uint32_u *)((void *)v1 + 88) = 0;
    }
    return v1;
}
