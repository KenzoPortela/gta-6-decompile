#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e9f50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"

void sub_1417e9f50(struct s_1417e9f50_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    qsort(a1->f0x8_64, v1, 288, sub_143846250);
    v2 = a1->f0x8_64 + (uint64_t)(a1->f0x4_32 - 1) * 288;
    if (*(uint32_u *)(v2 + 256) != 1) {
        return;
    }
    a1->f0x10_32 = *(uint32_u *)(v2 + 248);
    v3 = *(uint32_u *)(v2 + 268);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(v2 + 272) + (uint64_t)(v3 - 1) * 112 + 56);
    }
    a1->f0x14_32 = v4;
    a1->f0x18_32 = 1;
    return;
}
