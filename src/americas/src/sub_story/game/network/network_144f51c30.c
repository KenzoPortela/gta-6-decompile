#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f51c30.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_144f51c30(void)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14a020ec4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144f51c70(*(uint64_u *)&g_14a020ec8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&g_14a020ec4);
    }
    return;
}

void sub_144f51c70(struct s_144f51c70_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_64 == 0 || a1->f0x28_32 == 2) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = 0;
        do {
            sub_144f51cb0(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x1c_32);
    }
    return;
}

void sub_144f51cb0(struct s_144f51cb0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    void *v3;
    uint64_t v4;

    if (a1->f0x28_64 == 0) {
        return;
    }
    if (a1->f0x48_32 != 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x10_64 + 92) != 0) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a1e943c;
    v3 = *(ptr_u *)&g_14a1e9440;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(a1->f0x40_64 + (v4 << 2));
        if ((uint32_t)sub_145024890(v2, v3, v6) == -1) {
            sub_140058f30(&g_14a1e9438, v6);
            v5 = a1->f0x3c_32;
            v2 = *(uint32_u *)&g_14a1e943c;
            v3 = *(ptr_u *)&g_14a1e9440;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
