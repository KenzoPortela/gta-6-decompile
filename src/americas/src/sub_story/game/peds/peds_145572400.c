#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145572400.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

int8_t sub_145572400(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_145572400_33 *v2;
    uint16_t v3;
    uint32_t v4, v7;
    void *v5, *v6;
    uint64_t v8, v9;
    uint32_t local_34;

    v1 = 1;
    if (a1 != 2) {
        return v1;
    }
    if (a2 == -1) {
        return v1;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a2 << 3));
    v3 = v2->f0x18_16;
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_14a1e9dac;
        v5 = *(ptr_u *)&g_14a1e9db0;
        v6 = (void *)v2->f0x10_64;
        v7 = (uint32_t)v3 - 1;
        v8 = 0;
        for (;;) {
            sub_144f52410(v6, &local_34, (uint32_t)v8);
            v9 = sub_145024890(v4, v5, local_34);
            v1 = (uint32_t)v9 != -1;
            if ((uint32_t)v9 == -1) break;
            if (v7 != (uint32_t)v8) {
                v8 = (uint32_t)(v8 + 1);
            } else {
                break;
            }
        }
    }
    return v1;
}
