#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"

int8_t sub_1456de4b0(struct s_1456de4b0_0 *a1)
{
    struct s_1456de4b0_32 *v1;
    uint32_t v2, v6;
    uint8_t v3, v7;
    struct s_1456de4b0_33 *v4;
    void *v5;

    v1 = (struct s_1456de4b0_32 *)sub_144edc640(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            if ((uint32_t)sub_144edc6b0(v1->f0x1c_32, v2) <= 5000) {
                return 0;
            }
        }
    }
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = *(ptr_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4));
    v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if ((*(uint32_u *)(v5 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    return v7;
}
