#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int32_t sub_14002c8b0(void)
{
    uint64_t rbx;
    uint64_t v1, v2;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_14002c900(*(uint64_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3))));
            v1 = v1 + 1;
            if (v1 >= *(uint16_u *)&g_1499aa7d8) {
                return v2;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int32_t sub_14002c900(struct s_14002c900_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    uint32_t v4;

    sub_140004b40(&g_1499aa7e8);
    if (a1->f0x158_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = sub_144e7ac10(a1->f0x150_64 + v1);
            v4 = v3;
            if ((uint8_t)v3 == 0) {
                sub_144d9dab0(&g_1499aa7e8);
                return v4;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x158_16) {
                sub_144d9dab0(&g_1499aa7e8);
                return v4;
            }
            v1 = v1 + 4;
        }
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_1499aa7e8);
    return v4;
}
