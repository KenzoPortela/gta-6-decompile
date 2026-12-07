#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0fb20.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/audio/audio_144995a90.h"
#include "americas/src/sub_story/game/scene/scene_144a0b140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14574ab20.h"

void sub_145c0fb20(void)
{
    *(uint32_u *)&g_14a01e230 = 0;
    *(v256_u *)&g_14a01e210 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a01e238 = 127;
    *(uint64_u *)&g_14a01e240 = 127;
    *(uint32_u *)&g_14a01e248 = 0;
    if (*(uint32_u *)&g_14a01e210 <= 63) {
        sub_14574ab80(&g_14a01e210, 64);
    }
    if (*(uint32_u *)&g_14a01e220 > 63) {
        return;
    }
    sub_145c0fba0(64); return;
}

void sub_145c0fba0(uint32_t a1)
{
    struct s_144995a90_0 *v1, *v5;
    uint32_t v2;
    struct s_144995a90_1 *v3, *v6;
    uint64_t v4, v7, v8;
    void *v9;

    v1 = (struct s_144995a90_0 *)sub_144d9c140(16, (uint64_t)a1 * 9104);
    v2 = *(uint32_u *)&g_14a01e224;
    v3 = *(ptr_u *)&g_14a01e228;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 9104;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_144995a90(v5, v6);
            }
            v5 = (void *)v5 + 9104;
            v6 = (void *)v6 + 9104;
            v7 = v7 - 9104;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint64_u *)(v9 + 9012) = 10;
            *(uint64_u *)(v9 + 8864) = 35;
            *(uint64_u *)v9 = 35;
            v8 = v8 + 9104;
        } while (v4 != v8);
        v3 = *(ptr_u *)&g_14a01e228;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a01e228 = v1;
    *(uint32_u *)&g_14a01e220 = a1;
    return;
}
