#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180e9c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_14180e9c0(void)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_14180e9c0_32 *v5;

    sub_140004b40(&g_1499aa7e8);
    if (*(uint16_u *)&g_1499aa7d8 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aa7d0;
        v3 = 0;
        v4 = 1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 == NULL) goto continue_b6;
            if (v5->f0x1bd_8 != 1) goto continue_b6;
            sub_14180ea60(v5);
            v2 = *(ptr_u *)&g_1499aa7d0;
            if ((v4 & 1) == 0) {
                v4 = 0;
            } else {
                v4 = v5->f0x1bd_8 ^ 1;
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&g_1499aa7d8);
        v1 = ~v4 & 1;
    }
    *(uint8_t *)&g_1499aa7e2 = v1;
    sub_144d9dab0(&g_1499aa7e8); return;
}

void sub_14180ea60(struct s_14180ea60_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x158_16 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v1 = 1;
        v3 = 0;
        do {
            v1 = (uint8_t)sub_144e7ac10(a1->f0x150_64 + v2) == 0 ? 0 : (uint32_t)v1;
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < a1->f0x158_16);
    }
    if (a1->f0x168_16 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v1 = (uint8_t)sub_144e7ac10(a1->f0x160_64 + v4) == 0 ? 0 : (uint32_t)v1;
            v5 = v5 + 1;
            v4 = v4 + 4;
        } while (v5 < a1->f0x168_16);
    }
    a1->f0x1bd_8 = ~v1 & 1;
    return;
}
