#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a3fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_1454a3fc0(struct s_1454a3fc0_0 *a1)
{
    struct s_1454a3fc0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    sub_1406fefd0(a1);
    v1 = (void *)a1 + 5328;
    v2 = 16;
    do {
        sub_1453085a0(v1);
        v3 = v1->f0x8_32;
        if (v3 - 13 < 2) {
            sub_140c5e440(v1);
            v4 = v1->f0x8_32;
        } else {
            v4 = v3;
        }
        if ((uint32_t)v4 != 0) {
            a1->f0x98_8 = a1->f0x98_8 + 1;
            v4 = (int32_t)v1->f0xac_32;
            v5 = (uint64_t)a1 + v4 + 153;
            *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
        }
        v1 = (void *)v1 + 1056;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v4;
}
